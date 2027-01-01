class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        //keep frequency of element and how many times it has been seen
        std::unordered_map<int, int> freq;
        //loop through and add to freq map
        for(int i = 0; i < nums.size(); i++){
            freq[nums[i]]++;
        }
        std::priority_queue<std::pair<int,int>> maxHeap;
        for(auto& curr : freq){
            maxHeap.push({curr.second, curr.first});
        }
        std::vector<int> answer;
        for(int i = 0; i < k; i++){
            answer.push_back(maxHeap.top().second);
            maxHeap.pop();
        }
        return answer;

        //return the max until k in a vector of ints;
        //use a priotrity_queue;

    }
};
