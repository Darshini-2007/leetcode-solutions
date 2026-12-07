class Solution {
public:
    int minCostToMoveChips(vector<int>& position) {
        int n=position.size();
        int a=0,b=0;
        for(int i=0;i<n;i++){
            if(position[i]%2==0)a++;
            else b++;
        }
        return a>b?b:a;
    }
};