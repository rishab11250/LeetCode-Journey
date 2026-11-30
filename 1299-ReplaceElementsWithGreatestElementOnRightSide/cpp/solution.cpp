#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int biggest = -1;
        int n = arr.size();
        for(int i = arr.size()-1;i>=0;i--){
            int current = arr[i];
            arr[i]=biggest;
            biggest = max(biggest,current);
        }
        return arr;
    }
};

int main(){
    
    return 0;
}