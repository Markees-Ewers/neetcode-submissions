class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        //contain elements and their frequency 
        std::unordered_map<int,int> seen;

        for(int i = 0; i < nums.size(); i++ ){
            seen[nums[i]]++;
        }

        //sort them by most frequent
        std::vector<std::pair<int,int>> pairs;
        for(auto& curr : seen){
            pairs.push_back({curr.second, curr.first});
        }

        std::sort(pairs.rbegin(), pairs.rend());

        std::vector<int> answer;
        for(int i = 0; i < k; i++){
            answer.push_back(pairs[i].second);
        }

        // loop through until k and return
        
        return answer;

    }
};
