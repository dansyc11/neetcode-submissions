class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        bool duplicate = false;
        sort(nums.begin(), nums.end());
        int cur = nums[0];
        for(int i=1; i<nums.size(); i++){
            if(cur == nums[i]){
                duplicate = true; break;
            }
            else{
                cur = nums[i];
            }
        }
        return duplicate;
    }
};