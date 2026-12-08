#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int window = 0;
        int satisfy = 0;
        for(int i = 0;i<customers.size();i++){
            if(grumpy[i]==0){
                satisfy += customers[i];
            }
        }
        for(int i = 0;i<minutes;i++){
            if(grumpy[i]==1){
                window += customers[i];
            }
        }
        int ans = window;
        for(int i = minutes;i<customers.size();i++){
            if (grumpy[i - minutes] == 1) {
                window -= customers[i - minutes];
            }
            if (grumpy[i] == 1) {
                window += customers[i];
            }
            ans = max(ans,window);
        }
        return ans+satisfy;
    }
};

int main(){
    
    return 0;
}