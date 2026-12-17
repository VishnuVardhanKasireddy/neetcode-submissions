class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        for(int i=0;i<matrix.size();i++){
            if(binary(matrix[i],target))
                return true;
        }
        return false;
    }
    bool binary(vector<int>& num,int k){
        int l=0;
        int r=num.size()-1;
        int m=0;
        while(l<=r){
            m=l+(r-l)/2;
            if(num[m]==k)
                return true;
            else if(num[m]<k)
                l=m+1;
            else
                r=m-1;
        }
        return false;
    }
};
