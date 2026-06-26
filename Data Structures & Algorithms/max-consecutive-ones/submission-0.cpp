class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int sz = nums.size();
        int cnt = 0;
        int maxi = 0;
        for(int i=0; i<sz; i++){
            if(nums[i] == 1){
                cnt++;
                maxi = max(cnt, maxi);
            }
            else{
                cnt = 0;
            }
        }
        return maxi;
    }
};