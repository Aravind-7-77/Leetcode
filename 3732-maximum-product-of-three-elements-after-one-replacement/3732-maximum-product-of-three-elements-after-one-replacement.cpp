class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int mx1=INT_MIN,mx2=INT_MIN;
        int Mx1=INT_MIN,Mx2=INT_MIN;
        for(int i=0;i<nums.size();i++){
            if(abs(nums[i])>=mx1){
                mx2=mx1;  
                mx1=abs(nums[i]);  
            }
            if(abs(nums[i])>mx2 && abs(nums[i])<mx1) mx2=abs(nums[i]);
            if(nums[i]>=Mx1){
                Mx2=Mx1; 
                Mx1=nums[i];
            }
            if(abs(nums[i])>Mx2 && abs(nums[i])<Mx1) Mx2=abs(nums[i]);
        }
        cout<<mx1<<mx2;
        long long x=1LL*mx1*mx2*100000;
        // long long X=max(1LL*Mx1*Mx2*100000,-1LL*Mx1*Mx2*100000);
        return x;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna