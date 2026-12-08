class Solution {
public:
    vector<int> twoSum(vector<int>& arr, int target) {
        vector<int>ans(2);
        int n = arr.size();
        int a = 0;
        int b = n-1;
        for(int i = 0; i<n; i++){    
            if(arr[a]+arr[b] > target){
                b--;
            }else if(arr[a]+arr[b] < target){
                a++;
            }else {
                ans[0] = a+1;
                ans[1] = b+1;
            }

        }
        return ans;
    }
};