#include <iostream>
using namespace std;

int main()
{
    float lbs;
    float kgs;

    cout << "Enter weight in lbs: ";
    cin >> lbs;

    kgs = lbs * 0.45;

    cout << "Weight in kgs: " << kgs;

    return 0;
}