class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
       //
       int left = 0;
       int right = numbers.size() - 1;
        std::vector<int> answer;
       while( left < right){
             if( numbers[left] + numbers[right]  > target){
                right--;

            }  else if(numbers[left] + numbers[right] < target){
                left ++;
            }
            else {
                answer.push_back(left + 1);
                answer.push_back( right +1);
                return answer;
            }
            
        
        
       }

      return answer;
       
    }
};
