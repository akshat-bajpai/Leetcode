class Solution {
public:
    int sortableIntegers(vector<int>& nums) {
        int n=nums.size();
        int sum=0;
        for (int k=1;k<=n;k++) {
            if (n%k!=0) continue;
            bool valid=true;
            int prevMax=-1;
            for (int start=0;start<n;start+=k) {
                int mini=INT_MAX;
                int maxi=INT_MIN;
                int descents=0;
                for (int j=start;j<start+k;j++) {
                    mini=min(mini,nums[j]);
                    maxi=max(maxi,nums[j]);
                    int next=(j+1==start+k)?start:j+1;
                    if (nums[j]>nums[next]) {
                        descents++;
                    }
                }
                if (descents>1||prevMax>mini) {
                    valid=false;
                    break;
                }
                prevMax=maxi;
            }
            if (valid)sum+=k;
        }
        return sum;
    }
};
