#include <iostream>
#include <string>
#include <cstdarg>
using namespace std;
const int n = 5;

void print_fio(const string &last_name = "Ivanov", const string &first_name = "Ivan", const string &patronymic = "Ivanovich")
{
    cout << last_name << ' ' << first_name << ' ' << patronymic << endl;
}

int parametrs(int num, ...)
{
    va_list args;
    va_start(args, num);
    int min = va_arg(args, int);
    for (int i = 0; i < num-1; ++i)
    {
        int cur = va_arg(args, int);
        if (cur < min)
            min = cur;
    }
    va_end(args);
    return min;
}
template<typename T>
float tem(T *array, int n)
{
    float s = 0;
    for (int i = 0; i < n; ++i)
    {
        s += array[i];
    }
    return s/n;
}

float overload(int *array, int num)
{
    float s = 0;
    for (int i = 0; i < num; ++i)
    {
        s += array[i];
    }
    return s/num;
}
float overload(float *array, int n)
{
    float s = 0;
    for (int i = 0; i < n; ++i)
    {
        s += array[i];
    }
    return s/n;
}

int main()
{
    print_fio();

    cout << parametrs(n, 3, 5, 7, 2, 10) << endl;
    int iarray[n];
    for (int i = 0; i < n; ++i)
    {
        cin >> iarray[i];
    }
    cout << overload(iarray, n) << endl;
    cout << tem(iarray, n) << endl;

    float farray[n];
    for (int i = 0; i < n; ++i)
    {
        cin >> farray[i];
    }
    cout <<  overload(farray, n) << endl;
    cout << tem(farray, n) << endl;
    return 0;
}