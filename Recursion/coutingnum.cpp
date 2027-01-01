#include<iostream>
using namespace std;

void count(int n) {

    //base case
    if(n==0) {
        return ;
    }
    // cout<<n<<endl;   

    // count(n-1);     //from the number to base case printing
    
//from the base_case till_num printing
    count(n-1);
                          //recursive reln
    cout<<n<<endl;

}
int main() {


    int n;
    cin>>n;

    count(n);
}