
class Solution {
public:
    bool isAnagram(string s, string t) {
        int n=s.length();
        int m=t.length();
        if(m!=n)
            return false;
        map<char,int> a;
        map<char,int> b;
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


