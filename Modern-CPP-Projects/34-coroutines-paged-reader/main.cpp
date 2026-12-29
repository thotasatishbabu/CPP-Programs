#include <coroutine>
#include <exception>
#include <iostream>
#include <utility>
#include <vector>

using Page = std::vector<int>;
struct Reader {
    struct promise_type;
    using Handle = std::coroutine_handle<promise_type>;
    struct promise_type {
        Page current;
        std::exception_ptr failure;
        Reader get_return_object() {
            return Reader(Handle::from_promise(*this));
        }
        std::suspend_always initial_suspend() noexcept {
            return {};
        }
        std::suspend_always final_suspend() noexcept {
            return {};
        }
        std::suspend_always yield_value(Page page) {
            current = std::move(page);
            return {};
        }
        void return_void() {}
        void unhandled_exception() {
            failure = std::current_exception();
        }
    };
    explicit Reader(Handle h) : handle(h) {}
    Reader(const Reader&) = delete;
    Reader& operator=(const Reader&) = delete;
    ~Reader() {
        handle.destroy();
    }
    const Page* next() {
        if (handle.done())
            return nullptr;
        handle.resume();
        if (handle.promise().failure)
            std::rethrow_exception(handle.promise().failure);
        return handle.done() ? nullptr : &handle.promise().current;
    }

  private:
    Handle handle;
};
struct Cursor {
    int& live;
    explicit Cursor(int& count) : live(count) {
        ++live;
    }
    ~Cursor() {
        --live;
    }
};
Reader pages(int& live) {
    Cursor cursor(live);
    for (int i = 1; i <= 5; i += 2)
        co_yield Page{i, i + 1};
}
int main() {
    int live = 0;
    {
        auto reader = pages(live);
        auto first = reader.next();
        if (!first || *first != Page{1, 2} || live != 1)
            return 1;
    }
    if (live != 0)
        return 1;
    auto reader = pages(live);
    int sum = 0;
    while (auto page = reader.next())
        for (int id : *page)
            sum += id;
    std::cout << "Record sum: " << sum << ", open cursors: " << live << '\n';
    return sum == 21 && live == 0 && !reader.next() ? 0 : 1;
}
