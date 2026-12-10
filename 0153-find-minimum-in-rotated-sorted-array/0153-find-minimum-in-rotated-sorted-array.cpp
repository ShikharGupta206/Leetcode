class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int low=0;
        int high=n-1;
        int min=nums[0];
        while(low<=high){
            int mid=low+(high-low)/2;
            if(nums[mid]<min){
                min=nums[mid];
            }
            if(nums[mid]>nums[low]){
                if(nums[low]<min){
                    high=mid-1;
                }
                else{
                    low=mid+1;
                }
            }
            else{
                if(nums[high]<min){
                    low=mid+1;
                }
                else{
                    high=mid-1;
                }
            }
        }
        return min;
    }
};