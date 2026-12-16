class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n=nums.size();
        vector<int> res(n);
        int posin=0,negin=1;
        for(int i=0;i<n;i++)
        {
            if(nums[i]>0)
            {
                res[posin]=nums[i];
                posin+=2;
            }
            else if(nums[i]<0)
            {
                res[negin]=nums[i];
                negin+=2;
            }
        }
        return res;
    }
};