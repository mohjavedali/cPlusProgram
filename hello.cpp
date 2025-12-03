#include <iostream>
using namespace std;

main()
{
    int a;
    int b;
    int c = 1;
    cout << "Enter col val: ";
    cin >> a;
    cout << "Enter row val:";
    cin >> b;
    cout << "\n";
    for (int i = 1; i <= b; i++)
    {
        for (int j = 1; j <= a; j++)
        {
            cout << c << " ";
            c++;
        }
        cout << "\n";
    }
    return 0;
}