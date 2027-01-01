class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> result;
        vector<int> subset;
        solve(nums,0,subset,result);

        return result;
    }
private:
    void solve(vector<int>& nums,int i,vector<int>& subset,vector<vector<int>>& res){
        if(i>=nums.size()){
            return res.push_back(subset);
        }

        subset.push_back(nums[i]);
        solve(nums,i+1,subset,res);
        subset.pop_back();
        solve(nums,i+1,subset,res);
    }
};
