class Solution {
public:
    int largest(vector<int> &nums){
        int n=nums.size();
        int maxi=nums[0];
        for(int i=1;i<n;i++){
            if(nums[i]>=maxi) maxi=nums[i];
        }
        return maxi;
    }
    long long divisor(vector<int> &nums,int mid){
        long long totalsum=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            totalsum+=ceil((double)nums[i]/(double)mid);
        }
        return totalsum;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int n=nums.size();
        int low=1;
        int high=largest(nums);
        int ans=0;
        while(low<=high){
            int mid=low+(high-low)/2;
            long long sum=divisor(nums,mid);
            if(sum<=threshold){
                ans=mid;
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return ans;
    }
};