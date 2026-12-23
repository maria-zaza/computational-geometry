# Assignment 3 — Polytope Volume Computation

This experiment compares three ways to compute the volume of a convex hull in dimensions 3, 5, 10 and 20. The [assignment report](../../theoretical-assignments/Assignment-3.pdf) includes the theory, running times and relative errors.

| Program | Method |
| --- | --- |
| [volume_triangulation.cpp](volume_triangulation.cpp) | Triangulate the full point set with CGAL and sum simplex volumes using double-precision determinants. |
| [volume_extreme_points.cpp](volume_extreme_points.cpp) | Retain points at coordinate minima and maxima, including ties within a tolerance of `1e-12`, then triangulate their convex hull. |
| [volume_approximation.cpp](volume_approximation.cpp) | Estimate volume with volesti's `volume_cooling_balls` and `BallWalk`. Report mean volume and running time over 10 calls. |

## Build and run the deterministic methods

Use a C++17 compiler, CMake 3.16 or later, CGAL and Eigen3. From this directory, run

```sh
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build
./build/volume_triangulation < data/hypercube_3.txt
./build/volume_extreme_points < data/random_ball_3.txt
```

The unit cube has volume 1. On the supplied 3D random sample the filter retains six points, giving a volume of approximately 1.17857. Full triangulation of that sample gives approximately 3.62897.

## Input data and generators

Each [input file](data/) starts with the dimension and number of points, followed by one point per line. The directory includes hypercubes in dimensions 3, 5 and 10, plus cross-polytopes and random samples in dimensions 3, 5, 10 and 20.

The build also produces three generators. These examples write new inputs to the build directory.

```sh
echo 3 | ./build/generate_hypercube > build/cube.txt
echo 5 | ./build/generate_cross_polytope > build/cross.txt
echo "3 1000" | ./build/generate_random_ball > build/ball.txt
```

The random generator uses seed 42. A 20-dimensional cube has 1,048,576 vertices. Its input file is omitted. Start with small dimensions because the triangulations can grow rapidly.

## Run the randomized method with volesti

Build this program separately in a volesti source tree with the `examples/vpolytope-volume/` example and the `lp_solve` target. Copy `volume_approximation.cpp` into that example directory and append the following to its `CMakeLists.txt` if the target is absent.

```cmake
add_executable(volume_approximation volume_approximation.cpp)
target_link_libraries(volume_approximation lp_solve)
```

From this assignment directory, set `VOLESTI` to the path of that source tree and run

```sh
cmake -S "$VOLESTI/examples/vpolytope-volume" -B build-volesti
cmake --build build-volesti --target volume_approximation
./build-volesti/volume_approximation < data/hypercube_3.txt
```

The estimator uses an accuracy parameter of 0.1 and a walk length of 10 plus the integer quotient of the dimension divided by 10. Individual estimates and execution times vary.
