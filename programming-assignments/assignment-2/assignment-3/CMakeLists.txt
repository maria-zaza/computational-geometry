cmake_minimum_required(VERSION 3.16)

project(VolumeTriangulation)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(CGAL REQUIRED)
find_package(Eigen3 REQUIRED)

add_executable(volume_triangulation volume_triangulation.cpp)

target_link_libraries(volume_triangulation
    CGAL::CGAL
    Eigen3::Eigen
)

add_executable(volume_extreme_points volume_extreme_points.cpp)

target_link_libraries(volume_extreme_points
    CGAL::CGAL
    Eigen3::Eigen
)

add_executable(generate_hypercube generate_hypercube.cpp)

add_executable(generate_cross_polytope generate_cross_polytope.cpp)

add_executable(generate_random_ball generate_random_ball.cpp)