#include <iostream>
using namespace std;

void reverseStr(char *s)
{
    char *start = s;
    char *end = s;

    while(*end!='\0')
        end++;

    end--;

    while(start<end)
    {
        char temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
}

int main()
{
    char s[] = "IUST Awantipora";

    reverseStr(s);

    cout << s;

    return 0;
}
