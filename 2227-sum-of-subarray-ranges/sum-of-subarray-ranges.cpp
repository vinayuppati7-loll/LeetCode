class Solution {
public:
 vector<int> getNSL(vector<int>& nums, int n){
        vector<int> result(n);
        stack<int> st;
        
        for(int i = 0;i<n;i++){
            if(st.empty()){
                result[i] = -1;//we put -1 if no NSL
            }
            else{
                while(!st.empty() && nums[st.top()] > nums[i])
                    st.pop();
                result[i] = st.empty() ? -1 : st.top();
            }
            st.push(i);
        }
        return result;
    }

     vector<int> getNSR(vector<int>& nums, int n){
        vector<int> result(n);
        stack<int> st;
        
        for(int i = n-1 ;i>=0 ;i--){
            if(st.empty()){
                result[i] = n;//we put -1 if no NSL
            }
            else{
                while(!st.empty() && nums[st.top()] >= nums[i])
                    st.pop();
                result[i] = st.empty() ? n : st.top();
            }
            st.push(i);
        }
        return result;
    }

     vector<int> getNGL(vector<int>& nums, int n){
        vector<int> result(n);
        stack<int> st;
        
        for(int i = 0;i<n;i++){
            if(st.empty()){
                result[i] = -1;//we put -1 if no NSL
            }
            else{
                while(!st.empty() && nums[st.top()] <= nums[i])
                    st.pop();
                result[i] = st.empty() ? -1 : st.top();
            }
            st.push(i);
        }
        return result;
    }

     vector<int> getNGR(vector<int>& nums, int n){
        vector<int> result(n);
        stack<int> st;
        
        for(int i = n-1 ;i>= 0 ;i--){
            if(st.empty()){
                result[i] = n;//we put -1 if no NSL
            }
            else{
                while(!st.empty() && nums[st.top()] < nums[i])
                    st.pop();
                result[i] = st.empty() ? n : st.top();
            }
            st.push(i);
        }
        return result;
    }
    long long subArrayRanges(vector<int> &nums) {
      int n = nums.size();
        vector<int> NSL = getNSL(nums,n);
        vector<int> NSR = getNSR(nums,n);
        vector<int> NGL = getNGL(nums,n);
        vector<int> NGR = getNGR(nums,n);

       // long long sum = 0;
       long long diff = 0;
        for(int i = 0;i <n;i++){
            long long ls = i-NSL[i];//no of elements on left
            long long rs = NSR[i] - i;//no of elements on right
            long long lg = i-NGL[i];
            long long rg = NGR[i] - i;
            long long totalWaysSmaller = ls*rs;
            long long totalWaysGreater = lg*rg;
            //there will be totalWays subnumsays whose minimum is nums[i]
            long long totalSumSmaller = 1LL * nums[i] * totalWaysSmaller;
            long long totalSumGreater = 1LL * nums[i] * totalWaysGreater;
            diff += totalSumGreater - totalSumSmaller;
        }
        return diff;
    }
};
