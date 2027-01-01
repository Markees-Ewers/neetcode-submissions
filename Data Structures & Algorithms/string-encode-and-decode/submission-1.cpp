class Solution {
public:

    string encode(vector<string>& strs) {
        string answer = "";
        for(auto& curr : strs){
            int size = curr.length();
            string delimeter = std::to_string(size) + "#" ;
            answer += delimeter;
            answer += curr;
        }
        
        return answer;
    }

    vector<string> decode(string s) {
        vector<string> answer;
         int i = 0;

        // each pass handles ONE word, and i starts at its length
        while (i < s.size()) {

            // 1. The length could be more than one digit, like "12#",
            //    so keep collecting until we reach the '#'.
            string digits = "";
            while (s[i] != '#') {
                digits += s[i];
                i++;
            }

            // 2. i is now ON the '#'. Everything before it was the length.
            int size = stoi(digits);

            // 3. Step over the '#', so i is on the word's first letter.
            i++;

            // 4. We know how long the word is, so take exactly that many
            //    letters. We never look at what they are, so a '#' or a
            //    digit inside the word can't confuse us.
            answer.push_back(s.substr(i, size));

            // 5. Jump over the word, so i is on the next word's length.
            i += size;
        }
        return answer;
    }
};
