/*let's convert 2D array to 1D array with a name (height)*/



class Solution {
public:
    vector<int> getNSL(vector<int> & height){
         stack<int> st;
        int n= height.size();
        vector<int> NSL(n);
        for(int i= 0;i<n;i++){
           if(st.empty()){
            NSL[i] = -1;
           }
           else{
            while(!st.empty() && height[st.top()] >= height[i]){
                st.pop();
            }
            NSL[i] = st.empty() ? -1 : st.top();
           }
        
        st.push(i);
    }
    return NSL;
    }
    

    vector<int> getNSR(vector<int> & height){
        stack<int> st;
        int n= height.size();
        vector<int> NSR(n);
        for(int i= n-1;i>=0;i--){
           if(st.empty()){
            NSR[i] = n;
           }
           else{
            while(!st.empty() && height[st.top()] >= height[i]){
                st.pop();
            }
            NSR[i] = st.empty() ? n : st.top();
           }
        
        st.push(i);
    }
    return NSR;
    }


    int findMaxArea(vector<int>&height){
        vector<int> NSR = getNSR(height);
        vector<int> NSL = getNSL(height);
        int n= height.size();

        vector<int> width(n);
        for(int i = 0;i<n;i++){
            width[i] = NSR[i] - NSL[i] -1;
        }
        int maxArea = 0;
        for(int i = 0;i<n;i++){
            int a = width[i] * height[i];
            maxArea = max(maxArea, a);
        }
        return maxArea;
}

    int maximalRectangle(vector<vector<char>>& matrix) {

         if(matrix.empty() || matrix[0].empty()){//empty matrix edge case
            return 0;
        }
        
        int m = matrix.size();
        int n= matrix[0].size();

        vector<int> height(n);
        for(int i = 0;i<n;i++){//for the 0th row
            height[i] = (matrix[0][i] == '1') ? 1:0;
        }
        int maxArea = findMaxArea(height);

        for(int row = 1;row<m;row++){//from the 1st row
            for(int col = 0;col<n;col++){
                if(matrix[row][col] == '0'){
                    height[col] = 0;
                }
                else{
                    height[col] +=1;
                }
            }
           maxArea = max(maxArea,findMaxArea(height)); 
        }
        //time complexity = O(m*n*n)
        return maxArea;
    }
};