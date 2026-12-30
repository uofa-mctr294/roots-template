# Root Finding

## Introduction

You will find that much of the theory in your undergraduate degree involves the
discovery and application of analytical equations that model problems of
interest. However, there exist large classes of problems where analytical
solutions simply do not exist or are otherwise intractable due to
complexity/scope. These problems can often be solved via methods of numerical
computation and can provide us with usable solutions with precision limited only
by computational power and our algorithms. Numerical computation is a course in
and of itself, but here we will touch on a basic, but common problem:
root finding.

Root finding can be described as finding all the zero-crossings of an analytical
function. By applying root finding to 1st or 2nd derivatives one can also find
minima, maxima and inflection points of analytical functions.  For our purposes
we will define root-finding as follows: If, for a given function `f(x)` defined
at all points on the interval `x ∈ [a, b]` and `f(x) = 0` has 0 or 1 solutions
for `x ∈ [a, b]`, find the value of `x` if it exists.
Most root finders algorithms work by iteratively evaluating `f(x)` at various
points on the interval `[a, b]` until they can estimate `x` within some
predefined precision.

## Requirements

Provided a function pointer that evaluates `f(x)`, implement several root
finding algorithms that can find the root of `f(x)`.

The required root-finding algorithms are listed here
  - Bisection Method
  - Regula Falsi
  - Secant Method

The required algorithms are described [here](https://www.geeksforgeeks.org/maths/root-finding-algorithm/).
We have provided a sample program that can act as a test driver in `main.cpp`.
The driver has an example `f(x)` and passes it to the root-finding functions
described in `roots/roots.hpp`. `roots/roots.cpp` provide empty templates for
each function.
You can modify this program and add additional tests to the `tests` diretory to
confirm that your implementations function correctly.
Pleae use the function prototypes *as is* in your implementation so that we can
automate their testing.

You may want to add a `Makefile` to manage your binaries and dependencies while
you are developing your solution.

### Unit Tests

The `test_roots.cpp` file contains an example test written using
[GoogleTest](https://google.github.io/googletest/primer.html).
GoogleTest is a testing framework that allows you to set pre-conditions and
post-conditions so that you can make *assertions* about the functionality of
your program.

GoogleTest supports a wide variety of tests, but some of the most relevant for
this exercise are:

```
EXPECT_FALSE(condition) << "Condition is not false!";
EXPECT_DOUBLE_EQ(val1, val2)
```

Floating point values are notoriously tricky to compare because in practice two
values are almost never *equal* in their binary representation. This is because
they are a discrete approximation to continuous real values, and can easily
suffer from rounding errors due to the limits of precision.
As a result, floating point numbers are typically compared as a difference:
$\lvert x - y \rvert \leq \epsilon$, where $\epsilon$ is some small value
appropriate to the problem at hand, e.g. `1.0e-6`. 

## Building

```shell
g++ -c main.cpp -Iroots
g++ -c roots/roots.cpp -o roots.o
g++ -o root-finders main.o roots.o
```

### Testing

```shell
cd tests
g++ -c test_roots.cpp -I../roots
g++ -o test_roots test_roots.o ../roots.o -lgtest -lgtest_main
./test_roots
```

Add `-V` for verbose testing
Add `--output-on-failure` for information on failed tests

### Installing GoogleTest

If the test program won't compile or link, it may be because GoogleTest is not
installed on your system. If you want to install GoogleTest, follow the
instructions below:

1. Clone the GoogleTest GitHub repository into a local directory:

```
git clone https://github.com/google/googletest.git -b v1.18.0
cd googletest
```

2. Build and install:

```
mkdir build && cd build
cmake ..
make -j$(nproc)
sudo make install
```

**Note**: if `cmake` is not installed: `sudo apt install cmake`

