class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        set<int> s;

        for(int i : nums) {
            s.insert(i);
        }

        int ans = 0;

        for(int i : s) {
            if(!s.contains(i - 1)) {
                int currans = 1;

                while(s.contains(i + 1)) {
                    currans++;
                    i++;
                }

                ans = max(ans, currans);
            }
        }

        return ans;
    }
};