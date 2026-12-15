class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char,int> mp;
        int maxf = 0,result = 0,l = 0,r = 0;

        while(r<s.size()){
            mp[s[r]]++;
            maxf=max(maxf,mp[s[r]]);

            if((r-l+1)-maxf > k){
                mp[s[l]]--;
                l++;
            }
            result = max(result,(r-l+1));

            r++;
        }

        return result;
    }
};
