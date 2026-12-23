class Solution {
public:
    int uniquePaths(int m, int n) {
        std::vector<int> ar(n,1);
        for(int i=1;i<m;i++){
            std::vector<int> cr(n,1);
            for(int j=1;j<n;j++){
                cr[j]=cr[j-1]+ar[j];
            }
            ar=cr;
        }
        return ar[n-1];
    }
};