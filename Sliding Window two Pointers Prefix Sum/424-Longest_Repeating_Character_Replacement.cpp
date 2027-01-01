#include<iostream>
#include<vector>
using namespace std;

class mac {
public :
    int characterReplacement(string s, int k) {

        vector<int> vic(26,0) ;        // all char's initialising use int for overflow(char) 

        int l=0,r=0 ,maxfreq=0,maxlen=0 ;

        while(r!=s.size()) {

            vic[s[r]-'a']++;        //for_particualr_char
            maxfreq = max(maxfreq , vic[s[r]-'a'] ) ; 

            int len  = r-l+1 - maxfreq  ;     // getting logic from checking the current window size is less<= k or not 
            
            while(len > k) {        //exceeds the window

                vic[s[l]-'a']-- ;
                
                l++;
                len = r-l+1 - maxfreq ;
            } 
            maxlen = max(maxlen , r-l+1) ;
            r++;
        }

        return maxlen ;
    }
};

int main() {

    mac mack ;
    string s = "aaabbccd" ;                       // only lowerrcase
    int k = 2 ;
    cout<<"longest substring containing_same letter : - "<<mack.characterReplacement(s, k) ;

}



// intution to use sliding window , need to return the max.length of samechar  given in problem
// so naturally got the intution nothing more else , need to use two pointers
// also need to maintain counter - so for each char so- vector