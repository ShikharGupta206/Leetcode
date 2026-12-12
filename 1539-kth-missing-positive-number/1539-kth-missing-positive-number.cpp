class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int n=arr.size();
        int low=0;
        int high=n-1;
        while(low<=high){
            int mid=(low+high)/2;
            int missing=arr[mid]-(mid+1);
            // Subtracting the indexes 7-4=3 missing numbers
            if(missing<k){
                low=mid+1;
            }
            else{
                high=mid-1;
            }
            
        }
        return low+k;
        // A full derivation in the copy
    }
};