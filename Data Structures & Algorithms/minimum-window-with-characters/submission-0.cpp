class Solution {
public:
    string minWindow(string s, string t) {
        if(s.length()<t.length() || t.empty())
            return "";

        unordered_map<char,int> cnt,window;
        for(char c:t){
            cnt[c]++;
        }

        int l=0,have=0,need=cnt.size();
        int resLen=INT_MAX;
        pair<int,int> result;
        for(int r=0;r<s.length();r++){
            window[s[r]]++;
            if(cnt.count(s[r]) && window[s[r]]==cnt[s[r]]){
                have++;
            }
            while(have==need){
                if((r-l+1)<resLen){
                    resLen=r-l+1;
                    result={l,r};
                }
                window[s[l]]--;
                if(cnt.count(s[l]) && window[s[l]]<cnt[s[l]]){
                    have--;
                }
                l++;
            }

        }

        return resLen==INT_MAX ? "" : s.substr(result.first,result.second-result.first+1);
    }
};
