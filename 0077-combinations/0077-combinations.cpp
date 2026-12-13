class Solution {
public:
    vector<vector<int>> ans;
    void comb(int idx,vector<int> &temp,int n,int k){
        if(temp.size()==k){
            ans.push_back(temp);
            return;
        }
        if(idx>n){
            return;
        }
        temp.push_back(idx);
        comb(idx+1,temp,n,k);
        temp.pop_back();
        comb(idx+1,temp,n,k);
    }
    vector<vector<int>> combine(int n, int k) {
        vector<int> temp;
        comb(1,temp,n,k);
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna