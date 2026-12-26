class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> ans;
        for(auto x:nums)
            ans.insert(x);
        int n=nums.size();
        int m=ans.size();
        if(n==m)
            return false;
        else
            return true;
    }
};