class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if(nums1.size()>nums2.size()){
            return findMedianSortedArrays(nums2,nums1);
        }
        int m=nums1.size();
        int n=nums2.size();
        int l=0;
        int r=m;

        int total=m+n;
        int half=(total+1)/2;

        while(l<=r){
            int i=l+(r-l)/2;
            int j=half-i;

            int aleft=(i>0)?nums1[i-1]:INT_MIN;
            int aright=(i<m)?nums1[i]:INT_MAX;
            int bleft=(j>0)?nums2[j-1]:INT_MIN;
            int bright=(j<n)?nums2[j]:INT_MAX;

            if(aleft<=bright && bleft<=aright){
                if(total%2==1){
                    return max(aleft,bleft);
                }
                return (max(aleft,bleft)+min(aright,bright))/2.0;
            }
            else if(aleft>bright)
                r=i-1;
            else
                l=i+1;
        }

        return 0.0;
    }
};
