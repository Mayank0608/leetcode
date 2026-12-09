class Solution {
public:
    int numRescueBoats(vector<int>& arr, int limit) {
        sort(arr.begin(), arr.end());
        int n = arr.size();
        int boats = 0;
        int i =0, j= n-1;
        while(i<j){
            if(arr[i]+ arr[j] > limit){
                j--;
                boats++;
            }else {
                i++;
                j--;
                boats++;
            }
        }
        if(i == j){
            boats++;
        }
        return boats;
    }
};