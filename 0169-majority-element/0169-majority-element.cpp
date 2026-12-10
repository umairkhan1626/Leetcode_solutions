class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> d;
        for(int i=0; i<nums.size(); i++){
            d[nums[i]]++;
            if(d[nums[i]] > nums.size()/2){
                return nums[i];
            }
        }
        return -1;
    }
};