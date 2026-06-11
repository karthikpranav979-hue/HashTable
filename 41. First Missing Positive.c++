class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
       map<int,int> mp;
       for(int i:nums){
        mp[i]=1;
       }
       long long max=*max_element(nums.begin(),nums.end());
       for(long long i=1;i<=max+1;i++){
        if(mp[i]!=1){
            return i;
        }
       }
       return 1;
    }
};
