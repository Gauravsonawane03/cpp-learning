#include <iostream>
using namespace std;
void byValue(int x)
{
    x = 50;
}

void byPointer(int *x)
{
    *x = 50;
}

void byReference(int &x)
{
    x = 50;
}
int main()
{
    int x = 10;
    int *p = &x;
    cout << x << endl;
    cout << p << endl;
    cout << *p << endl;
    *p = 50;
    cout << x << endl;
    cout << *p << endl;
    int &r = x;
    r = 100;
    cout << x << endl;
    cout << r << endl;
    int y = 200;
    p = &y;

    cout << x << endl;
    cout << *p << endl;
    cout << r << endl;

    p = nullptr;
    cout << (p == nullptr) << endl;

    int stackValue = 10;
    int *heapValue = new int(20);
    cout << stackValue << endl;
    cout << *heapValue << endl;
    delete heapValue;
    heapValue = nullptr;
    cout << (heapValue == nullptr) << endl;

    int a = 10;
    int b = 10;
    int c = 10;

    byValue(a);
    byPointer(&b);
    byReference(c);

    cout << a << endl;
    cout << b << endl;
    cout << c << endl;
    return 0;
}
