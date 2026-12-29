#include <barrier>
#include <iostream>
#include <mutex>
#include <thread>

class Desk {
    int seats = 1;
    std::mutex mutex;

  public:
    bool sell() {
        std::lock_guard lock(mutex);
        if (seats == 0)
            return false;
        --seats;
        return true;
    }
};
int main() {
    Desk desk;
    std::barrier start(2);
    bool a = false, b = false;
    {
        std::jthread one([&] {
            start.arrive_and_wait();
            a = desk.sell();
        });
        std::jthread two([&] {
            start.arrive_and_wait();
            b = desk.sell();
        });
    }
    if (a == b || desk.sell())
        return 1;
    std::cout << "One seat sold by agent " << (a ? "A" : "B") << '\n';
}
