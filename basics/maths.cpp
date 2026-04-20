#include<iostream>
#include<bits/stdc++.h>
using namespace std ;

//TC : O(log10(num))
void printDigits(int num){
    while(num > 0){
        int k = num % 10 ; // gets the last digit
        cout << k ;
        num = num / 10 ; // removes the last digit
    }
}

int countDigits(int num){
    int res = 0 ;
    while(num > 0){
        res++ ;
        num = num / 10 ; // removes the last digit
    }
    return res ;
    //another way - TC : O(1) 
    // int cnt = (int)(log10(num) + 1) ;
    // return cnt ;
}

//reverse a number
int reverse(int x) {
    int num = x ;
    int res = 0 ;
    while(num != 0){
        int k = num % 10 ;
        if(res > INT_MAX/10 || (res == INT_MAX/10 && k > 7)) return 0 ;
        if(res < INT_MIN/10 || (res == INT_MIN/10 && k < -8)) return 0 ;
        res = res*10 + k ;
        num = num / 10 ;
    }
    return res ;
}

//check palindrome
bool isPalindrome(int x) {
    if(x < 0) return false ;
    int num = x ;
    int res = 0 ;
    while(num != 0){
        int k = num % 10 ;
        if(res > INT_MAX/10 || (res == INT_MAX/10 && k > 7)) return 0 ;
        res = res*10 + k ;
        num = num / 10 ;
    }
    return (x == res) ;
}

// armstrong number
bool checkArmstrong(int num){
    int res = 0 ;
    int x = num ;
    while(x != 0){
        int k = num % 10 ;
        if(res > INT_MAX/10 || (res == INT_MAX/10 && k > 7)) return false ;
        if(res < INT_MIN/10 || (res == INT_MIN/10 && k < -8)) return false ;
        res += pow(k,3) ;
        num = num / 10 ;
    }
    return (x == num) ;
}

//print all divisors
void printDivisors(int num){
    //solution 1
    for(int i = 1; i <= num; i++){
        if(num % i == 0) cout << i << " " ;
    }
    //solution 2
    for(int i =1; i <= sqrt(num); i++){
        if(num % i == 0){
            cout << i << " " ;
            if(num/i != i) cout << num/i ;
        }
    }
}

//prime number - number exactly two factors i.e 1 and itself
bool checkPrimeNum(int num){
    //solution 1
    if(num == 1) return false ;
    for(int i = 2; i < num; i++){
        if(num % i == 0) return false ;
    }
    //solution 2 - TC : O(sqrt(n))
    for(int i = 2; i < sqrt(num); i++){
        if(num % i == 0) return false ;
    }
    return true ;
}

//gcd or hcf
int gcd1(int num1, int num2){
    //solution 1 => TC : O(min(num1, num2))
    int num = min(num1, num2) ;
    int res = 0 ;
    for(int i = num; i >= 1; i--) {
        if(num1 % i == 0 && num2 % i == 0){
            res = i ;
            break ;
        }
    }
    return res ;

}
int gcd2(int num1, int num2){
    //solution 2 => TC : O(log(min(num1, num2)))
    if(num2 == 0) return num1 ;
    else{
        return gcd2(num2, num1%num2) ;
    }
}

//lcm of two numbers
//brute - force approach :- TC: O(num1*num2 - max(num1, num2))
int lcm1(int num1, int num2){
    int max_num = max(num1, num2) ;
    while(true){
        if(max_num % num1 == 0 && max_num % num2 == 0) return max_num ;
        max_num++ ;
    }

}

//optimized Approach :- TC : O(log(min(num1, num2)))
int lcm2(int num1, int num2){
    // note num1 should be greater than num2
    int gcd = gcd2(num1, num2) ;
    int num = num1 * num2 ;
    return num/gcd ;
}

//

int main() {
    int num = 1461 ;
    cout << reverse(num) ;
    return 0 ;
}