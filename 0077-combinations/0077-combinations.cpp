class Solution {
public:
    vector<vector<int>> ans;
    void fun(int idx,vector<int> &a,int n,int k){
        if(a.size()==k) {
            ans.push_back(a);
            return;
        }
        for(int i=idx;i<=n;i++){
            // if(vis[i]==0){
                a.push_back(i);
                // vis[i]=1;
                idx++;
                fun(idx,a,n,k);
                // vis[i]=0;
                a.pop_back();
            // }
        }
    }
    vector<vector<int>> combine(int n, int k) {
        vector<int>a;
        fun(1,a,n,k);
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna