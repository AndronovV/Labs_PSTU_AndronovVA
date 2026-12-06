#include <iostream>
using namespace std;

int main()
{
    int n; cin >> n;
    int* array = new int[n]();
    for (int i = 0; i < n; ++i)
        {
            array[i] = rand() % 100 + 1;
            cout << array[i] << " ";
        }

    int s = 0;
    for (int i = 0; i < n; ++i)
        s += array[i];
    cout << endl << s;
    delete[] array;
    return 0;
    
    
}