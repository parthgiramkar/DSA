#include<iostream>
using namespace std;

int factorial(int n) {

    // base case 
    if(n==0) {
        return 1;       //means !0 is1 , so stop
    }
    int y = factorial(n-1);
    int x = n*y;
    
    return x;
}

int main() {

    cout<<"Enter the number - " ;
    int n;
    cin>>n;

    int answer = factorial(n);

    cout<<"The Factorial of "<<n<< " is - "<<answer;


    return 0 ;
}