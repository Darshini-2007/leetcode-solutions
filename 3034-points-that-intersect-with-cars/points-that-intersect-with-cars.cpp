class Solution {
public:
    int numberOfPoints(vector<vector<int>>& nums) {
        sort(nums.begin(),nums.end());
        int a=0,n=nums.size();
        a=nums[0][1]-nums[0][0]+1;
        for(int i=1;i<n;i++){
            if(nums[i][1]<=nums[i-1][1]){
                nums[i][1]=nums[i-1][1];
            }
            if(nums[i][0]<=nums[i-1][1]){
                a+=nums[i][1]-nums[i-1][1];
            }
            else a+=nums[i][1]-nums[i][0]+1;
        }
        return a;
    }
};