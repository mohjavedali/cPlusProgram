#include <iostream>
using namespace std;

main(){
    int col=8, row=5;
    int c = 1;
    bool reverse = false;

    for (int i = 0; i < row; i++){

        if (reverse){
            int temp = c;
            for (int j = c + col - 1; j >= temp; j--){
                cout << j << " ";
                c++;
            }
        }else{
            for (int j = 0; j < col; j++){
                cout << c << " ";
                c++;
            }
        }
        reverse = !reverse;
        cout << "\n";
    }
    return 0;
}