class Solution {
public:
    int triangularSum(vector<int>& nums){

        vector<int> prev;
        while(true){
            if(nums.size()==1) return nums[0];
            for(int i=1; i<nums.size(); i++){
                prev.push_back((nums[i-1]+nums[i])%10);
            }

            nums=prev;
            prev.resize(0);
        }
        return 0;
    }
};
