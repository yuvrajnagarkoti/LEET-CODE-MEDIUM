class Solution {
public:
    long long maxProduct(vector<int>& nums)
    {
        sort(nums.begin(),nums.end());
        vector<long long> temp;
        int low=0,high=nums.size()-1;
        while(temp.size() < 3)
        {
            if(abs(nums[low]) > abs(nums[high]))
                temp.push_back(1LL*nums[low++]);
            else
                temp.push_back(1LL*nums[high--]);
        }
        long long sum=temp[0]*temp[1];

        if(sum < 0)
            sum = sum * -100000;
        else
            sum = sum * 100000;

        return sum;
    }
};