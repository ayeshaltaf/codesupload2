#include <iostream>
using namespace std;

int collatzSteps(int n)
{
    int count = 0;

    while(n!=1)
    {
        if(n%2==0)
            n = n/2;
        else
            n = 3*n+1;

        count++;
    }

    return count;
}

int main()
{
    cout << collatzSteps(6) << endl;
    cout << collatzSteps(27);

    return 0;
}
