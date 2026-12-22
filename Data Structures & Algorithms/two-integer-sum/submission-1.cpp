class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        // valor, 1o indice
        unordered_map<int, int> freq;

        for(int i=0; i<(int)nums.size(); i++)
        {
            int num = nums[i];
            int falta = target - num;
            if(freq.contains(falta))
                return {freq[falta], i};
            freq[num] = i;
        }
        return {0,0};
    }
};
