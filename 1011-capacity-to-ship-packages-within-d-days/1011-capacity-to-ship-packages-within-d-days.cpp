class Solution {
public:
    int smallest(vector<int> w){
        int a=INT_MIN;
        for(int x:w){
            if(x>a) a=x;
        }
        return a;
    }
    int largest(vector<int> w){
        int sum=0;
        for(int x:w){
            sum+=x;
        }
        return sum;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int x=smallest(weights);

        int y=largest(weights);
        int n=weights.size();
        int ans=0;
        int low=x;
        int high=y;
        
        while(low<=high){
            int mid=low+(high-low)/2;
            int day=1;
            int sum=0;
            for(int x:weights){
                
                if(sum+x>mid){
                    day++;
                    sum=x;

                }
                else{
                    sum+=x;
                }
                
            }
            if(day<=days){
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