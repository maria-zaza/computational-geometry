#include <iostream>
#include <vector>

int main() {
    int d;
    std::cin >> d;

    int n = 2 * d;

    std::cout << d << " " << n << std::endl;

    for (int i = 0; i < d; ++i) {
        for (int j = 0; j < d; ++j) {
            if (i == j) {
                std::cout << 1;
            } else {
                std::cout << 0;
            }

            if (j + 1 < d) {
                std::cout << " ";
            }
        }

        std::cout << std::endl;
    }

    for (int i = 0; i < d; ++i) {
        for (int j = 0; j < d; ++j) {
            if (i == j) {
                std::cout << -1;
            } else {
                std::cout << 0;
            }

            if (j + 1 < d) {
                std::cout << " ";
            }
        }

        std::cout << std::endl;
    }

    return 0;
}