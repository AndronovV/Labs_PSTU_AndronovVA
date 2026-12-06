#include <iostream>
#include <fstream>
#include <string>
using namespace std;

void create_f(int n)
{
    string row;
    ofstream f1("F1.txt");
    for (int i = 1; i <= n; ++i)
    {
        getline(cin >> ws, row);
        f1 << row << endl;
    }
    f1.close();
}

void coppy_file(int n)
{
    string row;
    ifstream f1("F1.txt");
    ofstream f2("F2.txt");

    for (int i = 1; i <= n; ++i)
    {
        if (i % 2 == 0)
        {
            getline(f1, row);
            f2 << row << endl;
        }
    }
    f1.close();
    f2.close();
}

int main()
{
    int n; cin >> n;
    create_f(n);
    coppy_file(n);
    ifstream f1("F1.txt", ios::binary | ios::ate);
    ifstream f2("F2.txt", ios::binary | ios::ate);

    cout << "F1: " << f1.tellg() << endl;
    cout << "F2: " << f2.tellg() << endl;
    f1.close();
    f2.close();

    return 0;
}