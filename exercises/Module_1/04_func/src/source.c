#include <math.h>

double vectorlength(double x, double y, double z) {
    double expression = pow(x,2) + pow(y, 2) + pow(z, 2);
    return sqrt(expression);
}
