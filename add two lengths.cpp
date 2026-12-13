#include <iostream>
using namespace std;

class Length
{
public:
    int metres;

    Length(int m)
    {
        metres = m;
    }

    Length add(Length other)
    {
        Length temp(metres + other.metres);
        return temp;
    }
};

int main()
{
    Length l1(120), l2(80);

    Length l3 = l1.add(l2);

    cout << l3.metres << " metres";

    return 0;
}
