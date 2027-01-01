class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left = 0;
        int right = numbers.size() - 1;

        vector<int> answer;

        while(left < right){
            int sum = numbers[left] + numbers[right];
            if(sum > target){
                right--;
            }
            if (sum < target){
                left ++;
            }
            if(sum == target){
                answer.push_back(left+1);
                answer.push_back(right +1);
                
                return answer;
            }

        }
            //target = 3
        // 1 2 3 4 
        //l = 1
        //r = 4, 3, 2
        //potTarget = 3
        return answer;
    }
};
