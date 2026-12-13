#include <iostream>
using namespace std;

int gcd(int a, int b)
{
    while(b!=0)
    {
        int temp = b;
        b = a%b;
        a = temp;
    }

    return a;
}

int lcm(int a, int b)
{
    return (a/gcd(a,b))*b;
}

int main()
{
    int a, b;
    cin >> a >> b;

    cout << "GCD = " << gcd(a,b) << endl;
    cout << "LCM = " << lcm(a,b);

    return 0;
}
