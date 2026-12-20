class Solution {
public:
    int characterReplacement(string s, int k) {
        char a; int freq=0;
        unordered_map<char,int>mp;
        int left=0,right=0,ans=0;

        while(right<s.size()){
            mp[s[right]]++;
            if(mp[s[right]]>freq){
                freq=mp[s[right]];
                a=s[right];
            }
            int windowLength=right-left+1;
            int replacement = windowLength-freq;

            if(replacement > k) {
                mp[s[left]]--;
                left++;
            }

            ans = max(ans, right - left + 1);
            right++;
        }
        return ans;
    }
};
