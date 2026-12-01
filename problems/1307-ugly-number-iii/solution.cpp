class Solution {
public:
    long long GCD(long long x, long long y){
        if(y==0){
            return x;
        }
        return GCD(y, x%y);
    }
    long long bin(long long st, long long end, int& target, long long& a, long long& b, long long&d){
        if(st<=end){
            long long mid=(st+end)/2;
            long long val=(mid/a) + (mid/b) - (mid/(a*b/d));
            if(val==target){
                if(mid%a==0 or mid%b==0){
                    return mid;
                }
                else{
                    return bin(st,mid-1,target,a,b,d);
                }
            }
            else if(val<target){
                return bin(mid+1,end,target,a,b,d);
            }
            else{
                return bin(st,mid-1,target,a,b,d);
            }
        }
        else{
            return -1;
        }
    }
    long long binary(long long st, long long end, int& target,long long& a, long long& b, long long& c, long long& d, long long& e, long long& f, long long& g){
        if(st<=end){
            long long mid=(st+end)/2;
            long long ans=(mid/a)+(mid/b)+(mid/c)-(mid/(a*b/d))-(mid/(b*c/e))-(mid/(a*c/f))+(mid/(g));
            if(ans==target){
                if(mid%a==0 or mid%b==0 or mid%c==0){
                    return mid;
                }
                else{
                    return binary(st,mid-1,target,a,b,c,d,e,f,g);
                }
            }
            else if(ans<target){
                return binary(mid+1,end,target,a,b,c,d,e,f,g);
            }
            else{
                return binary(st,mid-1,target,a,b,c,d,e,f,g);
            }
        }
        else{
            return -1;
        }
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        if(a==b and b==c){
            return a*n;
        }
        else if(a==b or b==c or a==c){
            a=min(a,min(b,c));
            b=max(a,max(b,c));
            long long a1=a;
            long long b1=b;
            long long d=GCD(a1,b1);
            long long end=2000000000;
            long long val=bin(1,end,n,a1,b1,d);
            return val;
        }
        else{
            long long end=2000000000;
            long long a1=a;
            long long b1=b;
            long long c1=c;
            long long d=GCD(a1,b1);
            long long e=GCD(b1,c1);
            long long f=GCD(a1,c1);
            long long g=(a1*b1/d)*c1/GCD(a1*b1/d,c1);
            long long val=binary(1,end,n,a1,b1,c1,d,e,f,g);
            return val;
        }
    }
};
