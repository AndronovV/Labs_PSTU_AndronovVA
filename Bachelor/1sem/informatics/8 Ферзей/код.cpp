#include <iostream>
using namespace std;

const int size_a = 8;
int a[size_a][size_a];
bool stop = false;

void show()
{
    for(int i = 0; i < size_a; ++i)
    {
        for(int j = 0; j < size_a; ++j)
        {
            if (a[i][j])
                cout << "! ";
            else
                cout << "# ";
        }
        cout << endl;
    }
    cout << endl;
}

bool check(int row, int col)
{
    for(int i = 0; i < row; ++i)
        if (a[i][col])
            return false;
    
    for(int i = 0; (row - i >= 0) && (col-i >= 0); ++i)
        if (a[row-i][col-i])
            return false;

    for(int i = 0; (row - i >= 0) && (col+i < size_a); ++i)
        if (a[row-i][col+i])
            return false;
    
    return true;
}

void game(int row)
{
    if (row == size_a)
        {
            show();
            stop = true;
            cout << "----------------------------" << endl;
            return;
        }

    for (int col = 0; (col < size_a) && !stop; ++col)
    {
        if (check(row, col))
        {
            show();
            a[row][col] = 1;
            game(row+1);
            a[row][col] = 0;
        }
    }
}

int main()
{
    game(0);
}