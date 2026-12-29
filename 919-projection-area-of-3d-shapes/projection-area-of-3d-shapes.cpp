class Solution {
public:
    int projectionArea(vector<vector<int>>& grid) {
        int a=0;
        int n=grid.size();
        for(int i=0;i<n;i++){
            int rm=0,cm=0;
            for(int j=0;j<n;j++){
                if(grid[i][j]) a++;
                rm=max(rm,grid[i][j]);
                cm=max(cm,grid[j][i]);
            }
            a+=rm+cm;
        }
        return a;
    }
};