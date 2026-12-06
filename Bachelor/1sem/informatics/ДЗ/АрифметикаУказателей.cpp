#include <iostream>
using namespace std;

int main()
{
    int n; cin >> n;
    int* array = new int[n]();
    int* ptr = array;
    for (int i = 0; i < n; ++i)
        cin >> *(ptr + i);
    
    for (ptr = array+1; ptr < array+n; ptr+=2)
        *ptr = *(ptr-1) + *(ptr+1);
    ptr = array;
    *(ptr) = 0; *(ptr+n-1) = 0;
    
    for (ptr = array; ptr < array+n; ++ptr)
        cout << *ptr << " ";
    
    delete[] array;
    return 0;
}