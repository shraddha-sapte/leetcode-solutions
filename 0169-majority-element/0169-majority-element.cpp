class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int freq=0;
        int count=0;

        for(int i=0;i<nums.size();i++){
            if(count ==0){
                freq=nums[i];
            }
            if(nums[i]==freq){
                count++;
            }else{
                count--;
            }
        }
        return freq;
    }
};