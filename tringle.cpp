#include <iostream>
using namespace std ;

int main() {
    int n = 16 ;
    int printNumber = 1 ;
    int colLenght = 1 ;
    
    while(printNumber <= n){
         for(int i = 1 ; i  <= colLenght; i++){
             if( printNumber > n)
                  break ;
              cout<<printNumber<<" " ;
             printNumber++ ;
         } 
         cout<<endl ;
         colLenght++ ;
    }

    return 0;
}