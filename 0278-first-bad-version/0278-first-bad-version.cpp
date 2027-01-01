// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int left =0;
        int end = n;
        int firstIndex=-1;
        while(left<=end){
            int mid = left+(end-left)/2;
            if(isBadVersion(mid)){
                firstIndex = mid;
                end = mid -1;
            }
            else{
                left = mid+1;
            }
        }
        return firstIndex;
    }
};