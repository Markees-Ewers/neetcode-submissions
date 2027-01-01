class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        //map with curr and its frequency
        std::unordered_map<int, int> frequency;

        for(int i = 0; i < nums.size(); i++){
            int curr = nums[i];
            if(!frequency.contains(curr)){
                frequency[curr];
                 frequency[curr]++;
            }else{
                frequency[curr]++;
            }
        }

        //loop through all if is in add to frequency
        //if not create with freq 1;

       std::priority_queue<std::pair<int, int>> max;
        for(auto& curr : frequency){
            max.push({curr.second, curr.first});
        }

        std::vector<int> answer;
        for(int i = 0; i < k; i++){
           answer.push_back(max.top().second);
           max.pop();

        }
        //sort in descending order and loop until k and return that as a vector of ints;
        
        return answer;
    }
};
