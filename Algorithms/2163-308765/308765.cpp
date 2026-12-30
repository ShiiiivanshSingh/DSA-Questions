class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        
        int n = arr.size();
        vector<string> dis;
        string ans = "";
        for(int i=0;i<n;i++){
            string curr = arr[i];
            bool isDis = 1;

            for(int j =0 ;j< n;j++){
                if(j ==i) continue;
                if(arr[j] == curr){
                    isDis =0;
                    break;
                }
            }
            if(isDis) dis.push_back(curr);
        }
        if(dis.size() < k) return "";

        return dis[k-1];
    }
};