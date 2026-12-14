#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        unordered_map<char,int> map;
        for(char s:magazine){
            map[s]++;
        }
        for(char s:ransomNote){
            if(map[s] <= 0){
                return false;
            }
            map[s]--;
        }
        return true;
    }
};

int main(){
    
    return 0;
}