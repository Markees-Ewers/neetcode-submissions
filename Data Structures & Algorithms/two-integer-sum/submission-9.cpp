class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
       std::unordered_map<int, int> seen;
       std::vector<int> answer;
       for(int i = 0; i < nums.size(); i++){
            int currNum = nums[i];
            int toFind = target  - currNum;
          
            if (!seen.contains(toFind)){
                seen[currNum] = i;
            } else{
                answer.push_back(seen[toFind]);
                answer.push_back(i);
            }
       }

       return answer;
    }
};
