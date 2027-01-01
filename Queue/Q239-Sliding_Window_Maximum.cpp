#include<iostream>
#include<vector>
#include<deque>

using namespace std;
class tol {
public:

    vector<int> maxwindow(vector<int> nums, int k) {

        vector<int> ans;
        deque<int> dq ;

        for(int i=0;i<nums.size();i++) {

            while(!dq.empty() && dq.back()<nums[i])  {    //pop_so_that_front_elem-isalwaysgreatest
                dq.pop_back();
            }
            
            dq.push_back(nums[i]) ;

//popping_logic , measuring dist_to_carefully pop it (means_checking_itsin rangeof windowsize)
            if(i>=k && nums[i-k] == dq.front()) {
                dq.pop_front();
            }            

// obv_the-max_ele_is-stored on front_so push_it until its in the window range
            if(i>=k-1) {
                ans.push_back(dq.front()) ;
            }

        }

        return ans;

    }

};



int main() {

    vector<int> nums = {1,-1};

    int k= 1;

    tol jo ;
    vector<int> res = jo.maxwindow(nums,  k) ;

    cout<<"max sliding window :- ";
    for(int i=0;i<res.size();i++) {
        cout<<res[i]<<" ";
    }

}


//logic started with stack as it needs to store largest element , but problem comes when need delete the front , so then use queue fail to give that also
//then used combo of both, to_access_any-element-asi_want