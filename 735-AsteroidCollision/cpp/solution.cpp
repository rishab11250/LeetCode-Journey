#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <stack>
using namespace std;

class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;
        for(int i : asteroids){
            if(i>0){
                st.push(i);
            }
            else{
                while(!st.empty() && st.top()>0 && st.top()<-i){
                    st.pop();
                }
                if(st.empty()||st.top()<0){
                    st.push(i);
                }
                if(!st.empty() && st.top() == -i){
                    st.pop();
                }
            }
        }
        vector<int> ans(st.size());
        int i = st.size()-1;
        while(!st.empty()){
            ans[i--] = st.top();
            st.pop();
        }
        return ans;
    }
};

int main(){
    
    return 0;
}