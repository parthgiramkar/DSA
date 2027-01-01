#include<iostream>
using namespace std;

/*
void saydigit(int n , string arr[] ) {

    
    //base case
        if(n==0) {
            return ;
        }
    
        //processing 
        int digit = n%10;      //extracted the last digit
    
        //cout<<arr[digit]<<" ";        this print in reverse form 
    
        n/=10;     //cutted it  
    
    //recursive call
        saydigit( n , arr)  ;
    
        cout<<arr[digit]<<" ";            //in serial order proper form
    
}

int main() {

    string arr[10] =  { "zero" , "one", "two" , "three" , "four" , "five" , " six" , "seven" , "eight " , " nine" };
    int n;
    cout<<"enter the number - ";
    cin>>n;
    cout<<endl;

    saydigit(n , arr);
    

}*/

void saydigit(string arr[] , int n) {

//base case
    if(n==0) {

        return;
    }    
    
    int d=n%10;
    n=n/10;

    saydigit(arr , n);

    cout<<arr[d]<<" ";
}


int main() {

    int n;
    cout<<"enter the number : - "<<endl;
    cin>>n;

    string arr[10] = {"zero" , "one" , "two" , "three" , "four" , "five" , " six" , "seven" , "eight " , " nine" };

    saydigit(arr , n);

}
