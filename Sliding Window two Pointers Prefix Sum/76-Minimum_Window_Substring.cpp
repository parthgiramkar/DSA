#include<iostream>
#include<string>
#include<vector>
#include<climits>  
using namespace std;

class hashh {
public:
    string minWindow(string s, string t) {

/* using two pointers and 2 vectors

        vector<int> given(128,0) ;         // includinglower&_uppercase
        vector<int> target(128,0) ;        // the char's we need

        for(char i:t) {
            target[i]++;
        }
        int l=0,r=0 ,j=0,i=0 , mini = INT_MAX ;

        while(r!=s.size()) {

            given[s[r]]++;

            if(given[s[r]] <= target[s[r]]) {    // if greater than not present in t only ,also handles duplicates
                j++;
            }

            while(j == t.size()) {    //found valid window
                int res = r-l+1;

                if(res<mini ) {
                    mini = res;
                    i = l;
                }

                if(given[s[l]] <= target[s[l]]) {   //means the given is containing char_of validwindow then only it needs to reduced
                    j--;
                }
                given[s[l]]--;       
                l++;
            }
            r++;
        }
        return mini == INT_MAX ? "":s.substr(i,mini);     // to aovid mle and tle as i/p is 1e5 so directly returned string , otherwise due to repeated cpoying of min string mle occurs            
*/


// using two pointers and 1 vector

        vector<int> target(128,0) ;

        for(int i:t) {
            target[i]++;
        }
        int l=0,r=0 ,j=0, mini = INT_MAX , i=0;

        while(r!=s.size()) {

            if(target[s[r]] > 0) {         // target char's will have freq>0
                j++;
            }
            target[s[r]]--;          //cut the freq (if dont need than in -ve it willgo)

            while(j == t.size()) {    //found valid window
                int res = r-l+1;

                if(res<mini ) {
                    mini = res;
                    i = l ;         // didnot store string directly to avoid MLE
                }

                target[s[l]]++; 
                if(target[s[l]] > 0) {   // char of valid window need to remove
                    j--;
                }
                l++;

            }
            r++;
        }
        return mini == INT_MAX ? "":s.substr(i,mini);       

    }
};
     

int main() {
    hashh substrn ;
    string s = "ADOBECODEBANC";
    string t = "ABC";
    cout<<"Minimum Window Substring : - "<<substrn.minWindow(s,t) ;
}