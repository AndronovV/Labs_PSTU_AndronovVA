#include <iostream>
using namespace std;

int main()
{
    int n; cin >>n;
    //int a[n];
    int* array = new int[n];

    int a[10];
    cout << a[11] << " " << array[10] << endl;
    a[1] = 10;
    array[1] = 10;
    cout << a[1] << " " << array[1] << endl;
}