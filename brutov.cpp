#include "brutov.h"
#include <cmath>

double squareArea(double a) {
    return a * a;
}

double squarePerimeter(double a) {
    return 4 * a;
}

double squareDiagonal(double a) {
    return a * std::sqrt(2);
}