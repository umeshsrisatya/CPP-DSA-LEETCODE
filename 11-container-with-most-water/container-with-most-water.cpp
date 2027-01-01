class Solution {
public:
    int maxArea(vector<int>& h) {
        int start = 0;
        int end = h.size()-1;
        int maxWater = INT_MIN;
        while (start <= end) {
            int water = min(h[start], h[end]) * (end - start);
            maxWater = max(water, maxWater);
            if(h[start]<h[end]){
                start++;
            }else{
                end--;
            }
        }
        return maxWater;
    }
};