class Solution {
public:
    int findNumbers(vector<int>& nums) {
      int count =0;
        for(int x:nums){
            int digit =0;
            do{
                digit++;
                x/=10;
            }while(x>0);
                if(digit % 2==0){
                    count++;
                }

        }  
        return count++;
    }
};