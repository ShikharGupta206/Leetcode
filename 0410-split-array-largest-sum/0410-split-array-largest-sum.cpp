class Solution {
public:
    int largest(vector<int> n){
        int a=INT_MIN;
        for(int x:n){
            if(x>a) a=x;
        }
        return a;
    }
    int sum(vector<int> n){
        int sum=0;
        for(int x:n){
            sum+=x;
        }
        return sum;
    }
    int split(vector<int> &nums,int mid){
        int s=0;
        int p=1;
        for(int x:nums){
            
            if(s+x<=mid){
                s=s+x;
                

            }
            else{
                p++;
                s=x;
            }
        }
            return p;
    }
    int splitArray(vector<int>& nums, int k) {
        int low=largest(nums);
        int high=sum(nums);
        int ans=0;
        while(low<=high){
            int mid=low+(high-low)/2;
            int s=split(nums,mid);
            
            if(s>k){
                low=mid+1;

            }
            else{
                high=mid-1;
            }
        }
        return low;
    }
};