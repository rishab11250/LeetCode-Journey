#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <stack>
using namespace std;

class Solution {
public:
    string makeGood(string s) {
        stack<char> st;
        for(char c : s){
            if(!st.empty()&& 32==abs(c-st.top())){
                st.pop();
            }
            else{
                st.push(c);
            }
        }
        string ans;
        while(!st.empty()){
            ans = st.top() + ans;
            st.pop();
        }
        return ans;
    }
};

int main(){
    
    return 0;
}