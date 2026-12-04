class Solution {
public:
void findSubset( int ind, vector<int>& nums, vector<int>& ds, vector<vector<int>>& ans){
    if(ind== nums.size()){
        ans.push_back(ds);
        return;
    }
    // Taken::
     ds.push_back(nums[ind]);
     findSubset(ind+1, nums, ds, ans);
     ds.pop_back();
    //  Not Taken::  checking for non-repeating characters::
    int next=ind+1;
    while(next < nums.size() && nums[ind] == nums[next]) next++;
    findSubset(next, nums, ds, ans);
}
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>>ans;
        vector<int>ds;
        findSubset(0, nums,ds,ans);
        return ans;
    }
};
