class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int size = nums.size();
        for(int start=0;start<size;start++){
            for(int end=start+1;end<size;end++){

               int sum = nums[start]+nums[end];

                if(sum==target){
                    return {start,end};
                   
                }
            }
        }
        return {};
        
    }
};
