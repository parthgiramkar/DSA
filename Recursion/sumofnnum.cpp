#include<iostream>
using namespace std;

/*
int sumnnum(int n) {

    //base case
    if(n==0) {        //here recursion will stop and start returning the call stack that was been saved in LIFO structure 
        return 0;     // in the memory of the function
    }

 //recurrence relation   
    return n + sumnnum(n-1);

}

int main() {

    int n;
    cout<<"enter the number - "<<endl;
    cin>>n;

    cout<<"The sum of first "<<n<<" naturals numbers are - "<<sumnnum(n)<<endl;

}*/


int sumnnum(int n) {

//base case
    if(n==0) {        //here recursion will stop and start returning the call stack that was been saved in LIFO structure 
        return 0;     // in the memory of the function
    }

 //recurrence relation 
    cout<<n;
    int ans = n + sumnnum(n-1);
    cout<<endl;          //the recursion tree build
    cout<<ans<<endl;
    return ans;        //till the call stack gets unwind

}

int main() {

    int n;
    cout<<"enter the number - ";
    cin>>n;
    cout<<endl;

    sumnnum(n);

}
