class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left = 0;
        int right = numbers.size() - 1;
        
        std::vector<int> ans;
        while(left < right){

            int toFind = numbers[left] + numbers[right];
            
            if(toFind > target){
                right--;
            } else if( toFind < target){
                left++;
            } else{
                ans.push_back(left + 1);
                ans.push_back(right + 1);
                
                
                return ans;
            }


        }
        return ans;
    }
};
