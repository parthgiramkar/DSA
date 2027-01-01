// C++ program to count number of 0's from 1 to N where N is given number


#include<iostream>
using namespace std ;

class soln {
public :

    int cnt(int n) {
        
        int count=0;
        for(int i=1;i<=n;i++) {

            int j=i;
            while(j!=0) {
                int digit=j%10;          // extract last digit
                if(digit==0) {
                  count++; 
                  cout<<i<<" "; 
                  break;             // each no. counted only once
                }
                j=j/10;
            }

        }
        return count;
    }

};

int main() {

    int n;
    cout<<"Enter number : -";
    cin>>n;

    soln obj;

    cout<<"\nThe number of zero on given no's : - "<<obj.cnt(n) ;
}