#include <iostream>

import pricing;
int main() {
    std::cout << "Total: " << totalCents(10000) << " cents\n";
    return totalCents(9999) == 9999 && totalCents(10000) == 9000 ? 0 : 1;
}
