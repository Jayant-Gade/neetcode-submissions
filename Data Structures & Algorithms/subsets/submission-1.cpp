class Solution {
    void trav(vector<vector<int>> &ans,vector<int> &curr,vector<int> &nums,int i,int &s){
        ans.push_back(curr);
        for(;i<s;i++){
            curr.push_back(nums[i]);
            trav(ans,curr,nums,i+1,s);
            curr.pop_back();
        }
        return;
    }
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> curr;
        int i=0;
        int s=nums.size();
        trav(ans,curr,nums,i,s);
        return ans;
    }
};
