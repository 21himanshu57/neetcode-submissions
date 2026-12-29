#include<bits/stdc++.h>
using namespace std;
 vector<int> st(const string &s) 
    {
        vector<int> a(26);
        for(auto i:s)
        {
            a[i-'a']++;
        }
        return a;
    }
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
    map<vector<int>,vector<string>> m;
    for(auto &et: strs){
        m[st(et)].push_back(et);
    }
    vector<vector<string>> v(m.size());
    int k=0;
    for(auto & i:m){
        v[k]=i.second;
        k++;
    }
    return v;
    }
};
