#include <iostream>
using namespace std;

inline int maxOf(int a, int b)
{
    return (a>b) ? a : b;
}

inline double maxOf(double a, double b)
{
    return (a>b) ? a : b;
}

inline int maxOf(int a, int b, int c)
{
    return maxOf(maxOf(a,b),c);
}

inline int maxOf(const int *arr, int n)
{
    int max = arr[0];

    for(int i=1; i<n; i++)
    {
        if(arr[i]>max)
            max = arr[i];
    }

    return max;
}

int main()
{
    int a[] = {4,9,7,11};

    cout << maxOf(3,8) << endl;
    cout << maxOf(2.5,1.5) << endl;
    cout << maxOf(4,6,9) << endl;
    cout << maxOf(a,4) << endl;


    return 0;
}
