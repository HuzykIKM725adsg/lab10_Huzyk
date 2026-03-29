#include <iostream>
using namespace std;

struct Transistor
{
    string name;
    double power;
    double current;
    int amount;
};

int main()
{
    const int n = 4;
    Transistor t[n];

    for (int i = 0; i < n; i++)
    {
        cout << "Enter name: ";
        cin >> t[i].name;

        cout << "Enter power: ";
        cin >> t[i].power;

        cout << "Enter current: ";
        cin >> t[i].current;

        cout << "Enter amount: ";
        cin >> t[i].amount;
    }

    cout << endl << "List of transistors:" << endl;

    for (int i = 0; i < n; i++)
    {
        cout << t[i].name << " "
            << t[i].power << " "
            << t[i].current << " "
            << t[i].amount << endl;
    }

    int maxIndex = 0;

    for (int i = 1; i < n; i++)
        if (t[i].power > t[maxIndex].power)
            maxIndex = i;

    t[maxIndex].amount = 200;

    cout << endl << "Transistor with max power:" << endl;
    cout << t[maxIndex].name << " "
        << t[maxIndex].power << " "
        << t[maxIndex].current << " "
        << t[maxIndex].amount << endl;

    return 0;
}