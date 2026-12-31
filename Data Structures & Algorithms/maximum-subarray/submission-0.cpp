class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int curr = 0;
        int maxsum = nums[0];
        for(int num : nums){
            if(curr<0){
                curr=0;
            }
            curr+=num;
            maxsum=max(maxsum,curr);
        }

        return maxsum;
    }
};
