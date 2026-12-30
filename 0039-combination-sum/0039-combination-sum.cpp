class Solution {
public:
    void solve(vector<vector<int>>& res, vector<int>& nums, int target, int idx, vector<int>& tmp)
    {
        if(target == 0)
        {
            res.push_back(tmp);
            return;
        }
        if(idx >= nums.size() || target < 0)
            return;
        solve(res, nums, target, idx+1, tmp);
        int i = 1;
        while(target >= i*nums[idx])
        {
            tmp.push_back(nums[idx]);
            solve(res, nums, target-(i*nums[idx]), idx+1,tmp);
            i++;
        }
        while(i > 1 && tmp.size())
        {
            tmp.pop_back();
            i--;
        }
        return;
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) 
    {
        vector<vector<int>>res;
        vector<int>tmp;
        solve(res, nums, target, 0, tmp);
        return res;
    }
};