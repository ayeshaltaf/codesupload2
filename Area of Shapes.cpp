#include <iostream>
#include<cmath>
using namespace std;

double area(double r)
{
    return 3.1416*r*r;
}

double area(double l, double b)
{
    return l*b;
}

double area(double a, double b, double c)
{
    double s = (a+b+c)/2;
    return sqrt(s*(s-a)*(s-b)*(s-c));
}

int main()
{
    cout << "Circle = " << area(2.0) << endl;
    cout << "Rectangle = " << area(4.0,5.0) << endl;
    cout << "Triangle = " << area(3.0,4.0,5.0);

    return 0;
}
