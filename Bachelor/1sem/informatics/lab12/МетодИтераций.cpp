#include <iostream>
#include <cmath>
using namespace std;

using fptr = double(*)(double);

double func(double x)
{
    return 3*sin(sqrt(x)) + 0.35*x - 3.8;
}
double derivative(double x, fptr func)
{
    double h = 1e-6;
    return (func(x+h) - func(x-h)) / (2*h);
}
double phi(double x, double lambda, fptr func)
{
    return x - lambda * func(x);
}
double iteration(double l, double lambda, double e, fptr func)
{
    double x, xn;
    x = phi(l, lambda, func);
    xn = phi(x, lambda, func);
    cout << x << endl;
    cout << xn << endl;
    while (abs(x-xn) > e)
    {
        x = phi(xn, lambda, func);
        xn = phi(x, lambda, func);
        cout << x << endl;
        cout << xn << endl;
    }
    return xn;
}
double f_iterator(double l, double r, fptr func)
{
    double step = (r-l)/100;
    double max_diff = derivative(l, func);
    for (double i = l; i < r; i += step)
    {
        double cur = derivative(i, func);
        if (cur > max_diff)
            max_diff = cur;
    }
    return 1/max_diff;
}

int main()
{
    double l = 2, r = 3, e = 1e-6, lambda = f_iterator(l, r, func);
    double res = iteration(l, lambda, e, func);
    cout << res << endl;
    return 0;
}