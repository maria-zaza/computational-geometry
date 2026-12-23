#include <CGAL/Epick_d.h>
#include <CGAL/Triangulation.h>
#include <CGAL/Dimension.h>

#include <Eigen/Dense>

#include <iostream>
#include <vector>
#include <cmath>
#include <chrono>

typedef CGAL::Epick_d<CGAL::Dynamic_dimension_tag> K;
typedef CGAL::Triangulation<K> Triangulation;
typedef Triangulation::Point Point;

double factorial(int d) {
    double result = 1.0;

    for (int i = 2; i <= d; ++i) {
        result *= i;
    }

    return result;
}

double simplex_volume(const std::vector<Point>& vertices, int d) {
    Eigen::MatrixXd M(d, d);

    for (int j = 1; j <= d; ++j) {
        for (int i = 0; i < d; ++i) {
            M(i, j - 1) =
                CGAL::to_double(vertices[j].cartesian(i) - vertices[0].cartesian(i));
        }
    }

    double det = M.determinant();

    return std::abs(det) / factorial(d);
}

int main() {
    int d;
    int n;

    std::cin >> d >> n;

    std::vector<Point> points;

    for (int k = 0; k < n; ++k) {
        std::vector<double> coordinates(d);

        for (int i = 0; i < d; ++i) {
            std::cin >> coordinates[i];
        }

        points.push_back(Point(d, coordinates.begin(), coordinates.end()));
    }

    auto start = std::chrono::high_resolution_clock::now();

    Triangulation T(d);
    T.insert(points.begin(), points.end());

    if (T.current_dimension() < d) {
        auto end = std::chrono::high_resolution_clock::now();
        std::chrono::duration<double> elapsed = end - start;

        std::cout << "Volume = 0" << std::endl;
        std::cout << "Time = " << elapsed.count() << " seconds" << std::endl;

        return 0;
    }

    double total_volume = 0.0;

    for (auto cell = T.finite_full_cells_begin();
              cell != T.finite_full_cells_end(); ++cell) {

        std::vector<Point> vertices;

        for (int i = 0; i <= d; ++i) {
            vertices.push_back(cell->vertex(i)->point());
        }

        total_volume += simplex_volume(vertices, d);
    }

    auto end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double> elapsed = end - start;

    std::cout << "Volume = " << total_volume << std::endl;
    std::cout << "Time = " << elapsed.count() << " seconds" << std::endl;

    return 0;
}