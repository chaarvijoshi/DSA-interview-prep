// count digits

// You are given an integer n. You need to return the number of digits in the number.



// The number will have no leading zeroes, except when the number is 0 itself.


// Example 1

// Input: n = 4

// Output: 1

// Explanation: There is only 1 digit in 4.

// Example 2

// Input: n = 14

// Output: 2

// Explanation: There are 2 digits in 14.

class Solution {
public:
    int countDigit(int n) {
     int count=0;
     while(n>0){
        int r=n%10;
        n=n/10;
        count++;
     }
     return count;
    }
};

// You are given an integer n. Return the integer formed by placing the digits of n in reverse order.


// Example 1

// Input: n = 25

// Output: 52

// Explanation: Reverse of 25 is 52.

class Solution {
public:
    int reverseNumber(int n) {
     int rev=0;
     while(n>0){
        int r=n%10;
        n=n/10;
        rev=rev*10 + r;
     }
     return rev;
    }
};

// You are given an integer n. You need to check whether the number is a palindrome number or not. Return true if it's a palindrome number, otherwise return false.

class Solution {
public:
    bool isPalindrome(int n) {
     int sum=0;
     int save=n;
     while(n>0){
        int r=n%10;
        n=n/10;
        sum=sum*10 +r;
     }
     if(sum==save){
        return true;
     }
     else
        return false;
    }
};

// GCD

class Solution {
public:
    int GCD(int n1,int n2) {
     while(n2!=0){
        int temp=n2;
        n2=n1 % n2;
        n1=temp;
     }  
     return n1;
    }
};

// armstrong

class Solution {
public:
    bool isArmstrong(int n) {
     int sum=0;
     int save=n;
     while(n>0){
        int r=n%10;
        n=n/10;
        sum=sum+r*r*r;
     }
     if(sum==save)
      return true;
     else
      return false;  
    }
};

// You are given an integer n. You need to find all the divisors of n. Return all the divisors of n as an array or list in a sorted order.



// A number which completely divides another number is called it's divisor.


// Example 1

// Input: n = 6

// Output = [1, 2, 3, 6]

// Explanation: The divisors of 6 are 1, 2, 3, 6.


class Solution {
public:
    vector<int> divisors(int n) {
     int i;
     vector<int> s;
     for(i=1 ; i<=n ; i++){
        if(n%i==0)
        s.push_back(i);
     }
     return s;
    }
};

// prime number

class Solution {
public:
    bool isPrime(int n) {
        int i;
        int count=0;
        for(i=1; i<=n; i++){
            if(n%i==0){
                count++;
            }
        }

        if(count==2){
            return true;
        }
        else
         return false;
    }
};






