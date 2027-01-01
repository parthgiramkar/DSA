#include <vector>
#include <iostream>
using namespace std;
#include<algorithm>

class lambo {
public:

    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        
        vector<pair<int , int >> ans ;        //O(n)
// to store pos_with_resp_to speed

        int cnt=0;
        for(int i=0;i<position.size();i++) {

            ans.push_back({position[i] , speed[i]}) ;

        }
//inorderof  _nearer elem of target , as car_can_pass_only_when it is behind_the other car
        sort(ans.rbegin(),ans.rend()) ;          //O(nlogn)
        
        vector<double> res ;
        for(int i=0;i<position.size();i++) {
//based on time_gonna _take to reach_target
            double val = (double)( target - ans[i].first) / ans[i].second ;
            res.push_back(val) ;
        
        }

        double fleet = 0 ;    // to track_interms of decimal
        for(double i=0;i<res.size();i++) {
            if(res[i] > fleet ) {
                cnt++;
                fleet = res[i] ;
            }
           

        }
        return cnt;

    }

};


int main() {


    vector<int> position = {0,2,4} ;
    vector<int> speed = {4,2,1} ; 

    int target = 100 ;

    lambo lo ;
    cout<<"number of car fleets that will arrive at the destination - " << lo.carFleet(target,position,speed) ;

}