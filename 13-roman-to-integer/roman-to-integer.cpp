/*
Rule 1: Smaller value before a larger value → Subtract
- IV = 5 - 1 = 4
- IX = 10 - 1 = 9
- XL = 50 - 10 = 40
- CM = 1000 - 100 = 900
Rule 2: Larger value before a smaller value → Add
- VI = 5 + 1 = 6
- XII = 10 + 1 + 1 = 12
- LX = 50 + 10 = 60
*/
class Solution {
public:
    int romanToInt(string s) {
        unordered_map <char, int> mp = {
            {'I', 1},
            {'V', 5},
            {'X', 10},
            {'L', 50},
            {'C', 100},
            {'D', 500},
            {'M', 1000}
        };
        int ans = 0;
        for(int i = 0; i< s.length(); i++){
            if(i+1 < s.length() && mp[s[i]] < mp[s[i+1]]){ // the first condition is required cuz we are accessing s[i+1] so it checks ehther i+1 is within the boundary
                ans -= mp[s[i]];
            }
            else{
                ans += mp[s[i]];
            }
        }
        return ans;
    }
};