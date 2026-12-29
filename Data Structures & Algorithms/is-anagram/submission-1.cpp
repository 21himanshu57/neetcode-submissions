
class Solution {
public:
    bool isAnagram(string s, string t) {
    
        if(s.length()!=t.length()) // Fix: Check if lengths are NOT equal
            return false;
        unordered_map<char,int> a;
        unordered_map<char,int> b;
        for(auto i:s){
            a[i]+=1;
        }
        for(auto i:t){
            b[i]+=1;
        }
        if(b==a)
            return true;
        return false;
    }
};


