class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int t) {
        map<int,int> seen;
        vector<int> ans;
        seen[nums[0]]=0;
        for(int i=1;i<nums.size();i++){
            if(seen.contains(t-nums[i])){
                ans.push_back(seen[t-nums[i]]);
                ans.push_back(i);
                return ans;
            }
            seen[nums[i]]=i;
        }
        return ans;
    }
};
