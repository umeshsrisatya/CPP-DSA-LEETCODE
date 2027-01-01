// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        // int mid = n/2;
        // if(isBadVersion(mid))
        int start = 1;
        int end = n;
        while (start <= end) {
            if (start == end) {
                return start;
            }
            int mid = start + ((end - start) / 2);
            bool midi = isBadVersion(mid);
            if (midi == true) {
                end = mid - 1;
                if(isBadVersion(end) == false){
                    return mid;
                }
            } else if (midi == false) {
                start = mid + 1;
            }
        }
        return -1;
    }
};