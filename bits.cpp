#include <iostream>
using namespace std;
int main()
{
int mb;
float bits;
cout << "Enter MBs: ";
cin >> mb;

  bits = mb * 1024 * 1024 * 8;
    cout << "Bits: " << bits;
    return 0;
