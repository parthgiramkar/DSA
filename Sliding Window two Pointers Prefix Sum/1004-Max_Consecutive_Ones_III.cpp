#include<iostream>

#include<vector>
using namespace std;

class utopia {
public:
    int longestOnes(vector<int>& nums, int k) {
        
        int l = 0 , r=0 , cnt=0 , maxi = 0 ;
        while(r!= nums.size()) {

            if(nums[r] == 0) {
                cnt++;
                
                if(cnt > k) {
                   
                    while(nums[l]!=0) {
                        l++;                //move_the left-one to skip_first visited zero
                    }
                    // left now point to next zero 
                    l++ , cnt -- ;     // as r has been already pointing to_the next zero(not allowed in window)
                    
                }
                
            }
            maxi = max(maxi,r-l+1) ;
            r++;
        }
        return maxi ;
        
    }

};

int main() {

    utopia hoj ;
    vector<int> nums = {0,0,1,1,0,0,1,1,1,0,1,1,0,0,0,1,1,1,1};
    int k= 3;

    cout<<"max.no of consecutive 1's after flipping  : - "<<hoj.longestOnes(nums, k) ;

}


// problem state to return_max.no of consecutive 1's pointing clearly 
// my intution went to straight to use two pointers for marking