#include <iostream>

using namespace std;

int main()
{
    int a, b, c, i;
    cin >> i;
    while (i > 0)
    {
        cin >> a >> b >> c;
        if (a == b)
            cout << c << endl;
        else if (a == c)
            cout << b << endl;
        else if (b == c)
            cout << a << endl;
        i = i - 1;
    }
    return 0;
}
