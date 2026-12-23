class Solution {
public:
    bool isAnagram(string s, string t) {
        int n=s.size();
        int m=t.size();
        if(m>n) return false;
        if(m<n) return false;
        map<char,int> mp;
        map<char,int> temp;
        for(int i=0;i<n;i++){
            mp[s[i]]++;
        }
        for(int i=0;i<m;i++){
            temp[t[i]]++;
        }
        int x=mp.size();
        int y=temp.size();
        for(int i=0;i<n;i++){
            if(temp.find(s[i])!=temp.end()){
                if(temp[s[i]]!=mp[s[i]]) return false;
            }
            else{
                return false;
            }
        }
        return true;

    }
};