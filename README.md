# Computational Geometry

Coursework for the MSc in Algorithms, Logic and Discrete Mathematics (ALMA).

**Academic Year:** 2025–2026

## Overview

This repository contains theoretical and programming assignments in
Computational Geometry, covering geometric algorithms, convexity,
polyhedral theory, numerical robustness, and volume computation.

The coursework combines mathematical proofs, algorithm design,
computational complexity analysis, and experimental evaluation of
geometric algorithms using C++ and CGAL.

## Theoretical Assignments

### [Assignment 1](theoretical-assignments/Assignment-1.pdf)

- Convex Sets and Convex Hulls
- Carathéodory's Theorem
- Geometric Properties of Point Sets
- Geometric Algorithm Design
- Mathematical Proofs and Complexity Analysis

### [Assignment 2](theoretical-assignments/Assignment-2.pdf)

- Geometric Predicates and Numerical Robustness
- Floating-Point Arithmetic and Precision Errors
- Exact and Inexact Geometric Constructions
- Segment Intersection
- Convex Hull Algorithms
- Experimental Complexity Analysis

### [Assignment 3](theoretical-assignments/Assignment-3.pdf)

- Polytope Verification
- H- and V-Representations of Polytopes
- Vertex and Facet Enumeration
- Polytope Intersection
- Convex Hull Computation in Higher Dimensions
- Volume Computation via Triangulation
- Deterministic and Randomized Volume Approximation
- Experimental Evaluation of Running Time and Accuracy

## Programming Assignments

### [Assignment 2 — Geometric Algorithms and Numerical Robustness](programming-assignments/assignment-2/)

Implementation and experimental evaluation of geometric algorithms
using C++ and the Computational Geometry Algorithms Library (CGAL).

#### Geometric Predicates

- Orientation tests
- Floating-point underflow and rounding errors
- Arbitrary-precision arithmetic with Boost.Multiprecision
- Comparison of Simple Cartesian, EPICK, and EPECK kernels
- Segment intersection with exact and inexact constructions

#### Convex Hull Algorithms

| Algorithm | Time Complexity |
|-----------|-----------------|
| Graham–Andrew Scan | O(n log n) |
| Jarvis March | O(nh) |
| Akl–Toussaint | O(n log n) |

Here, n denotes the number of input points and h denotes the
number of convex hull vertices.

#### Experimental Evaluation

Performance comparisons across different input distributions:

- Points on a circle
- Points inside a disk
- Points inside a square
- Points inside a triangle

The experiments investigate the impact of input size, point
distribution, hull size, and arithmetic precision on algorithm
performance.

[Source Code](programming-assignments/assignment-2/assignment2.cpp)
· [Report](theoretical-assignments/Assignment-2.pdf)

### [Assignment 3 — Polytope Volume Computation](programming-assignments/assignment-3/)

Implementation and experimental evaluation of deterministic and
randomized algorithms for computing the volume of convex polytopes
in higher dimensions.

#### Volume Computation Methods

- Volume computation via d-dimensional triangulation using CGAL
- Deterministic approximation using coordinate extrema
- Randomized volume approximation using volesti's Cooling Balls algorithm
- Simplex volume computation using matrix determinants

#### Experimental Evaluation

The algorithms are evaluated on three families of convex polytopes:

- Hypercubes
- Cross-polytopes
- Convex hulls of random points sampled from the unit ball

Experiments are conducted in dimensions 3, 5, 10, and 20,
investigating the impact of dimensionality and polytope geometry
on computational performance and approximation accuracy.

#### Performance Metrics

- Running time
- Relative approximation error
- Scalability with respect to dimension
- Trade-offs between accuracy and computational cost

[Source Code](programming-assignments/assignment-3/)
· [Datasets](programming-assignments/assignment-3/data/)
· [Report](theoretical-assignments/Assignment-3.pdf)

## Tools and Technologies

- C++
- CGAL (Computational Geometry Algorithms Library)
- Boost.Multiprecision
- Eigen
- volesti
- LaTeX
- TikZ

## Academic Programme

MSc in Algorithms, Logic and Discrete Mathematics (ALMA)

- National and Kapodistrian University of Athens (NKUA)
- National Technical University of Athens (NTUA)
