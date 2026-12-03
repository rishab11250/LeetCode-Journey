#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) {
        int left = 1;
        int right = n;
        int mid;
        while(left<right){
            mid = left+(right-left)/2;
            if(guess(mid) == 0) return mid;
            if(guess(mid) == 1) left = mid +1;
            else right = mid;
        }
        return left;
    }
};

int main(){
    
    return 0;
}