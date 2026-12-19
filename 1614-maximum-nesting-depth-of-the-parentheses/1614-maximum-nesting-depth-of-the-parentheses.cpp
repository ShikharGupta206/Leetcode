class Solution {
public:
    int maxDepth(string s) {
        int n=s.size();
        int ans=0;
        int left=0;
        int right=0;
        
        for(int i=0;i<n;i++){
            if(s[i]=='('){
                left++;
            }
            if(s[i]==')') right++;
            int count=left-right;
            ans=max(ans,count);
        }
        return ans;
    }
};