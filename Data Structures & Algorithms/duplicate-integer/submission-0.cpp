class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set<int> s;
        for(int i = 0; i < nums.size(); i++){
            int c_before = s.size();
            s.insert(nums[i]);
            if(c_before == s.size()) return true;
        }

        return false;
    }
};