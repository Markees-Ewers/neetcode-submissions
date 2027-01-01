class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        //left and right expand right to find max
        int left = 0;
        int right = 0;
        int longest = 0;
        std::unordered_map<char, int> seen;
        
        while(right < s.length()){
           
                
            if (!seen.contains(s[right])){
                seen[s[right]];
                right++;

            }else {
               
                seen.erase(s[left]);
                 left++;

            }
            
            longest = std::max(longest, right - left);
          

        }

        return longest;
        
        //if when max is expaneded substring is not valid
        //slide left until is valid
        //keep track of how long this window ever becomes
    }
};
