class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {

        std::vector<int> prodLeft(nums.size());
        std::vector<int> prodRight(nums.size());

        int prev = 1;
        for(int i = 0; i < nums.size(); i ++){
            prodLeft[i] = prev;
            prev = prev * nums[i];
            //std::cout<< prodLeft[i] << " , ";
        }
       prev = 1;
      //  std::cout << "-----------" << std::endl;

        for(int i= nums.size() - 1; i < nums.size(); i--){
            prodRight[i] = prev;
            prev = prev * nums[i];
            //std::cout<< prodRight[i] << " , ";
        
        }


        std::vector<int> answer(nums.size());
        for(int i = 0; i < nums.size(); i++)
        {
            answer[i] = prodLeft[i] * prodRight[i];
        }

        return answer;

    }
};
