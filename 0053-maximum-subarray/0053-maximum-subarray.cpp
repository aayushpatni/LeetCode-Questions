class Solution {
public:
    int maxSubArray(vector<int>& arr) {
        int curr=arr[0],best=arr[0];
       for(int i=1;i<arr.size();i++)
       {
        curr=max(arr[i],curr+arr[i]);
        best=max(best,curr);
       }    
       return best;
    }
};