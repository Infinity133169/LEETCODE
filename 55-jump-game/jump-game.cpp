class Solution {
public:
    bool canJump(vector<int>& nums) {

        bool flag=true;
        int i,j,k;

        for(i=0;i<nums.size();i++){
            if(nums[i]==0 && i!=nums.size()-1 && flag==true){

                flag=false;

                j=i;
                k=i;

                while(k--){
                    if(nums[k]>(j-k)){
                        flag=true;
                        break;
                    }
                    
                }

            }


        
        }

        return flag;
        
    }
};