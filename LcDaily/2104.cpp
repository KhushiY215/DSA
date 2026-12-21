#brute force O(n²)

class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
       long long sum=0;
       
       int s=nums.size();
       for(int a=0;a<=s-1;a++){
           int mx=INT_MIN;
           int mn=INT_MAX;
           for(int b=a;b<s;b++){
               mx=max(mx,nums[b]);
               mn=min(mn,nums[b]);
               sum+=mx-mn;
           }
           
       }
       return sum;
    }
};