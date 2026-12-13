#include <iostream>
using namespace std;

void addBonusVal(int m)
{
    m += 10;
    cout << "By Value: " << m << endl;
}

void addBonusRef(int &m)
{
    m += 10;
    cout << "By Reference: " << m << endl;
}

void addBonusPtr(int *m)
{
    *m += 10;
    cout << "By Pointer: " << *m << endl;
}

int main()
{
    int a = 60, b = 60, c = 60;

    addBonusVal(a);
    addBonusRef(b);
    addBonusPtr(&c);

    cout << "Original Value: " << a << endl;
    cout << "Reference Value: " << b << endl;
    cout << "Pointer Value: " << c;

    return 0;
}
