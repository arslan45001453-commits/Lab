#include <iostream>
using namespace std;
int main()
{
 iAnt Q;
 int t;
 int I;
 cout << "Enter Charge (Q): ";
    cin >> Q;
    cout << "Enter Time (t): ";
    cin >> t;
    I = Q / t;
    cout << "Current (I): " << I;
    return 0;
}