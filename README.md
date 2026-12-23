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
