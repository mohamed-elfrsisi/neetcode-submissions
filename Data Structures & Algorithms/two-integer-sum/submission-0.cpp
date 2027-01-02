class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        //we have a target can sub it from each element in array
        // if we find complement return i and j indices
        //============================
        // BRUTE FORCE

                // for(int i=0;i<nums.size();i++){
                //     for(int j=i;j<nums.size();j++){
                //         if(nums[i]+nums[j]==target)
                //         return {i,j};
                //     }
                // }
                // return {};

                // Time complexity is O(n^2),  space O(1)
        //=======================================================
        unordered_map<int,int>map;
        for(int i=0;i<nums.size();i++){
            int complement = target-nums[i];
            if(map.find(complement)!=map.end()){
                return {map[complement],i};
            }
            map[nums[i]]=i;
        }
        return {};
    }
};
