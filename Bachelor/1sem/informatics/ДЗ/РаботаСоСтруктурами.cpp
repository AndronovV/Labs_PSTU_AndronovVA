#include <iostream>
#include <string>
using namespace std;

struct Advertising
{
    int shown;
    float clickability;
    float gain;
};
struct Paycheck
{
    string name;
    int days;
    int paymet_per_day;
    int bonus;
};

int main()
{
    Advertising profit;
    cin >> profit.shown;
    cin >> profit.clickability;
    cin >> profit.gain;
    cout << profit.shown*profit.clickability/100*profit.gain << endl;

    Paycheck salary;
    getline(cin, salary.name);
    cin >> salary.days;
    cin >> salary.paymet_per_day;
    cin >> salary.bonus;
    cout << salary.days*salary.paymet_per_day+salary.bonus << endl;
}