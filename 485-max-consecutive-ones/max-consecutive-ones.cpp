class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int con=0;
        int maximum =0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==1){
                con++;
                maximum=max(con,maximum);

            }
            else{
                con=0;
            }
        }
        return maximum;
        
    }
};