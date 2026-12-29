#include <iostream>
#include <type_traits>
#include <utility>

class Lease {
    int* releases;

  public:
    explicit Lease(int& count) : releases(&count) {}
    Lease(const Lease&) = delete;
    Lease& operator=(const Lease&) = delete;
    Lease(Lease&& other) noexcept : releases(std::exchange(other.releases, nullptr)) {}
    ~Lease() {
        if (releases)
            ++*releases;
    }
};
static_assert(std::is_nothrow_move_constructible_v<Lease>);
int main() {
    int releases = 0;
    {
        Lease first(releases);
        Lease next(std::move(first));
        if (releases != 0)
            return 1;
    }
    std::cout << "Releases: " << releases << '\n';
    return releases == 1 ? 0 : 1;
}
