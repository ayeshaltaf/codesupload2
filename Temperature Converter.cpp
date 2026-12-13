#include <iostream>
using namespace std;

inline double cToF(double c)
{
    return (c*9/5)+32;
}

inline double fToC(double f)
{
    return (f-32)*5/9;
}

int main()
{
    int choice;
    double temp;

    cout << "1. Celsius to Fahrenheit\n";
    cout << "2. Fahrenheit to Celsius\n";
    cin >> choice;

    cout << "Enter temperature: ";
    cin >> temp;

    if(choice==1)
        cout << cToF(temp) << " F";
    else if(choice==2)
        cout << fToC(temp) << " C";
    else
        cout << "Invalid choice";

    return 0;
}
