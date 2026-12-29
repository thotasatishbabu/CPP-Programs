#include <iostream>
#include <string>
#include <utility>
#include <vector>

using Buffer = std::vector<char>;
struct Inbox {
    std::vector<Buffer> pending;
    void preview(const Buffer& bytes) const {
        std::cout << "Preview: " << bytes.size() << " bytes\n";
    }
    void submit(Buffer&& bytes) {
        pending.push_back(std::move(bytes));
    }
};
int main() {
    Inbox inbox;
    Buffer file{'P', 'D', 'F'};
    auto* start = file.data();
    inbox.preview(file);
    if (!inbox.pending.empty() || file.size() != 3)
        return 1;
    inbox.submit(std::move(file));
    if (inbox.pending.front().data() != start || inbox.pending.front().size() != 3)
        return 1;
    std::cout << "Queued one upload\n";
}
