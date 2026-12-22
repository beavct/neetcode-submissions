class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // valor, {quantidade, 1o indice}
        unordered_map<int, pair<int, int>> freq;

        for(int i=0; i<(int)nums.size(); i++)
        {
            int num = nums[i];
            int falta = target - num;
            if(freq[falta].first > 0)
                return {freq[falta].second, i};
            freq[num].first=1;
            freq[num].second=i;
        }
        return {0,0};
    }
};
