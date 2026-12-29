#include <iostream>

enum class Status { pending, paid, cancelled, shipped };
bool dispatch(Status& status) {
    if (status != Status::paid)
        return false;
    status = Status::shipped;
    return true;
}
int main() {
    auto a = Status::cancelled, b = Status::paid;
    if (dispatch(a) || a != Status::cancelled)
        return 1;
    if (!dispatch(b) || b != Status::shipped || dispatch(b))
        return 1;
    std::cout << "Paid order shipped; cancelled and duplicate requests rejected\n";
}
