class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> seen; 
        std::vector<int> answer;

        for(int i = 0; i < nums.size() ; i++ ){
            int current = nums[i];
            int toFind = target - current;
    

            if(seen.contains(toFind)){

                int otherIndex = seen[toFind];
              
                answer.push_back(otherIndex);
                answer.push_back(i);
                return answer;
            } else{
                seen[current] = i;
            }

        }
        return answer;
    }
};
