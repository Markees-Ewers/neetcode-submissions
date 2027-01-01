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

        std::vector<std::pair<int,int>> toSort;
        for(auto& curr : frequency){
            toSort.push_back({curr.second, curr.first});
            std::cout << curr.first << " _" << curr.second << "\n";
        }

        std::sort(toSort.rbegin(), toSort.rend());
        std::vector<int> answer;
        for(int i = 0; i < k; i++){
            answer.push_back(toSort[i].second);
        }
        //sort in descending order and loop until k and return that as a vector of ints;
        
        return answer;
    }
};
