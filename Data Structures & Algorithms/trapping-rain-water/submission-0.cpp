class Solution {
public:
    int trap(vector<int>& height) {
        int water = 0;
        int i = 0;
        int j = height.size()-1;
        int leftMax = height[i];
        int rightMax = height[j];

        while(i<j){
            if(leftMax < rightMax){
                i++;
                leftMax=max(leftMax,height[i]);
                water+=leftMax-height[i];
            }else{
                j--;
                rightMax=max(rightMax,height[j]);
                water+=rightMax-height[j];
            }
        }

        return water;
    }
};
