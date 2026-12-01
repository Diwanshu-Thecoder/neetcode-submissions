class Solution {
public:
vector<int> topKFrequent(vector<int>& nums, int k) {
vector<int> ans;

    priority_queue<pair<int, int>,
                   vector<pair<int, int>>,
                   greater<pair<int, int>>> pq;

    unordered_map<int, int> mp;

    // Count the frequency of each number
    for (int i = 0; i < nums.size(); i++) {
        mp[nums[i]]++;
    }

    // Maintain a min-heap of size k
    for (auto it : mp) {
        pq.push({it.second, it.first});

        if (pq.size() > k) {
            pq.pop();
        }
    }

    // Extract the k most frequent elements
    while (!pq.empty()) {
        ans.push_back(pq.top().second);
        pq.pop();
    }

    return ans;
}

};