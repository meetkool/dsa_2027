class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
       int n=nums.size();
         sort(nums.begin(),nums.end());
         int res = nums[0] + nums[1] + nums[2];
        for(int i=0;i<n;i++){

            if(i>0 && nums[i]==nums[i-1]){
                continue;
            }

            int l=i+1;
            int r=n-1;
            while(l<r){
                int corrent = nums[l]+nums[r]+nums[i];

                if(corrent  == target ){
                    return corrent ;
                }


                if(abs(target - corrent ) < abs(target - res)){
                    res = corrent ;
                }
                if(corrent<target){
                    
                    l++;
                    
                }
                else {
                    r--;
                }

                }
                

            }
    

        return res;
 
    }
};
