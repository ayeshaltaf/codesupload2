#include <iostream>
using namespace std;

class Marks
{
public:
    int value;

    Marks(int v)
    {
        value = v;
    }

    void add(Marks a, Marks b)
    {
        value = a.value + b.value;
    }
};

int main()
{
    Marks m1(40), m2(35), total(0);

    total.add(m1,m2);

    cout << "Total marks = " << total.value;

    return 0;
}
