class Solution {
public:
    void findCombination( int ind, vector<int>& arr,  int target, vector<int>& ds, vector<vector<int>>& ans){
        if(ind==arr.size()){
            if(target==0){
                ans.push_back(ds);
            }
            return;
        }
        // Taken ::: for unqiue elements::
        if(arr[ind] <= target){
            ds.push_back(arr[ind]);
            findCombination(ind+1, arr, target-arr[ind], ds, ans);
            ds.pop_back();
        }
        // Not Taken : for unqiue elements onlY:::
        int next=ind+1;
        while(next < arr.size() && arr[next]==arr[ind]) next++;
        findCombination(next, arr, target, ds,ans);

        
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>>ans;
        vector<int> ds;
        findCombination(0,candidates, target, ds, ans);
        return ans;
    }
};
