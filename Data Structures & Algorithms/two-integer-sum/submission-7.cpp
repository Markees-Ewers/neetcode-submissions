class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> seen;
        std::vector<int> answer;

        for(int i = 0; i < nums.size(); i++){
            int curr = nums[i];
            int expected = target - curr;

            if(seen.contains(expected)){
                answer.push_back(seen[expected]);
                answer.push_back(i);
                return answer;
            }else{
                seen[curr] = i;
            }
        }
        /*
        map 
        ans
        seen 
        expected 4
        curr 3, 



        */
        return answer;
    }
};
