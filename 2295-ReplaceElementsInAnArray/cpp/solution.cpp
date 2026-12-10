#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <unordered_map>
using namespace std;

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> map;
        for(int i = 0;i<nums.size();i++){
            map[nums[i]]=i;
        }
        for(auto i : operations){
            int old = i[0];
            int newn = i[1];
            nums[map[old]] = newn;
            int index = map[old];
            nums[index] = newn;
            map.erase(old);
            map[newn] = index;
        }
        return nums;
    }
};

int main(){
    
    return 0;
}