#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;

class Solution {
public:
    int maximumCandies(vector<int>& candies, long long k) {
        long long sum = accumulate(candies.begin(),candies.end(),0LL);
        if(sum<k){
            return 0;
        }
        long long left = 1;
        long long right = sum/k;
        long long ans = 0;
        while(left<=right){
            long long mid = left + (right-left)/2;
            long long per = 0;
            for(int i : candies){
                per += i/mid;
            }
            if(per>=k){
                ans = mid;
                left = mid +1;
            }
            else{
                right = mid -1;
            }
        }
        return ans;
    }
};

int main(){
    
    return 0;
}