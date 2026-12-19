#define pb push_back
class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();
        int fr = 0;
        int fc = 0;
        int lr = n - 1;
        int lc = m - 1;
        vector<int> ans;
        while (fr <= lr && fc <= lc) {
            // top left to right
            for (int i = fc; i <= lc; i++)
                ans.pb(mat[fr][i]);
            fr++;
            // right top to bottom
            for (int i = fr; i <= lr; i++)
                ans.pb(mat[i][lc]);
            lc--;
            // botom right to left
            if (fr <= lr) {
                for (int i = lc; i >= fc; i--)
                    ans.pb(mat[lr][i]);
                lr--;
            }
            // left bottom to up
            if (fc <= lc) {
                for (int i = lr; i >= fr; i--)
                    ans.pb(mat[i][fc]);
                fc++;
            }
        }
        return ans;
    }
};