#include<iostream>
using namespace std ;
#include<unordered_map>
#include<vector>
#include<string>


class geek {
public:
    int longestKSubstr(string &s, int k) {

        unordered_map<int,int> mp ;
        int l=0,r=0, maxi = -1 ;
        
        while(r!= s.size()) {
            
            mp[s[r]-'a']++;
            
            if(mp.size()> k) {
                
                while(mp.size() != k) {
                    
                    mp[s[l]-'a']--;
                    if(mp[s[l]-'a'] == 0) {    // if_freq becomes zero then remove it
                        mp.erase(s[l]-'a') ;
                    }
                    l++;
                }
            }
            mp.size() ==k ? maxi = max(maxi,r-l+1) : maxi = -1 ;         // when_windowsize valid then only add size else NA
            
            r++;
            
        }
        
        return maxi ;
    }
    
};

int main() {
    geek go ;
    string s = "aabacbebebe" ;                       // only lowerrcase
    int k = 2 ;
    go.longestKSubstr(s,k) ;

}









