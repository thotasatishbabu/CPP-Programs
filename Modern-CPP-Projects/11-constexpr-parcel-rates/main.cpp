#include <iostream>
#include <optional>

constexpr std::optional<int> postage(int grams) {
    if (grams <= 0 || grams > 2000)
        return std::nullopt;
    return grams <= 500 ? 350 : 600;
}
static_assert(!postage(0) && postage(500) == 350 && postage(501) == 600);
static_assert(postage(2000) == 600 && !postage(2001));
int main() {
    for (int grams : {100, 750, 2200}) {
        std::cout << grams << " g: ";
        if (auto cost = postage(grams))
            std::cout << *cost << " cents\n";
        else
            std::cout << "unsupported\n";
    }
}
