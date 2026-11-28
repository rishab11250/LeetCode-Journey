#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <stack>
using namespace std;

class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        stack<int> check;
        int n = 0;
        int m = 0;
        while(true){
            if(n==pushed.size() && m==popped.size()){
                break;
            }
            if(n==pushed.size() && !check.empty() && check.top()!=popped[m]){
                return false;
            }
            else if(!check.empty()&&popped[m]==check.top()){
                m++;
                check.pop();
            }
            else{
                check.push(pushed[n]);
                n++;
            }
        }
        return true;
    }
};

int main(){
    
    return 0;
}