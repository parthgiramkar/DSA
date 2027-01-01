#include <iostream>
using namespace std;

void reverse(string &temp , int n , int i) {

    if(n == 0) {
        return;
    }

    reverse(temp , n-1 , i+1) ;
    cout<<temp[i]<<" ";

}


int main() {


    string temp ;
    cout<<"enter the string : - ";
    getline(cin,temp);

    int i=0;
    reverse(temp , temp.size() , i) ;

}



/*void palind(string &temp , int a , int b) {

    if(a>b) {      //indx crossed
        return ;
    }
    swap(temp[a] , temp[b]) ;

    palind(temp , a+1 , b-1) ;
   
}

int main() {

    string temp = "abbax";

    palind(temp , 0 , temp.size()-1 ) ;

    cout<<temp<<"";
   
}*/