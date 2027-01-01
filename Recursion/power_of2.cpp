#include<iostream>
using namespace std;

/*
int power(int n) {

    //base case
    if(n==0) {
        return 1;
    }
    int x = power(n-1);
    int y = 2*x;           //for the power's of 2  & the recursive relation
    return y;          

}
int main() {


    int n;
    cin>>n;

    int ans = power(n);

    cout<<"2 exponent "<<n<< " is - "<<ans;
}*/

double power(double a , int n) {

/*
//base case
    if(n==0) {                     // n is very large - then this would be crash
        return 1;
    }

    int y = power(a,n-1);   //recurrence reln
    int x = a*y;
    return x;                               */

    long long g = n;
    if(g==0) {
        return 1;
    }

    if(g<0) {
        g = -g;
        a=1/a ;
    }
// double otherwise it will return zero 
    double y = power(a,g/2);                //faster searching - O(log n) with space also same

    if(g%2 == 0) {
        return y*y ;
    }
    else {
        return y*y*a;
    }
}



int main() {

    int a , n ;
    cout<<"enter the base :- ";
    cin>>a;
    cout<<endl<<"enter the exponent :- ";
    cin>>n;

    cout<<endl<<"Ans : - "<<power(a , n ) ; 


}
