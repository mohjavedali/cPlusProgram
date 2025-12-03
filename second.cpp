#include <iostream>
using namespace std;
main()
{
    int col;
    int row;
    int c = 1;
    cout << "Enter column value: ";
    cin >> col;
    cout << "Enter row value: ";
    cin >> row;
    cout << "\n";
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cout << c << " ";
            c++;
        }
        cout << "\n";
    }
    return 0;
}