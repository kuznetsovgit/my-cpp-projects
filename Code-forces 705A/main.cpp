#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    int i = 1;
    while (i <= n) {
        if (i % 2 == 1) {
            cout << "I hate ";
        } else {
            cout << "I love ";
        }

        if (i < n) {
            cout << "that ";
        } else {
            cout << "it";
        }

        i = i + 1;
    }

    return 0;
}

