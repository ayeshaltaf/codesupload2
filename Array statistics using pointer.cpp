#include <iostream>
using namespace std;

void arrayStats(const int *p, int n, double *avg, int *maxVal)
{
    if(n<=0)
        return;

    int sum = 0;
    int maximum = *p;

    for(int i=0; i<n; i++)
    {
        sum += *(p+i);

        if(*(p+i)>maximum)
            maximum = *(p+i);
    }

    if(avg!=NULL)
        *avg = (double)sum/n;

    if(maxVal!=NULL)
        *maxVal = maximum;
}

int main()
{
    int a[] = {4,8,1,9,3};
    double avg;
    int maxVal;

    arrayStats(a,5,&avg,&maxVal);

    cout << "Average = " << avg << endl;
    cout << "Maximum = " << maxVal;

    return 0;
}
