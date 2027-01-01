class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
       
        //key= num, value = frequency;

        std::map<int, int> seen;
        long max = 0;

        for(int i = 0; i < nums.size(); i++){
            int curr = nums[i];
            if(seen.contains(curr)){
                seen.at(curr) = seen.at(curr) + 1;
                if(seen.at(curr) > max){
                    max = seen.at(curr);
                }
            }else {
                seen[curr] = 1;
            }
        }
        return max;
        
    } 
    
};