class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        //keep a freq map, 
        std::unordered_map<int,int> freq;
        for(int num : nums){
            freq[num]++;
        }
        std::priority_queue<std::pair<int, int>> maxHeap;
        for(auto& curr : freq){
            maxHeap.push({curr.second, curr.first});
        }

        std::vector<int> answer;
        for(int i = 0; i < k; i++){
            answer.push_back(maxHeap.top().second);
            maxHeap.pop();
        }
        return answer;
        // pull then pop until k;
    }
};
