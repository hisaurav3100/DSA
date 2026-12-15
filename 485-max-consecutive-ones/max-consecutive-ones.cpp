class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int c=0,l=0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]==1)
            {
                c++;
            }
            if(nums[i]==0 || i==nums.size()-1)
            {
                if(c>l){
                l=c;
                }
                c=0;
            }
            
        }
        return l;
    }
};