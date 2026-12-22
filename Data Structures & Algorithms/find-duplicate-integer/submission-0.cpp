class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int i=0,j=0;

        while(true){
            i=nums[i];
            j=nums[nums[j]];

            if(i==j)
                break;
        }

        int k=0;
        while(true){
            i=nums[i];
            k=nums[k];

            if(i==k)
                return i;
        }
    }
};
