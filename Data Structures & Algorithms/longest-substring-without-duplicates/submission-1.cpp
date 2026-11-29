class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char>st;
        int ans=0;int idx=0;

        for(int i=0;i<s.size();i++){
            if(st.find(s[i])==st.end()){
                st.insert(s[i]);
            }else{
                ans=max(ans, (int)st.size());
                
                while(st.find(s[i])!=st.end()){
                    st.erase(s[idx]);
                    idx++;
                }
                st.insert(s[i]);

            }
        }
        ans=max(ans,(int)st.size());
        return ans;
    }
};
