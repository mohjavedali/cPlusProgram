#include <iostream>
using namespace std;
#include <cmath>

int main()
{

    int n = 29;
    int row = 1;
    int totalStars = 0;

    while (totalStars < n)
    {

        for (int i = 1; i <= row; i++)
        {
            if (totalStars == n)
            {
                break;
            }
            cout << " *";
            totalStars++;
        }
        row++;
        cout << endl;
    }
    return 0;
}