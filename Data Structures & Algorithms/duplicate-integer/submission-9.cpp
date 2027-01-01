class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::set<int> set1(nums.begin(), nums.end());

        std::cout << nums.size() << std::endl;
        std::cout << set1.size();

        return nums.size() != set1.size();
    }
};