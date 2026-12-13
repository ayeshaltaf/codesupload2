#include <iostream>
using namespace std;

void circleMeasures(double r, double &area, double &circumference)
{
    area = 3.1416*r*r;
    circumference = 2*3.1416*r;
}

int main()
{
    double r, area, circumference;

    cin >> r;

    circleMeasures(r,area,circumference);

    cout << "Area = " << area << endl;
    cout << "Circumference = " << circumference;

    return 0;
}
