#include "Eigen/Eigen"

#include <vector>
#include <iostream>
#include <chrono>

#include "cartesian_geom/cartesian_kernel.h"
#include "random_walks/random_walks.hpp"
#include "vpolytope.h"
#include "volume_cooling_balls.hpp"

typedef double NT;
typedef Cartesian<NT> Kernel;
typedef typename Kernel::Point Point;
typedef BoostRandomNumberGenerator<boost::mt19937, NT> RNGType;
typedef VPolytope<Point> VPOLYTOPE;

int main() {
    int d;
    int n;

    std::cin >> d >> n;

    std::vector<std::vector<NT>> points(n + 1);

    points[0].push_back(n);
    points[0].push_back(d + 1);

    for (int k = 1; k <= n; ++k) {
        points[k].resize(d + 1);

        points[k][0] = 1.0;

        for (int i = 1; i <= d; ++i) {
            std::cin >> points[k][i];
        }
    }

    VPOLYTOPE VP(points);

    std::cout << "Dimension = " << VP.dimension() << std::endl;
    std::cout << "Number of input points = " << n << std::endl;

    int walk_len = 10 + VP.dimension() / 10;
    NT epsilon = 0.1;

    const int repetitions = 10;

    NT sum_volume = 0.0;
    double sum_time = 0.0;

    for (int r = 0; r < repetitions; ++r) {
        auto start = std::chrono::high_resolution_clock::now();

        NT volume =
            volume_cooling_balls<BallWalk, RNGType, VPOLYTOPE>(
                VP, epsilon, walk_len
            ).second;

        auto end = std::chrono::high_resolution_clock::now();

        std::chrono::duration<double> elapsed = end - start;

        sum_volume += volume;
        sum_time += elapsed.count();

        std::cout << "Run " << r + 1
                  << ": volume = " << volume
                  << ", time = " << elapsed.count()
                  << " seconds" << std::endl;
    }

    NT mean_volume = sum_volume / repetitions;
    double mean_time = sum_time / repetitions;

    std::cout << "Mean approximate volume = "
              << mean_volume << std::endl;

    std::cout << "Mean time = "
              << mean_time << " seconds" << std::endl;

    return 0;
}