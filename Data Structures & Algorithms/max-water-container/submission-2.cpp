class Solution {
public:
    int maxArea(vector<int>& heights) {
        //height * height
        //ultimately i need to maxmize the length and the distance between two bars
        //i could keep a max area var and keep a pointer at left and one at right
        // i compare left and right 
        // i always push in the left if its smaller than right
        // i always push in right if its smaller then left
        //2,2,2
        //l
        //    r
        //maxArea = 0;
        int maxArea = 0;
        int left = 0;
        int right = heights.size() - 1;
        while(left < right){
            //check maxArea
            //then push in right;
           int distance = right - left ;
            int shortestHeight = std::min(heights[left], heights[right]);
            maxArea = std::max(distance * shortestHeight, maxArea);
            if(heights[left] < heights[right]){
                left++;
            } else {
                right--;
            }
           

            

            
        }
        return maxArea;
    }
};
