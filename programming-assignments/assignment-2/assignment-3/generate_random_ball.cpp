#include <iostream>
#include <vector>
#include <random>
#include <cmath>

int main() {
    int d;
    int n;

    std::cin >> d >> n;

    std::mt19937 gen(42);
    std::normal_distribution<double> normal(0.0, 1.0);
    std::uniform_real_distribution<double> uniform(0.0, 1.0);

    std::cout << d << " " << n << std::endl;

    for (int k = 0; k < n; ++k) {
        std::vector<double> x(d);

        double norm_squared = 0.0;

        for (int i = 0; i < d; ++i) {
            x[i] = normal(gen);
            norm_squared += x[i] * x[i];
        }

        double norm = std::sqrt(norm_squared);

        double radius = std::pow(uniform(gen), 1.0 / d);

        for (int i = 0; i < d; ++i) {
            x[i] = radius * x[i] / norm;
        }

        for (int i = 0; i < d; ++i) {
            std::cout << x[i];

            if (i + 1 < d) {
                std::cout << " ";
            }
        }

        std::cout << std::endl;
    }

    return 0;
}