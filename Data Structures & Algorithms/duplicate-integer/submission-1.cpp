class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        map <int,int> m;
        for(auto i:nums){
            m[i]=i;

        }
        if (m.size()==nums.size())
            return false;
        return true;    
    }
};