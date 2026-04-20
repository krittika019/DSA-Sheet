#include<iostream>
#include<algorithm>
using namespace std ;

int main(){
    int n = 4 ;
    // for(int i = 0; i < n; i++){
    //     for(int j = 0; j < n; j++){
    //         cout << "*" ;
    //     }
    //     cout << endl ;
    // }
    // for(int i = 0; i < n; i++){
    //     for(int j = 0; j <= i; j++){
    //         cout << "*" ;
    //     }
    //     cout << endl ;
    // }
    // for(int i = 0 ; i < n ; i++){
    //     for(int j = 0; j <= i; j++){
    //         cout << j + 1 ;
    //     }
    //     cout << endl ;
    // }
    // for(int i = 0; i < n; i++){
    //     for(int j = 0; j <= i; j++){
    //         cout << i+1 ;
    //     }
    //     cout << endl ;
    // }
    // for(int i = 0; i < n; i++){
    //     for(int j = n-i; j > 0 ; j--){
    //         cout << "*" ;
    //     }
    //     cout << endl ;
    // }
    // for(int i = 0; i < n; i++){
    //     for(int j = 1; j <= n - i; j++){
    //         cout << j ;
    //     }
    //     cout << endl ;
    // }
    // for(int i = 0; i < n; i++){
    //     for(int j = 0; j < n - i - 1; j++) cout << "1" ;
    //     for(int k = 0; k < 2*i + 1; k++) cout << "*" ;
    //     for(int l = 0; l < n - i - 1; l++) cout << "1" ;
    //     cout << endl ;
    // }
    // for(int i = 0; i < n; i++){
    //     for(int j = 0; j < i; j++) cout << "1" ;
    //     for(int k = 0; k < 2*(n - i) - 1; k++) cout << "*" ;
    //     for(int l = 0; l < i; l++) cout << "1" ;
    //     cout << endl ;
    // }
    // for(int i = 0; i < 2 * n - 1; i++){
    //     if(i < n){
    //         for(int j = 0; j < i + 1; j++){
    //             cout << "*" ;
    //         }
    //         cout << endl ;
    //     }
    //     else{
    //         for(int j = 0; j < 2*n - i - 1; j++){
    //             cout << "*" ;
    //         }
    //         cout << endl ;
    //     }
    // }
    // int k = 1 ;
    // for(int i = 0; i < n; i++){
    //     if(i % 2 == 0) k = 1 ;
    //     else k = 0 ;
    //     for(int j = 0; j < i + 1; j++){
    //         cout << k ;
    //         k = 1 - k ;
    //     }
    //     cout << endl ;
    // }
    // for(int i = 0; i < n; i++){
    //     for(int j = 0; j < i + 1; j++) cout << j + 1 ;
    //     for(int k = 0; k < 2 * (n - i - 1); k++) cout << " " ;
    //     for(int l = 0; l < i + 1; l++) cout << i + 1 - l ;
    //     cout << endl ;
    // }
    //pattern - 13
    // int num = 1 ;
    // for(int i = 0; i < n; i++){
    //     for(int j = 0; j < i + 1; j++){
    //         cout << num << " " ;
    //         num += 1 ;
    //     }
    //     cout << endl ;
    // }
    //pattern - 14
    // for(int i = 0; i < n; i++){
    //     for(int j = 0; j <= i; j++){
    //         cout << char(65 + j) << " " ;
    //     }
    //     cout << endl ;
    // }
    //pattern - 15
    // for(int i = 0; i < n; i++){
    //     for(int j = 0; j < n - i; j++){
    //         cout << char(65 + j) << " " ;
    //     }
    //     cout << endl ;
    // }
    //pattern - 16
    // for(int i = 0; i < n; i++){
    //     for(int j = 0; j < n - i; j++){
    //         cout << char(65 + i) << " " ;
    //     }
    //     cout << endl ;
    // }
    //pattern - 17
    // for(int i = 0; i < n; i++){
    //     for(int j = 0; j < n - i - 1; j++) cout << " " ;
    //     int k ;
    //     for(k = 0; k <= i; k++) cout << char(65+k) ;
    //     k-= 2 ; 
    //     for(; k >= 0; k--) cout << char(65+k) ;
    //     for(int j = 0; j < n - i - 1; j++) cout << " " ;
    //     cout << endl ;
    // }
    //pattern - 18
    // for(int i = 0; i < n; i++){
    //     for(int j = 0; j <= i; j++){
    //         cout << char(65 + j + n - i - 1) << " " ;
    //     }
    //     cout << endl ;
    // }
    //pattern - 19
    // for(int i = 0; i < n; i++){
    //     for(int j = 0; j < n - i; j++) cout << "*" ;
    //     for(int j = 0; j < 2*i ; j++) cout << " " ;
    //     for(int j = 0; j < n - i; j++) cout << "*" ;
    //     cout << endl ;
    // }
    // for(int i = 0; i < n; i++){
    //     for(int j = 0; j <= i; j++) cout << "*" ;
    //     for(int j = 0; j < 2*(n-i-1) ; j++) cout << " " ;
    //     for(int j = 0; j <= i; j++) cout << "*" ;
    //     cout << endl ;
    // }
    //pattern - 20
    // for(int i = 0; i < 2*n-1; i++){
    //     if(i < n){
    //         for(int j = 0; j <= i; j++) cout << "*" ;
    //         for(int j = 0; j < 2*(n-i-1) ; j++) cout << " " ;
    //         for(int j = 0; j <= i; j++) cout << "*" ;
    //         cout << endl ;
    //     }else{
    //         for(int j = 0; j < 2*n - i - 1; j++) cout << "*" ;
    //         for(int j = 0; j < 2*(i - n + 1) ; j++) cout << " " ;
    //         for(int j = 0; j < 2*n - i - 1; j++) cout << "*" ;
    //         cout << endl ;
    //     }
    // }
    //pattern - 21
    // for(int i = 0; i < n; i++){
    //     if(i == 0) for(int j = 0; j < n; j++) cout << "*" ;
    //     if(i > 0 && i < n - 1){
    //         cout << "*" ;
    //         for(int i = 0; i < n-2; i++) cout << " " ;
    //         cout << "*" ;
    //     }
    //     if(i == n - 1) for(int j = 0; j < n; j++) cout << "*" ;
    //     cout << endl ;
    // }
    //pattern - 22
    for(int i = 0; i < 2*n-1; i++){
        for(int j = 0; j < 2*n - 1; j++){
            int top = i ;
            int left = j ;
            int right = (2*n - 2) - j ;
            int bottom = (2*n - 2) - i ;
            cout << (n - min(min(top,bottom), min(left, right))) ;
        }
        cout << endl ;
    }

    return 0 ;
}