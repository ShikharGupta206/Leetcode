class Solution {
public:
    int largest(vector<int> &piles){
        int maxi=piles[0];
        int n=piles.size();
        for(int i=1;i<n;i++){
            if(piles[i]>maxi) maxi=piles[i];
        }
        return maxi;
    }
    long long logic(vector<int> &piles,int mid){
        long long  totalh=0;
        int n=piles.size();
        for(int i=0;i<n;i++){
            totalh+=ceil((double)piles[i]/(double)mid);
        }
        return totalh;

    }
    int minEatingSpeed(vector<int>& piles, int h) {
        
        int n=piles.size();
        int low=1;
        int high=largest(piles);
        int ans=0;
        while(low<=high){
            int mid=low+(high-low)/2;
            long long totalhrs=logic(piles,mid);
            if(totalhrs<=h){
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