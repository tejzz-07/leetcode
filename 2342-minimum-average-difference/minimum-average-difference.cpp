
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) 
    {
        int n = nums.size();

        long long total = 0;

        for(int i = 0; i < n; i++)
        {
            total += (long long)nums[i];
        }

        long long sum1 = 0;
        long long mini = LLONG_MAX;
        int ans = 0;

        for(int i = 0; i < n; i++)
        {
            sum1 += (long long)nums[i];

            long long sum2 = total - sum1;

            long long avg1 = sum1 / (i + 1);
            long long avg2 = 0;

            if(i != n - 1)
            {
                avg2 = sum2 / (n - i - 1);
            }

            long long diff = llabs(avg1 - avg2);

            if(diff < mini)
            {
                mini = diff;
                ans = i;
            }
        }

        return ans;
    }
};
