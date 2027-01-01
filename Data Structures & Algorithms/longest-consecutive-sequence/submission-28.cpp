class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        
        std::unordered_set<int> numSet(nums.begin(), nums.end());

       int longest = 0;

       for(int currNum : numSet){
            
            int streak = 0;
            if(!numSet.contains(currNum - 1))
            {
                while(numSet.contains(currNum + streak))
                {
                streak++;
                }
            }
            longest = std::max(longest, streak);

       }
       return longest;
        
    }
};
