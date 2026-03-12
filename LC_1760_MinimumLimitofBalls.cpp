class Solution {
public:
    int minimumSize(vector<int>& nums, int maxOp) {
        int l=1, r=0;
        for(int i=0; i<nums.size(); i++){
            r= max(nums[i], r);
        }
        int ans=0;
        while(l<=r){
            int mid= l+ (r-l)/2;
            long ops=0;
            for(int i=0; i<nums.size(); i++){
                if(nums[i]>mid){
                    ops+= ceil(nums[i]/(mid*1.0))-1;
                }
            }
            
            if(ops>maxOp){
                l= mid+1;
            }
            else{
                ans=mid;
                r=mid-1;
            }
        }
        return ans;
    }
};