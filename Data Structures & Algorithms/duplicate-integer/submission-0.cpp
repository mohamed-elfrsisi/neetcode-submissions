class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        //set not contain any duplicate
        // we make a set then comparing with anouther array element
        set<int>numbers;
        for(int x:nums){
            if(numbers.contains(x))return true;
            numbers.insert(x);
        }
        return false;
        

    }
};