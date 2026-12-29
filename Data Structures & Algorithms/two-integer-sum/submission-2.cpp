#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> t;
        unordered_map<int, int> a; // Maps needed_value -> index_of_first_number
        
        for (int i = 0; i < nums.size(); i++) {
            // 1. Check BEFORE inserting so we never match index i with itself
            if (a.count(nums[i])) {
                t.push_back(a[nums[i]]); // Smaller index (stored earlier)
                t.push_back(i);          // Current larger index
                return t;
            }
            
            // 2. Record what value this element needs to reach target
            a[target - nums[i]] = i;
        }
        
        return t;
    }
};
