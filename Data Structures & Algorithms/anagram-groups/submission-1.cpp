class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        //create a hashmap to look up a sorted strs

        std::unordered_map<string, vector<string>> groups;
       
    //if sorted string is in hashmap add it to that values vector
        for(int i = 0; i < strs.size(); i++){
            string curr = strs[i];
            string sorted = curr;
            std::sort(sorted.begin(), sorted.end());
            if(!groups.contains(sorted)){
                groups[sorted];
                groups[sorted].push_back(curr);
            } else{
                groups[sorted].push_back(curr);
            }
        }
        std::vector<vector<string>> answer;
        for(auto& curr: groups){
            answer.push_back(curr.second);
        }

        return answer;
        
        //if not create it and put that string inside the map 
        //loop through and return a vector of vector of strings


    }
};
