#include <iostream>

using namespace std;

int main()
{
    int m, n, i, c;
    cin >> m >> n;
    i = 0;
    c = m * n;
    while (c > 1)
    {
        c = c - 2;
        i = i + 1;
    }
    cout << i;
    return 0;


}
