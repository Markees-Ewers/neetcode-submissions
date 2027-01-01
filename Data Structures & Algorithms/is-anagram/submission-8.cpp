class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()){
            return false;
        }

        std::unordered_map<char,int> freqS;
        std::unordered_map<char, int> freqT;
        for(int i = 0; i < s.size(); i++){
            char currS = s[i];
            char currT = t[i];

           freqS[currS]++;
           freqT[currT]++;
            
        }

        return freqS == freqT;
     
    }
};
