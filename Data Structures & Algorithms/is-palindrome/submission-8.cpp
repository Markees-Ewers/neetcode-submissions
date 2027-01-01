class Solution {
public:
    bool isPalindrome(string s) {
    char* left = &s[0];
    char* right = &s[s.length()- 1];

    while(left < right){
        std::cout << "left" << *left;
        std::cout << "right" << *right;
        while(!std::isalnum(*left) && left < right){
            left++;
        }
        while(!std::isalnum(*right) && left < right){
            right--;
        }
        if(std::tolower(*left) != std::tolower(*right)){
            return false;
        }else{
            left ++;
            right--;
        }
    }
    return true;
    }
};
