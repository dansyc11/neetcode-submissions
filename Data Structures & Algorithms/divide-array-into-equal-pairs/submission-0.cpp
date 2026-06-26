class Solution {
public:
    bool divideArray(vector<int>& nums) {
        if(nums.size() %2 != 0)return false;

        unordered_set<int> arr;
        for(int num: nums){
            if(arr.count(num)){
                arr.erase(num);
            }
            else{
                arr.insert(num);
            }
        }
        return arr.empty();
    }
};