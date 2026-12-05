#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<string>> suggestedProducts(vector<string>& products,string searchWord) {
        sort(products.begin(), products.end());
        vector<vector<string>> ans;
        vector<string> store;
        for (string s : products) {
            if (s[0] == searchWord[0]) {
                store.push_back(s);
            }
        }
        vector<string> temp;
        for (int j = 0; j < store.size() && j < 3; j++) {
            temp.push_back(store[j]);
        }
        ans.push_back(temp);
        for (int i = 1; i < searchWord.size(); i++) {
            vector<string> f;
            for (string s : store) {
                if (s.size() > i && s[i] == searchWord[i]) {
                    f.push_back(s);
                }
            }
            store = f;
            temp.clear();
            for (int j = 0; j < store.size() && j < 3; j++) {
                temp.push_back(store[j]);
            }
            ans.push_back(temp);
        }

        return ans;
    }
};

int main(){
    
    return 0;
}