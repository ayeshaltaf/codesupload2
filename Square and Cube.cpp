#include <iostream>
using namespace std;

inline int square(int n)
{
    return n*n;
}

inline int cube(int n)
{
    return n*n*n;
}

int main()
{
    for(int i=1; i<=5; i++)
    {
        cout << i << " " << square(i) << " " << cube(i) << endl;
    }

    return 0;
}
