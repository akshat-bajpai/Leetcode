class Solution {
public:
    long long minimumCost(int cost1, int cost2, int costBoth, int need1, int need2) {
        long long mc=0;
        mc+=(long long) min(need1,need2)* (long long) min(cost1+cost2,costBoth);
        int gone=min(need1,need2);
        need1-=gone;
        need2-=gone;
        if (need1) mc+=(long long) min(costBoth,cost1)*(long long) need1;
        if (need2) mc+=(long long) min(costBoth,cost2)* (long long) need2;
        return mc;
    }
};
