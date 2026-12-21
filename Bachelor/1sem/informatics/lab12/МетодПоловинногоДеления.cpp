#include <iostream>
#include <cmath>
using namespace std;

using fptr = double(*)(double);

double func(double x)
{
    return 3*sin(sqrt(x)) + 0.35*x - 3.8;
}

double first_way(double l, double r, double e, fptr func)
{
    double x0, xn;
    do
    {
        x0 = (l+r)/2;
        if (func(x0)*func(l)>0)
            l = x0;
        else
            r = x0;
        xn = (l+r)/2;
    } while (abs(xn-x0)>e);
    return xn;
}
double second_way(double l, double r, double e, fptr func)
{
    double x;
    while (abs(r-l) > e)
    {
        x = (l + r)/2;
        cout << x << endl;
        if (func(x) > 0)
            r = x;
        else
            l = x;
    }
    return x;
}

int main()
{
    double l = 2, r = 3, e = 0.000001;
    cout << first_way(l, r, e, func) << ' ' << second_way(l, r, e, func) << endl;
    return 0;
}