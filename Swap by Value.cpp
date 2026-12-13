#include <iostream>
using namespace std;

void swapByValue(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;

    cout << "Inside function: " << a << " " << b << endl;
}

int main()
{
    int a = 10, b = 20;

    swapByValue(a,b);

    cout << "In main: " << a << " " << b;

    return 0;
}
