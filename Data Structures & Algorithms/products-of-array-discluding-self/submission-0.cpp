class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
    int n=nums.size();
    vector<int>pre(n,1);
    vector<int>suff(n,1);
    vector<int>ans(n,1);
    //pre[0]=nums[0];
for(int i=1;i<n;i++){
    pre[i]=pre[i-1]*nums[i-1];
}

for(int i=n-2;i>=0;i--){
suff[i]=nums[i+1]*suff[i+1];
}

for(int i=n-1;i>=0;i--){
    ans[i]=pre[i]*suff[i];
}
    return ans;}
    
};
