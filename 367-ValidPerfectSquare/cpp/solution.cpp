#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Solution{
public:
    bool isPerfectSquare(int num){
        if (1 == num) return true;
        int left = 2;
        int right = num / 2;
        while (left <= right){
            long mid = left + (right - left) / 2;
            if (mid * mid == num){
                return true;
            }
            else if (mid * mid < num){
                left = mid + 1;
            }
            else{
                right = mid - 1;
            }
        }
        return false;
    }
};

int main(){
    return 0;
}