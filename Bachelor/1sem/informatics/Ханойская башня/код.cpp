#include <iostream>
#include <vector>
using namespace std;

const int n = 5;
void show(vector<vector<int>> &a)
{
	for (int i = n; i > 0; --i)
	{
		for (int j = 0; j < 3; ++j)
		{
			if (a[j].size() >= i)
			{
				for (int p = 0; p < n-a[j][i-1]/2-1; ++p)
					cout << ' ';
				for (int k = 0; k < a[j][i-1]; ++k)
					cout << '#';
				for (int p = 0; p < n-a[j][i-1]/2-1; ++p)
					cout << ' ';

			}
			else
			{
				for (int p = 0; p < n-1; ++p)
					cout << ' ';
				cout << '|';
				for (int p = 0; p < n-1; ++p)
					cout << ' ';
			}
			cout << '\t';
		}
		cout << endl;
	}
	cout << endl;
}

void hanoi(int n, int start, int point, int temp, vector<vector<int>> &a)
{
	if (n <= 0)
        return;
	
	
	hanoi(n-1, start, temp, point, a);

	int disc = a[start-1].back();
	a[start-1].pop_back();
	a[point-1].push_back(disc);
	show(a);
 
	hanoi(n-1, temp, point, start, a);
}

int main()
{
    setlocale(LC_ALL,".65001");
	vector<vector<int>> a;
	for(int i = 0; i < 3; ++i)
	{
		vector<int> b;
		a.push_back(b);
 	}
	for (int i = n*2-1; i > 0; i-=2)
		a[0].push_back(i);

	show(a);
	hanoi(n, 1, 3, 2, a);
    return 0;
}