#include <iostream>

using namespace std;

int main()
{
    int secret = 42, input;
    cout << "input your code from 40 to 50, you have 5 attpemts" << endl;

    for (int i = 1; i <= 5; ++i)
    {
        cin >> input;

        if (input < 40 || input > 50)
        {
            cout << "Error" << endl;
            i = 5;
        }
        else if (input == secret)
        {
            cout << "Complete" << endl;
            i = 5;
        }
        else if (input > secret)
            cout << "More than" << endl;
        else if (input < secret)
            cout << "Less than" << endl;

        if (i == 5 && input != secret && input >= 40 && input <= 50)
            cout << "Break" << endl;
    }

    return 0;
}
