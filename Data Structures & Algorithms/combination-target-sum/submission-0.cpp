class Solution {
public:
    void findCombination(int ind, int target, vector<int>& nums, vector<int>& ds, vector<vector<int>>& ans){
        if(ind==nums.size()){
            if(target==0){
                ans.push_back(ds);
            }
            return;
        }
        // Taken the repeating numbers where target becomes 0:::
        if(nums[ind] <= target){
            ds.push_back(nums[ind]);
            findCombination(ind, target-nums[ind], nums, ds, ans);
            ds.pop_back();
        }
        // not Taken for  unqiue ones: ::
        findCombination(ind+1, target,nums, ds,ans);
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> ans;
        vector<int> ds;
        findCombination(0, target, nums, ds, ans);

        return ans;
    }
};
