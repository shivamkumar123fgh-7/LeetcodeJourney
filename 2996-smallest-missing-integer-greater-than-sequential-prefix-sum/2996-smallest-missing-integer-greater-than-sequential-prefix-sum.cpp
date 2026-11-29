class Solution {
public:
    int missingInteger(vector<int>& nums) {
        unordered_map<int,bool> mp;
        int n=nums.size();
        mp[nums[0]]=true;
        int sum=nums[0];
        bool flag=true;
        for(int i=1;i<n;i++){
            if(nums[i]-nums[i-1]!=1){
                flag=false;
            }
            if(flag){
                sum+=nums[i];
            }
            mp[nums[i]]=true;
        }
        while(1){
            if(mp[sum]){
                sum++;
            }
            else{
                return sum;
            }
        }
        return -1;
    }
};