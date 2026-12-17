class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int l=1,r=-1;
        for(int i=0;i<piles.size();i++){
            r=max(r,piles[i]);
        }

        int mid=0,ans=0;
        while(l<=r){
            mid=l+(r-l)/2;
            long long rate=validRate(piles,mid);
            if(rate<=h){
                ans=mid;
                r=mid-1;
            }else 
                l=mid+1;
        }

        return ans;
    }
    long long validRate(vector<int>& piles,int k){
        long long computed_h=0;

        for(int i=0;i<piles.size();i++){
            computed_h+=ceil((double)piles[i]/k);
        }
        
        return computed_h;
    }
};
