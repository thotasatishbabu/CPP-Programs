#include <iostream>
#include <utility>
#include <vector>

struct Frame {
    std::vector<unsigned char> pixels;
};
int main() {
    Frame camera{std::vector<unsigned char>(1920 * 1080, 127)};
    auto* original = camera.pixels.data();
    Frame editor = std::move(camera);
    if (editor.pixels.size() != 1920 * 1080 || editor.pixels.data() != original ||
        editor.pixels.front() != 127)
        return 1;
    std::cout << "Imported " << editor.pixels.size() << " pixels without copying\n";
}
