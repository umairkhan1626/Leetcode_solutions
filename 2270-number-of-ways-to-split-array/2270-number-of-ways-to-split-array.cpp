class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        long long total=0,left=0;
        int count=0;
        for(int i=0; i<nums.size(); i++){
            total+=nums[i];
        }
        for(int i=0; i<nums.size()-1; i++){
            left+=nums[i];
            total-=nums[i];
            if(left>=total){
                count++;
            }
        }
        return count;
    }
};