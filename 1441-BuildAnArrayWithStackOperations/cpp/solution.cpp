#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <stack>
using namespace std;

class Solution {
public:
    vector<string> buildArray(vector<int>& target, int n) {
        vector<string> ans;
        int index = 0;
        for(int i = 1;i<=n;i++){
            if(index== target.size()){
                break;
            }
            if(target[index] == i){
                ans.push_back("Push");
                index++;
            }else{
                ans.push_back("Push");
                ans.push_back("Pop");
            }
        }
        return ans;
    }
};

int main(){
    
    return 0;
}