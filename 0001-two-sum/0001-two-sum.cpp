class Solution {
public:
    vector<int> twoSum(vector<int>nums, int target) {
        int flag = 0;
        for(int i=0;i<nums.size();i++){
            for (int j=i+1;j<nums.size();j++){
                if(nums[i] + nums[j] == target){
                    nums.erase(nums.begin() + 2, nums.end());
                    nums[0] = i;
                    nums[1] = j;
                    flag++;
                    break;
                } 
            }
        if(flag == 1) break;
        else continue;
        }
    return nums;
    }
};