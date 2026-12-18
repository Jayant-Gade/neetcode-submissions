class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<string,int> mp;
        vector<vector<string>> ans;
        int len=0;
        for(auto s:strs){
            string temp=s;
            sort(s.begin(),s.end());
            if(mp.count(s)){
                ans[mp[s]].push_back(temp);
            }
            else{
                ans.push_back({temp});
                mp[s]=len;
                len++;
            }
        }
        return ans;

    }
};
