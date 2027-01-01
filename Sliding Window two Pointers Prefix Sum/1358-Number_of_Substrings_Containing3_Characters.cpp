#include<iostream>
using namespace std ;

#include<vector>
#include<string>

class sub {
public:
    int numberOfSubstrings(string s) {

        vector<int> v(3,0) ;       //contains only_abc
        int l=0,r=0,cnt=0 ; 

        while(r!=s.size()) {

            v[s[r]-'a']++;     // store_allcounter

            while(v[0] >= 1 && v[1] >= 1 && v[2] >= 1 ) {   //got valid string

                v[s[l]-'a'] -- ;       //decrement ,to find next validstring in window
                l++;
            }
            cnt+=  l;      // needtocount_from left ,its index will be giving the no.of valid strings 
            //it makes in total considering all in range of(l-r)
            r++;
        }

        return cnt ;
    }

    
};



int main() {

    sub str ;
    string s;
    cout<<"Enter String containing char's (abc) : - " ;
    cin>>s;
    

    cout<<"number of substrings containing atleast_one occurence(ofabc) : - "<<str.numberOfSubstrings(s);

}


