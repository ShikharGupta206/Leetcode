class Solution {
public:
    int smallest(vector<int> &bloomday){
        int a=INT_MAX;
        for(int x : bloomday){
            if(x<a) a=x;
        }
        return a;

    }
    int largest(vector<int> &bloomday){
        int a=INT_MIN;
        for(int x : bloomday){
            if(x>a) a=x;
        }
        return a;

    }
    
    int minDays(vector<int>& bloomDay, int m, int k) {
        int n=bloomDay.size();

        int x=smallest(bloomDay);
        int y=largest(bloomDay);
        int low=x;
        int high=y;
        int ans=-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            int count=0;
            int basket =0;
            for(int x : bloomDay){
            if(x<=mid){
                count++;
                if(count==k){
                    basket++;
                    count=0;
                }
             }
             else{
                count=0;
             }
        }
           if(basket>=m){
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