#include <iostream>
using namespace std;

int sumArray(const int *p, int n)
{
    int sum = 0;

    for(int i=0; i<n; i++)
        sum += *(p+i);

    return sum;
}

void reverseArray(int *p, int n)
{
    int *start = p;
    int *end = p+n-1;

    while(start<end)
    {
        int temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
}

int* findMax(int *p, int n)
{
    int *max = p;

    for(int i=1; i<n; i++)
    {
        if(*(p+i)>*max)
            max = p+i;
    }

    return max;
}

int main()
{
    int a[] = {4,8,1,9,3};
    int n = 5;

    cout << "Sum = " << sumArray(a,n) << endl;

    reverseArray(a,n);

    cout << "Reversed: ";

    for(int i=0; i<n; i++)
        cout << *(a+i) << " ";

    cout << "\nMax = " << *findMax(a,n);

    return 0;
}
