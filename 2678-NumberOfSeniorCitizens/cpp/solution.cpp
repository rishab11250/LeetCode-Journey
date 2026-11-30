#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int countSeniors(vector<string>& details) {
        int count = 0;
        for(string s : details){
            if(60<stoi(s.substr(11,2))){
                count++;
            }
        }
        return count;
    }
};

int main(){
    
    return 0;
}