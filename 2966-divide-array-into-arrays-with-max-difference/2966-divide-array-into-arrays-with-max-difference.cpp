class Solution {
public:
    vector<vector<int>> divideArray(vector<int>& nums, int k) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        int i=0;
        int j=2;
        while(j<n){
            if(nums[j]-nums[i]>k){
                return {};
            }
            ans.push_back({nums[i],nums[i+1],nums[i+2]});
            i+=3;
            j=i+2;

        }
        return ans;
    }
};