#include<iostream>
#include<vector>
using namespace std;;

class fleet {
public:

    vector<double> getCollisionTimes(vector<vector<int>> cars) {
        
        vector<double> ans(cars.size() , -1) ;
        vector<int> st;       //for index_pos's(likestack)

        for(int i=cars.size()-1;i>=0;i--) {

            int pos = cars[i][0] , speed = cars[i][1] ;

            while(!st.empty()) {

                int x=st.back() ;
                if(cars[x][1] >= speed || (ans[x] > 0 && (double)(cars[x][0] - pos ) / (speed - cars[x][1]) >= ans[x]) ) 
   // when its_postive& takes more time , can't be added as its front car has_been_alreadycollided with other front_one
               {
                    st.pop_back();
                    
                }
                else {
                    break;        // collision_occured
                }

            }
            
            if(!st.empty()) {
                ans[i] = (double)(cars[st.back()][0] - pos ) / (speed - cars[st.back()][1] ) ;
            }

            st.push_back(i) ;     // tracking index
            
        }

        return ans ;

    }

};


int main() {

    fleet two ;

    vector<vector<int>> cars = { {3,4},{5,4},{6,3},{9,1} } ;

    vector<double>res = two.getCollisionTimes(cars) ;

    cout<<"The time after which car collides - ";
    for(int i=0;i<res.size();i++) {
        cout<<res[i]<<" " ;
    }

}