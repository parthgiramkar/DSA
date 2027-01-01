#include<iostream>
using namespace std;

/*
void travel(int src , int destination) {

    cout<<"arrived at - "<<src<<" destination - "<<destination<<endl;
//base case
    if(src == destination) {
        cout<<"pahuch lo";
        return ;
    }
    src++;
    travel( src ,  destination);
}

int main() {

    int src  = 1 , destination = 10 ;

    travel( src ,  destination);

}
*/

int fibo(int n) {

//base cases   
        if(n==0) {
            return 0;       //0th term
        }
        if(n==1) {
            return 1;      //1st term
        }
        int ans = fibo(n-1) + fibo(n-2);
        return ans;

}


int main( ) {

    int n;
    cout<<"enter the num " <<endl;
    cin>>n;
    cout<<"The "<<n <<" fibonacci number is - " ;
    
    cout<<fibo(n);


//time - O(2^n) grows exponentially , for_each call two_morecalls_get_generated
// space - O(n) call stack height
