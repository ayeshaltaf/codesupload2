#include <iostream>
using namespace std;

void normalizeTime(int &h, int &m, int &s)
{
    int total = h*3600 + m*60 + s;

    h = total/3600;
    m = (total%3600)/60;
    s = total%60;
}

int main()
{
    int h, m, s;
    cin >> h >> m >> s;

    normalizeTime(h,m,s);

    cout << h << ":" << m << ":" << s;

    return 0;
}
