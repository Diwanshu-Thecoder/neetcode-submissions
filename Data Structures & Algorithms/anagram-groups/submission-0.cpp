class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>,vector<string>>mp;
        for(string c:strs){
            vector<int>m(26,0);
            for(char d:c){
                m[d-'a']++;
            }
            mp[m].push_back(c);
        }
        vector<vector<string>>ans;
        for(auto it:mp){
            ans.push_back(it.second);
        }
 return ans;   }
};
