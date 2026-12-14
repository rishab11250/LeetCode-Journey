#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canJump(vector<int>& nums) {
        int longest = 0;
        for(int i  = 0;i<nums.size();i++){
            if(i>longest) return false;
            longest = max(longest,i+nums[i]);
        }
        return true;
    }
};

int main(){
    
    return 0;
}