#include <functional>
#include <iostream>
#include <memory>
#include <queue>
#include <type_traits>
#include <utility>

using Job = std::move_only_function<int()>;
static_assert(!std::is_copy_constructible_v<Job>);
int main() {
    std::queue<Job> jobs;
    for (int id : {7, 9}) {
        auto payload = std::make_unique<int>(id);
        jobs.emplace([data = std::move(payload)] { return *data; });
        if (payload)
            return 1;
    }
    int sequence = 0;
    while (!jobs.empty()) {
        auto job = std::move(jobs.front());
        jobs.pop();
        if (!job)
            return 1;
        int id = job();
        std::cout << "Processed " << id << '\n';
        sequence = sequence * 10 + id;
    }
    return sequence == 79 ? 0 : 1;
}
