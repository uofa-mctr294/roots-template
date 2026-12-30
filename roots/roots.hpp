#include <functional>

/* These functions try to find a zero crossing in f() in the interval [a,b]
 * using different numerical methods. Finding a root is only guaranteed if f()
 * is continous within the interval and f(a) and f(b) have opposite signs.
 *
 * If a crossing is found the x value is stored in root and the function
 * returns true. Returns false if a crossing could not be found.
 */

/* Use the Bisection method to find the root.
 */
bool bisection(std::function<double(double)> f,
               double a, double b,
               double *root);

/* Use the Regula Falsi method to find the root.
 */
bool regula_falsi(std::function<double(double)> f,
                  double a, double b,
                  double *root);

/* Tries to find a zero crossing in f() in the interval [a,b] with the Secant
 * method, given a starting guess c. Returns true if a root is found.
 * The crossing is stored in root. Returns false if a crossing could not be
 * found, which can happen if iteration leaves the interval, or the derivative
 * is zero.
 */
bool secant(std::function<double(double)> f,
            double a, double b, double c,
            double *root);
