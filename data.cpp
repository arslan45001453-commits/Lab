#include <iostream>
using namespace std;

int main()
{
    string name;
    int roll_no;
    float aggregate;
    char section;

    cout << "Enter your Name: ";
    cin >> name;

    cout << "Enter your Roll Number: ";
    cin >> roll_no;

    cout << "Enter your Aggregate: ";
    cin >> aggregate;

    cout << "Enter your Section: ";
    cin >> section;

    cout << "My Name is: " << name << endl;
    cout << "My Roll Number is: " << roll_no << endl;
    cout << "My Aggregate is: " << aggregate << endl;
    cout << "My section is: " << section << endl;

    return 0;
}