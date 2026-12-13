#include <iostream>
using namespace std;

int countDigits(int n)
{
    int count = 0;

    if(n==0)
        return 1;

    while(n!=0)
    {
        count++;
        n/=10;
    }

    return count;
}

int reverseNumber(int n)
{
    int rev = 0;

    while(n!=0)
    {
        rev = rev*10 + n%10;
        n/=10;
    }

    return rev;
}

bool isPalindrome(int n)
{
    return n == reverseNumber(n);
}

bool isArmstrong(int n)
{
    int temp = n, sum = 0;
    int digits = countDigits(n);

    while(temp!=0)
    {
        int d = temp%10;
        int p = 1;

        for(int i=0; i<digits; i++)
            p *= d;

        sum += p;
        temp /= 10;
    }

    return sum == n;
}

int main()
{
    cout << countDigits(1234) << endl;
    cout << reverseNumber(1234) << endl;
    cout << isPalindrome(121) << endl;
    cout << isArmstrong(153) << endl;

    return 0;
}
