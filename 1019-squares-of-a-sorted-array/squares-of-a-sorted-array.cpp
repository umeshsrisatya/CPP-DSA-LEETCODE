class Solution {
public:
    vector<int> sortedSquares(vector<int>& arr) {
        int n = arr.size();
        int l = 0;
        int r = n - 1;
        int last = n - 1;
        vector<int> temp(n, 0);
        while (l <= r) {
            int left = arr[l] * arr[l];
            int right = arr[r] * arr[r];
            if (left > right) {
                temp[last] = (left);
                last--;
                l++;
            } else {
                temp[last] = (right);
                r--;
                last--;
            }
        }
        return temp;
    }
};