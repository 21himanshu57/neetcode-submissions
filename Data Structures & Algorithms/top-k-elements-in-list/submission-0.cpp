#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) 
    {
        unordered_map<int,int> m;
        for(auto & i:nums){
            m[i]+=1;
        }
        vector<vector<int>> v(nums.size()+1);
        for(auto & i:m){
            v[i.second].push_back(i.first);
        }
        vector<int> r;
        for (int i=nums.size();i>0;i--){
            for(auto &j:v[i]){
                r.push_back(j);
                if(r.size()==k){
                    return r;
                }
            }
        }
        return r;
    }
};
