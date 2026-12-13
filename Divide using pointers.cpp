#include <iostream>
using namespace std;

bool divide(int a, int b, int *q, int *r)
{
    if(b==0 || q==NULL || r==NULL)
        return false;

    *q = a/b;
    *r = a%b;

    return true;
}

int main()
{
    int a = 17, b = 5;
    int q, r;

    if(divide(a,b,&q,&r))
    {
        cout << "Quotient = " << q << endl;
        cout << "Remainder = " << r;
    }
    else
        cout << "Division not possible";

    return 0;
}
