class Solution {
public:
    string largestOddNumber(string num) {
        int n=num.size();
        string ans="";
        int count=-1;
        for(int i=0;i<n;i++){
            int m=num[i]-'0';
            if(m%2!=0) {
                count=max(count,i);
            }
        }
        if(count==-1) return "";
        else{
            for(int i=0;i<=count;i++){
                ans+=num[i];
            }
        }
        return ans;
    }
};