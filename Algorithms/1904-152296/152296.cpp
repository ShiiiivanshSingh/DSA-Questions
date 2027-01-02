class Solution {
public:
    int secondHighest(string s) {
        int f=-1, se = -1;
        for(auto i : s){
            if(isdigit(i)){
                int curr   = i - '0';
                if(curr>f) se =f, f = curr;
                else if(curr < f && curr > se) se =curr;
            }

        }
        return se;
    }
};