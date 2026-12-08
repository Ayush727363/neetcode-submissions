class Solution {
public:
    void f(int i, vector<vector<int>> &ans, vector<int> &t, vector<int> &nums){
        if(i == nums.size()){
            ans.push_back(t);
            return;
        }
        t.push_back(nums[i]);
        f(i+1, ans, t, nums);
        t.pop_back();
        f(i+1, ans, t ,nums);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> t;
        f(0, ans, t, nums);
        return ans;
    }
};
