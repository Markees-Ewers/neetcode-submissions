class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
      //hashmap where the key is a sorted string and the value is a vector of non sorted strings that sort to the key
      std::unordered_map<string, std::vector<string>> groups;


      //go through all strings in the vector sort and see if they are in the map
       //if they are in the map add it to that keys vector value;
       //if they arent add its sorted string as the value and a vector of that unsorted string
      for(int i = 0; i < strs.size(); i++){
        string curr = strs[i];
        string sortedCurr = curr;
        std::sort(sortedCurr.begin(), sortedCurr.end());
            groups[sortedCurr].push_back(curr);
        
     
      }
        std::cout << groups.size();
      std::vector<vector<string>> answer;
    
    for(auto& curr : groups){
        answer.push_back(curr.second);
    }

      return answer;
     
      
      // go through all hashmaps values and return it as a vector of vector strings;


    }
};
