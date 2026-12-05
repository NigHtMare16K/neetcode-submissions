class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int> seen(256, 0);

        for (int i = 0; i < s1.size(); i++) {
            seen[s1[i] - 'a']++;
        }

        int count = 0;
        int n = s1.size();
        bool ans = false;

        int i = 0;
        int j = 0;

        while (j < s2.size()) {
            if (seen[s2[j] - 'a'] > 0) {
                int start = j; 
                i = j;
                
                while (j < s2.size() && seen[s2[j] - 'a'] > 0) {
                    seen[s2[j] - 'a']--;
                    count++;
                    j++;
                }

                if (count == n) {
                    return true;
                }

                while (i < j) {
                    seen[s2[i] - 'a']++;
                    i++;
                }
                
                j = start; // Reset j so j++ moves to start + 1
            }

            count = 0;
            j++;
        }

        return ans;
    }
};

