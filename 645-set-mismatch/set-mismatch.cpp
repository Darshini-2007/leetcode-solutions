class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        unordered_set<int> hashSet;
        vector<int> res;
        for(int num:nums){
            if(hashSet.count(num)) res.push_back(num);
            hashSet.insert(num);
        }
        for(int i=1;i<=nums.size();i++){
            if(!hashSet.count(i)){
                res.push_back(i);
                break;
            }
        }
        return res;
    }
};