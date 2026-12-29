class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // O(n)
        // Pega a frequência de cada elemento
        unordered_map<int, int> freq;
        for (int num : nums) {
            freq[num]++;
        }

        // Índice = frequência, Valor = lista de números com essa frequência
        int n = nums.size();
        vector<vector<int>> buckets(n + 1);
        // O(n)
        for (const auto& [num, f] : freq) {
            buckets[f].push_back(num);
        }

        vector<int> ans;
        ans.reserve(k);
        // Percorre da maior frequência para a menor
        // O(n) também
        for (int i = n; i >= 1 && ans.size() < k; i--) {
            for (int num : buckets[i]) {
                ans.push_back(num);
                if (ans.size() == k) {
                    return ans;
                }
            }
        }

        return ans;
    }
};