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
    int cnt = (int)(log10(num) + 1) ;
    while(x != 0){
        int k = x % 10 ;
        res += pow(k,cnt) ;
        x = x / 10 ;
    }
    return (num == res) ;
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
    //solutin 3 - more efficient- TC: O(sqrt(n))
    if(num == 2 || num == 3) return true ;
    if(num % 2 == 0 || num % 3 == 0) return false ;
    for(int i = 5; i * i <= num; i+=6){
        if(num%i == 0 || num%(i+2) == 0) return false ;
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

// trailing zeros in factorial
// brute force approach: TC : O(N)
int trailingZerosFactorial(int num){
    int fact = 1 ;
    for(int i = 2; i <= num; i++){
        fact *= i ;
    }
    int count = 0 ;
    while(fact%10 == 0){
        fact /= 10 ;
        count++ ;
    }
    return count ;
}

//optimized approach: TC : O(log5(n))
int trailingZerosFactorialOpt(int num){
    int count = 0 ;
    for(int i = 5; i <= num; i *= 5){
        count += (num/i) ;
    }
    return count ;
}

//give prime factors for a given number
// brute force approach: TC: O(N)
vector<int> primeFactors(int n){
    vector<int> arr ;
    for(int i = 2; i <= n; i++){
        while(n % i == 0 && n > 0){
            arr.push_back(i) ;
            n /= i ;
        }
    }
    return arr ;
}

// optimized approach: TC: O(sqrt(N))
vector<int> primeFactorsOpt(int n){
    vector<int> arr ;
    while(n % 2 == 0){
        arr.push_back(2);
        n /= 2 ;
    }
    while(n % 3 == 0){
        arr.push_back(3);
        n /= 3 ;
    }
    for(int i = 5; i*i <= n; i+=6){
        while(n % i == 0){
            arr.push_back(i) ;
            n /= i ;
        }
        while(n % (i+2) == 0){
            arr.push_back(i+2) ;
            n /= i+2 ;
        }
    }
    if(n > 3){
        arr.push_back(n);
    }

    return arr; 
}

//all the divisors of a number
//optimized approach : TC: O(sqrt(N))
vector<int> allDivisors(int num){
    vector<int> arr ;
    for(int i = 1; i * i <= num; i++){
        if(num % i == 0){
            arr.push_back(i) ;
            if (i != num / i) arr.push_back(num / i);
        }
    }
    sort(arr.begin(), arr.end());
    return arr ;
}

//sieve of eratosthene - count prime
int countPrime(int n){
    vector<bool> prime(n+1, true) ;
    for(int i = 2; i*i <= n; i++){
        if(prime[i]){
            for(int j = i*i; j <= n; j++){
                prime[j] = false ;
            }
        }
    }
    int count = 0 ;
    for(bool i : prime){
        if(i) count++ ;
    }
    return count ;
}

int main() {
    int num = 1461 ;
    cout << reverse(num) ;
    return 0 ;
}