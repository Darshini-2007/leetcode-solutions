class Solution {
public:
    vector<vector<int>> allCellsDistOrder(int rows, int cols, int rCenter, int cCenter) {
        vector<vector<int>> a;
        for(int i=0;i<rows;i++){
            for(int j=0;j<cols;j++){
                a.push_back({i,j});
            }
        }
        sort(a.begin(),a.end(),[&](auto& a,auto& b){
            return (abs(rCenter-a[0])+abs(cCenter-a[1])<abs(rCenter-b[0])+abs(cCenter-b[1]));
        });
        return a;
    }
};