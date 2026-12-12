
class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        vector<int> temp;
        int n = arr.size();

        for(int i = 1; i < arr[0]; i++) {
            temp.push_back(i);
        }

        for(int i = 1; i < n; i++) {
            int x = arr[i] - arr[i-1];

            for(int j = 1; j < x; j++) {
                temp.push_back(arr[i-1] + j);
            }
        }

        int last = arr[n-1] + 1;

        while(temp.size() < k) {
            temp.push_back(last);
            last++;
        }

        return temp[k-1];
    }
};
