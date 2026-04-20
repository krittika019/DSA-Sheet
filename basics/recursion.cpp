#include<iostream>
#include<vector>
using namespace std ;

void printNTimes(int n){
    if(n < 0) return ;
    cout << "krittika" << endl ;
    printNTimes(n-1) ;
}

void print1toN(int n){
    if(n == 0) return ;
    print1toN(n-1) ;
    cout << n << endl ;
}

void printNto1(int n){
    if(n == 0) return ;
    cout << n << endl ;
    printNto1(n-1) ;
}

void sumofFirstN(int n, int &sum){
    if(n == 0) return ;
    sum += n ;
    sumofFirstN(n-1, sum) ;
}

int getSum(int n){
    if(n == 0) return 0 ;
    return n + getSum(n-1) ;
}

int factorialN(int n){
    if(n == 1 || n == 0) return 1 ;
    return n * factorialN(n-1) ;
}

void reverseArr(vector<int>& arr, int currIdx){
    if(currIdx > arr.size()/2) return ;
    int temp = arr[currIdx] ;
    arr[currIdx] = arr[arr.size() - currIdx - 1] ;
    arr[arr.size() - currIdx - 1] = temp ;
    reverseArr(arr, currIdx+1) ;
}

bool isPalindrome(string str, int currIdx){
    if(currIdx > str.length()/2) return true;
    return (str[currIdx] == str[str.length() - currIdx - 1]) && isPalindrome(str, currIdx+1) ;
}



int main() {
    string str = "namemaen" ;
    if(isPalindrome(str, 0)) cout << "it is a palindrome" ;
    else cout << "not a palindrome" ;
    return 0  ;
}