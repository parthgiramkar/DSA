#include<iostream>
#include<unordered_map>
#include<vector>

using namespace std ;

class Solu {
public:
    int totalFruit(vector<int> fruits) {
        
       unordered_map<int,int> mpp1 ;
       unordered_map<int,int> mpp2 ;

       int l=0 , r=0 ,maxi=0;

        while(r!= fruits.size())  {

            mpp1[fruits[r]]++ ;

            if(mpp1.size()>2) {      // max_limit reached of having_two baskets
                mpp1[fruits[l]]-- ;
                
                if(mpp1[fruits[l]]==0) {
                    mpp1.erase(fruits[l]) ;
                }
                l++;                  // move to reduce the size of map to 2
                
            }
            maxi = max(maxi , r-l+1) ;
            r++;

        }

        return maxi ;

    }

};

int main() {

    Solu rose ;
    vector<int> fruits = {3,3,3,1,2,1,1,2,3,3,4} ;
    cout<<"maximum number of fruits you can pick : - "<<rose.totalFruit(fruits) ;
    

}




// intution was - that the problem state to return the max no.of fruits and and it depends on the
// total no.of fruits in straight line , (in regard to condn) that gave hint to use sliding window and need to store 
// counter of each fruit type - unorderd_map