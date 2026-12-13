#include <iostream>
using namespace std;

void showAddress(int *p)
{
    cout << "Value: " << *p << endl;
    cout << "Address: " << p << endl;
}

void swapByPtr(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int a = 10, b = 20;

    cout << "In main:\n";
    cout << a << " " << &a << endl;

    cout << "Inside function:\n";
    showAddress(&a);

    swapByPtr(&a,&b);

    cout << "After swapping: " << a << " " << b;

    return 0;
}
