#include <iostream>
using namespace std;

void change(int x)
{
    x = x*2;
    cout << "Inside function: " << x << endl;
}

int main()
{
    int x = 10;

    change(x);
    change(x);

    cout << "Original value: " << x;

    return 0;
}
