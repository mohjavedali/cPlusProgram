#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int n = 29;
    int printNumber = 1;
    int ColPrintNumber = 1;
    int squareRoot = sqrt(n) + 1;

    while (printNumber <= n)
    {

        for (int i = 1; i <= squareRoot - ColPrintNumber + 1; i++)
        {
            cout << "  ";
        }

        for (int i = 1; i <= ColPrintNumber; i++)
        {
            if (printNumber > n)
                break;
            cout << printNumber << " ";
            printNumber++;
        }
        cout << endl;
        ColPrintNumber++;
    }

    return 0;
}