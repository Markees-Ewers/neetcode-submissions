class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        //vector with buckest sortedStr as value nonSorted in a vector as keys
        // loop through all if it not found create a bucket and put nonsorted value in there
        // if is found add it to that keys bucket
        std::unordered_map<string, vector<string>> freq;
        for(int i = 0; i < strs.size(); i++){
            string curr = strs[i];
            string sorted = curr;
            std::sort(sorted.begin(), sorted.end());

            
                freq[sorted];
                freq[sorted].push_back(curr);
            
        }
        std::vector<vector<string>> answer;
        for(auto& curr : freq){
            answer.push_back(curr.second);
        }
        return answer;

        // return the vector of vector strins
    }
};
