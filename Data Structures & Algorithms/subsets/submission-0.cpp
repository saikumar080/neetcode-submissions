class Solution {
public:
    void findSubset(int ind, vector<int>& nums, vector<int>& ds, vector<vector<int>>& ans){
       if(ind== nums.size()){
            ans.push_back(ds);
            return;
       }
    //    Not Taken:::
    findSubset(ind+1, nums, ds,ans);
    // Taken::
    ds.push_back(nums[ind]);
    findSubset(ind+1, nums,ds, ans);
    ds.pop_back();
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int> ds;
        findSubset(0, nums, ds, ans);
        return ans;
    }
};
