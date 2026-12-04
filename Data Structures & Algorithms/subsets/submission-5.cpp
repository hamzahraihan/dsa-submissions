class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> result;
        vector<int> subset;
        backtrack(nums, 0, result, subset);
        return result;
    }
private:
    void backtrack(const vector<int>& nums, int i, 
                                  vector<vector<int>>& result, vector<int>& subset){
        if(i >= nums.size()){
            result.push_back(subset);
            return;
        }

        subset.push_back(nums[i]);
        backtrack(nums,i + 1, result, subset);
        subset.pop_back();
        backtrack(nums,i + 1, result, subset);
    }

};
