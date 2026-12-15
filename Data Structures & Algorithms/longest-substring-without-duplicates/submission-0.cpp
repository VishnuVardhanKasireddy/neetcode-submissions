class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> st;
        int l=0;
        int r=0;
        int result = 0;

        while(r<s.size()){
            while(st.find(s[r])!=st.end()){
                st.erase(s[l]);
                l++;
            }
            st.insert(s[r]);
            result=max(result,r-l+1);
            r++;
        }

        return result;
    }
};
