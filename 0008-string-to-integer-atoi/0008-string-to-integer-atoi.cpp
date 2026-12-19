class Solution {
public:
    int myAtoi(string s) {
        int n=s.size();
        string ans="";
        int i=0;
            while(i<n && s[i]==' ') i++;
            if(i<n && (s[i]=='-' || s[i]=='+')){
                ans+=s[i];
                i++;
            }
            while(i<n && s[i]=='0') i++;
            while(i<n && isdigit(s[i])) {
                ans+=s[i];
                i++;
            }
            if(ans=="" || ans=="-"||ans=="+") return 0;
            long long num=0;
            int sign=1;
            i=0;
            if(ans[i]=='-'|| ans[i]=='+') {
                if(ans[i]=='-'){
                sign=-1;
                
                }
                i++;
            }
            while(i<ans.size()){
            num=num*10+(ans[i]-'0');
            if(sign*num>INT_MAX) return INT_MAX;
            if(sign*num<INT_MIN) return INT_MIN;
            i++;
            }

        return sign*num;
    }

};