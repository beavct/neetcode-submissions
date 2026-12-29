class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> an_map;

        for(string str:strs)
        {
            string copy_order = str;
            sort(copy_order.begin(), copy_order.end());
            an_map[copy_order].push_back(str);
        }

        vector<vector<string>> ans;
        for(auto mpair:an_map)
        {
            ans.push_back(mpair.second);
        }

        return ans;
    }
};
