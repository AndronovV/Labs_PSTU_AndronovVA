#include <iostream>
#include <cmath>
using namespace std;

using fptr = double(*)(double);

double func(double x)
{
    return 3*sin(sqrt(x)) + 0.35*x - 3.8;
}

double derivative(fptr func, double x, double h = 1e-6) {
    return (func(x + h) - func(x - h)) / (2.0 * h);
}
double derivative_second(fptr func, double x, double h = 1e-6) {
    return (func(x + h) - 2.0 * func(x) + func(x - h)) / (h * h);
}

double newton(fptr func, double l, double r, double e)
{
    double x, xn;
    bool f = true;
    if ((func(l) > 0 && derivative_second(func, l) > 0) || (func(l) < 0 && derivative_second(func, l) < 0))
        {f = !f; x = l;}
    else if ((func(r) > 0 && derivative_second(func, r) > 0) || (func(r) < 0 && derivative_second(func, r) < 0))
        {f = !f; x = r;}
    else
        return NULL;
    
    xn = x - func(x)/derivative(func, x);
    cout << xn << endl;
    while (abs(x-xn) > e)
    {
        x = xn - func(xn)/derivative(func, xn);
        xn = x - func(x)/derivative(func, x);
        cout << x << endl;
        cout << xn << endl;
    }
    return xn;
}

int main() {
    double l = 2, r = 3, e = 1e-6;
    cout << newton(func, l, r, e);
}