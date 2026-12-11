class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        deque<int> deq;
        vector<int> result;
        if(n==0){
            return {};
        }
        for(int i = 0;i<n;i++){
            //step-1: make space for nums[i]
            while(!deq.empty() && deq.front() <= i-k){
                deq.pop_front();
            }
            //step-2: 
            while(!deq.empty() && nums[i] > nums[deq.back()]){// put < and that's SLIDING WINDOW MINIMUM
                deq.pop_back();
            }
            //step-3
            deq.push_back(i);
            //step-4
            if(i>= k-1){
                result.push_back(nums[deq.front()]);
            }
        }
        return result;
    }
};