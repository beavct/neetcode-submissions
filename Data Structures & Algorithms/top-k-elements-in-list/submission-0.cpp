class Solution {
public:
    // O(nlogn)
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int> ans;

        // {freq, numero}
        vector<pair<int,int>> count(2001, {0,0});

        // O(n) = 2000
        for(int i=0; i<2001; i++)
        {
            count[i].second = i-1000;
        }

        // O(n)
        for(int num:nums)
            count[num+1000].first++;

        // (nlogn)
        sort(count.begin(), count.end(), greater<>());
        
        // O(k), k<=n
        for (int i = 0; i < k; i++) {
            ans.push_back(count[i].second);
        }

        return ans;
    }
};
