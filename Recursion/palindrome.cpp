#include <iostream>
using namespace std;

bool palind(string &temp , int a , int b ) {

    if(a>b) {      //indx crossed
        return true ;
    }
    
    if(temp[a] != temp[b] ) {
        return false;
    }

    palind(temp , a+1 , b-1) ;
   
}

int main() {

    string temp ;
    cout<<"Enter the string :- ";
    getline(cin,temp);

    bool checkpalindrome = palind( temp , 0,  temp.size()-1 ) ; 

    if(checkpalindrome) {
        cout<<"It's palindrome ";
    }
    else {
        cout<<"It's not palindrome ";
    }
   
}