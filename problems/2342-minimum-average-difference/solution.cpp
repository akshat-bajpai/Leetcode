class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long> prefSum(n); //includes sum of curr element
        vector<long long> suffSum(n); //does not include sum of curr element
        prefSum[0]=nums[0];
        suffSum[n-1]=0;
        for (int i=1;i<n;i++){
            prefSum[i]=nums[i]+prefSum[i-1];
            suffSum[n-i-1]=suffSum[n-i]+nums[n-i];
        }
        int index=-1;
        int mini=INT_MAX;
        for (int i=0;i<n;i++){
            int avg1=(prefSum[i])/(i+1);
            int avg2=n-i-1>0?(suffSum[i])/(n-i-1):0;
            int absDiff=abs(avg1-avg2);
            if (absDiff<mini){
                index=i;
                mini=absDiff;
            }
        }
        return index;
    }
};
