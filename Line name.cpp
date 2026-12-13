#include <iostream>
using namespace std;

void printLine(char ch, int n)
{
    for(int i=0; i<n; i++)
        cout << ch;
    cout << endl;
}

int main()
{
    printLine('*', 20);
    cout << "Ayesha" << endl;
    printLine('*', 20);

    return 0;
}
