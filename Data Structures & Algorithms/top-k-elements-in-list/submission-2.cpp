#include <bits/stdc++.h>
using namespace std;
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
        int max_i=0;
        for(auto & i:m)
        {
            if (i.second>max_i)
            {
                max_i=i.second;
            }
        }
        vector<vector<int>> v(max_i+1);
        for(auto & i:m)
        {
            v[i.second].push_back(i.first);
        }
        vector<int> r;
        for(int i=v.size()-1;i>0;i--)
        {
            for(auto &j:v[i])
            {
                r.push_back(j);
                if(r.size()==k)
                {
                    return r;
                }
            }
        }
        return r;
    }
};
