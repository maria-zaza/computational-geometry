#include <CGAL/Epick_d.h>
#include <CGAL/Triangulation.h>
#include <CGAL/Dimension.h>

#include <Eigen/Dense>

#include <chrono>
#include <iostream>
#include <vector>
#include <cmath>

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

double convex_hull_volume(const std::vector<Point>& points, int d) {
    Triangulation T(d);

    T.insert(points.begin(), points.end());

    if (T.current_dimension() < d) {
        return 0.0;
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

    return total_volume;
}

int main() {
    int d;
    int n;

    std::cin >> d >> n;

    std::vector<std::vector<double>> coordinates(n, std::vector<double>(d));
    std::vector<Point> points;

    for (int k = 0; k < n; ++k) {
        for (int i = 0; i < d; ++i) {
            std::cin >> coordinates[k][i];
        }

        points.push_back(Point(d, coordinates[k].begin(), coordinates[k].end()));
    }

    auto start = std::chrono::high_resolution_clock::now();

    std::vector<int> extreme_indices;

    const double tol = 1e-12;

    for (int i = 0; i < d; ++i) {
        double max_value = coordinates[0][i];
        double min_value = coordinates[0][i];

        for (int k = 1; k < n; ++k) {
            if (coordinates[k][i] > max_value) {
                max_value = coordinates[k][i];
            }

            if (coordinates[k][i] < min_value) {
                min_value = coordinates[k][i];
            }
        }

        for (int k = 0; k < n; ++k) {
            if (std::abs(coordinates[k][i] - max_value) < tol) {
                extreme_indices.push_back(k);
            }

            if (std::abs(coordinates[k][i] - min_value) < tol) {
                extreme_indices.push_back(k);
            }
        }
    }

    std::vector<bool> selected(n, false);
    std::vector<Point> extreme_points;

    for (int index : extreme_indices) {
        if (!selected[index]) {
            selected[index] = true;
            extreme_points.push_back(points[index]);
        }
    }

    double approximate_volume = convex_hull_volume(extreme_points, d);

    auto end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double> elapsed = end - start;

    std::cout << "Number of extreme points = "
              << extreme_points.size() << std::endl;

    std::cout << "Extreme-points approximate volume = "
              << approximate_volume << std::endl;

    std::cout << "Time = " << elapsed.count() << " seconds" << std::endl;

    return 0;
}