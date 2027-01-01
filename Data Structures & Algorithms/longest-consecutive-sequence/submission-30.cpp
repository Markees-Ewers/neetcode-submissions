class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        
        std::unordered_set<int> numSet(nums.begin(), nums.end());
        if(nums.size() == 0){
            return 0;
        }
        

        int longest = 0;
      
        for(int num : numSet){
            int streak = 0;
            
            if(!numSet.contains(num - 1)){
              
                while(numSet.contains(num + streak)){
                    streak++;
                }
                
            }
            longest = std::max(streak  , longest);
            
        }
        return longest;
        
    }
};
