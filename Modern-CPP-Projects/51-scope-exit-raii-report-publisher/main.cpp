#include <filesystem>
#include <fstream>
#include <iostream>
#include <string>
#include <system_error>

namespace fs = std::filesystem;
class DraftGuard {
    fs::path draft;
    bool active = true;

  public:
    explicit DraftGuard(const fs::path& name) : draft(name) {}
    DraftGuard(const DraftGuard&) = delete;
    DraftGuard& operator=(const DraftGuard&) = delete;
    void release() noexcept {
        active = false;
    }
    ~DraftGuard() {
        if (active) {
            std::error_code ec;
            fs::remove(draft, ec);
            if (ec)
                std::cerr << "Draft cleanup failed: " << ec.message() << '\n';
        }
    }
};
bool publish(const fs::path& folder, bool valid) {
    auto draft = folder / "draft.txt";
    auto final = folder / "report.txt";
    if (fs::exists(final) || fs::exists(draft)) {
        std::cerr << "Output already exists\n";
        return false;
    }
    DraftGuard cleanup(draft);
    std::ofstream file(draft);
    file << "Sales: 42\n";
    file.close();
    if (!file) {
        std::cerr << "Write failed\n";
        return false;
    }
    if (!valid) {
        std::cout << "Validation rejected the draft\n";
        return false;
    }
    fs::rename(draft, final);
    cleanup.release();
    return true;
}
int main() {
    fs::path folder = "report-demo";
    if (!fs::create_directory(folder)) {
        std::cerr << "Use an empty working directory\n";
        return 1;
    }
    if (publish(folder, false) || !fs::is_empty(folder))
        return 1;
    if (!publish(folder, true) || fs::exists(folder / "draft.txt"))
        return 1;
    std::ifstream report(folder / "report.txt");
    std::string line;
    std::getline(report, line);
    report.close();
    std::cout << line << '\n';
    fs::remove(folder / "report.txt");
    fs::remove(folder);
    return line == "Sales: 42" ? 0 : 1;
}
