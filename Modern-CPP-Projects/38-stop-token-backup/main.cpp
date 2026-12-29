#include <iostream>
#include <stop_token>
#include <vector>

using Chunks = std::vector<int>;
template <class Progress>
Chunks backup(const Chunks& source, std::stop_token token, Progress report) {
    Chunks result;
    for (int chunk : source) {
        if (token.stop_requested())
            break;
        result.push_back(chunk);
        report(result.size());
    }
    return result;
}
int main() {
    const Chunks source{10, 20, 30, 40};
    std::stop_source cancel;
    auto saved = backup(source, cancel.get_token(), [&](std::size_t done) {
        if (done == 2)
            cancel.request_stop();
    });
    std::cout << "Cancelled after " << saved.size() << " of " << source.size() << " chunks\n";
    auto complete = backup(source, {}, [](auto) {});
    return saved == Chunks{10, 20} && complete == source ? 0 : 1;
}
