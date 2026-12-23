#include <iostream>
#include <cmath>

int main() {
    int d;
    std::cin >> d;

    int n = 1 << d;

    std::cout << d << " " << n << std::endl;

    for (int mask = 0; mask < n; ++mask) {
        for (int i = 0; i < d; ++i) {
            int bit = (mask >> i) & 1;
            std::cout << bit;

            if (i + 1 < d) {
                std::cout << " ";
            }
        }

        std::cout << std::endl;
    }

    return 0;
}