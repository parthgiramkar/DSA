#include<iostream>
using namespace std;
#include<vector>
#include<stack>

class uno {
public:
    int evalRPN(vector<string>& tokens) {

//base case
        if(tokens.size() == 1) {
            return stoi(tokens[0]);
        }

        stack<int> st;
        int sum = 0;
        for(int i=0;i<tokens.size();i++) {

            if(tokens[i] == "+") {
                int n = st.top();
                st.pop() ;

                sum = st.top() + n;
                if(!st.empty()) {
                    st.pop();
                }
                st.push(sum);

            }

            else if(tokens[i] == "-") {
                int n  = st.top();
                st.pop() ;

                sum = st.top() - n;
                if(!st.empty()) {
                    st.pop();
                }
                st.push(sum);
            }
            else if(tokens[i] == "*") {

                int n = st.top();
                st.pop() ;

                sum = st.top()* n;
                if(!st.empty()) {
                    st.pop();
                }
                st.push(sum);
            }

            else if(tokens[i] == "/") {
                int n = st.top() ;
                st.pop() ;

                sum = st.top()/ n;
                if(!st.empty()) {
                    st.pop();
                }
                st.push(sum);
            }  
            else    {
                st.push(stoi(tokens[i]));
            }  
        }

        return sum ;

    }
        
};      

int main() {

    uno no ;

    vector<string> tokens = {"10","6","9","3","+","-11","*","/","*","17","+","5","+"} ;

    cout<<"Value of the expression - "<<no.evalRPN(tokens) ;


}