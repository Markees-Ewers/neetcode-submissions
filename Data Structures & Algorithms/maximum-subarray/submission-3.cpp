class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        // have a maxSum keep track of the most amount of money i made
        // walk along and pick up every bill / check
        // if my total amount is ever 0 left = right

        int maxSum = INT_MIN;
        int currSum = 0;
        int left = 0;

        for(int right = 0; right < nums.size(); right++){
           
            currSum += nums[right];
             maxSum = std::max(maxSum, currSum);
            if(currSum < 0){
                currSum = 0;
                left = right;
            }
           
            
        }

        return maxSum;
    }
};
