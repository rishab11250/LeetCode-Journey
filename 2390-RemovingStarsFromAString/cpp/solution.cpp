#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <stack>
using namespace std;

class Solution {
public:
    string removeStars(string s) {
        string ans;
        stack<char> store;
        for(char c : s){
            if(c == '*'){
                store.pop();
            }
            else{
                store.push(c);
            }
        }
        while(!store.empty()){
            ans.push_back(store.top());
            store.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};

int main(){
    
    return 0;
}