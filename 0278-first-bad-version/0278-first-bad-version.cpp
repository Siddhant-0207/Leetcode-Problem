// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int left =1;
        int high =n;
        while(left<high){
        int mid =  left +(high -left)/2;
        if(isBadVersion(mid)){
            high = mid;
        }
        else{
            left = mid +1;
        }
        }
        return left;
    }
};