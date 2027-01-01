#include<string>
#include<iostream>
#include<climits>                        // for INT_MAX

using namespace std;

class Window {
public:
    string minWindow(string& s1, string& s2) {

        int l=0,r=0 , j=0 , mini = INT_MAX;
        string outp="" ;
        
        while(r!=s1.size()) {
            
            if(s1[r] == s2[j]) {
                j++ ;
            }
            
            if(j == s2.size()) {      // j - s2.size()to compare with
                
                l = r;            // to save_thelastindex_of valid_window
                j-- ;
               
                while(j>=0) {
                    if(s1[l] == s2[j]) {
                        j--;
                    }
                    l -- ;
                }
                l++ ;       
                int res = r-l+1 ;
                
                if(res < mini) {             // taking the first_recorded_minimum_only
                    mini = min(mini , res) ;
                    outp = s1.substr(l,res) ;       // substr(index,length)
                }

                j=0 ;       // to check for nextvalid window
                r = l;    // start from next starting pt of valid window
            }
            r++;
        }

        return outp;
    }

};

int main() {

    Window wid ;
    string s1 = "abcdebdde";          // only lowercase
    string s2="bde";
    cout<<"Minimum Window Subsequence : - "<<wid.minWindow(s1,s2) ;
    

}
