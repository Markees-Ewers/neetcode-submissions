class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()){
            return false;
        }
        std::unordered_map<char, int> strS;
        std::unordered_map<char, int> strT;

        for(int i = 0; i < s.size(); i++){
           char currS = s[i];
           strS[currS]++;
        }

        for(int i = 0; i < t.size(); i++){
           char currT = t[i];
           strT[currT]++;
        }
        
        return strS == strT;
    }
};