class Solution {
public:
    int totalHammingDistance(vector<int>& nums) {
        int ans=0;
        for(int i=0;i<32;i++){
            int zeroes=0;
            int ones=0;
            for(int i=0;i<nums.size();i++){
                if(nums[i]%2==0){
                    zeroes++;
                }
                else{
                    ones++;
                }
                nums[i]/=2;
            }
            ans+=zeroes*ones;
        }
        return ans;
    }
};