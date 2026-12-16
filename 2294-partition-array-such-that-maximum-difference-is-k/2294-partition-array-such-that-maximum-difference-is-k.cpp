class Solution {
public:
    int partitionArray(vector<int>& nums, int k) {
        sort(nums.begin(),nums.end());
        int ans=0;
        int i=0;
        int j=0;
        while(i<nums.size()){
            if((nums[i]-nums[j])>k){
                j=i;
                ans+=1;
            }
            i++;
        }
        ans+=1;
        return ans;

    }
};