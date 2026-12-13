#include <iostream>
using namespace std;

inline int maxOf(int a, int b)
{
    return (a>b) ? a : b;
}

inline int minOf(int a, int b)
{
    return (a<b) ? a : b;
}

int main()
{
    int a, b, c;
    cin >> a >> b >> c;

    int maximum = maxOf(maxOf(a,b),c);
    int minimum = minOf(minOf(a,b),c);

    cout << "Max = " << maximum << endl;
    cout << "Min = " << minimum;

    return 0;
}
