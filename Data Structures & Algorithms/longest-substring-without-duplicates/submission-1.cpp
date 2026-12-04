class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<bool> seen(256,false);

        int i = 0;
        int j = 0;
        int ans = 0;

        while(j<s.size()){
            if(seen[s[j]] == false){
                seen[s[j]] = true;
                j++;
                ans = max(ans, j-i);
            }else{
                while(seen[s[j]] == true){
                    seen[s[i]] = false;
                    i++; 
                }
            }
        }

        return ans;
    }
};
