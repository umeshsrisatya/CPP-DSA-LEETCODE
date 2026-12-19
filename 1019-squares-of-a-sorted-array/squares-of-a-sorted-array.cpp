class Solution {
public:
    vector<int> sortedSquares(vector<int>& arr) {
        int n = arr.size();
        int l = 0;
        int r = n - 1;
        int last = n - 1;
        vector<int> temp(n, 0);
        while (l <= r) {
            if (abs(arr[l]) > abs(arr[r])) {
                temp[last] = arr[l] * arr[l];
                last--;
                l++;
            } else {
                temp[last] = arr[r] * arr[r];
                r--;
                last--;
            }
        }
        return temp;
    }
};