#include <iostream>
using namespace std;

float add(float a, float b)
{
    return a+b;
}

float subtract(float a, float b)
{
    return a-b;
}

float multiply(float a, float b)
{
    return a*b;
}

float divide(float a, float b)
{
    return a/b;
}

int main()
{
    float a, b;
    int choice;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "1. Add\n2. Subtract\n3. Multiply\n4. Divide\n";
    cin >> choice;

    switch(choice)
    {
        case 1: cout << add(a,b); break;
        case 2: cout << subtract(a,b); break;
        case 3: cout << multiply(a,b); break;
        case 4:
            if(b!=0)
                cout << divide(a,b);
            else
                cout << "Division by zero not allowed";
            break;
        default: cout << "Invalid choice";
    }

    return 0;
}
