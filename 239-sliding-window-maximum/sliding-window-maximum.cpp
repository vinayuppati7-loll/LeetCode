

/*1. when new element comes nums[i], make space for it (window size can't be greater than k).

2. now, when nums[i] comes, there is no need to keep small elements in that window, pop them.

3. now push i in deque -> for nums[i].

4. if (i >= k-1) , then deq.front() is our answer for that window.
*/


class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        deque<int> deq;
        vector<int> result;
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
                result.push_back(nums[deq.front()]);//the front always contains the index of the maximum element
            }
        }
        return result;
    }
};