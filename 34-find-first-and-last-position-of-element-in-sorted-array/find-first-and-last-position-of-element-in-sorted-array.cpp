class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {

        int start=-1;
        int end=-1;

        if(nums.size()==0) return {start,end};

        int l=0,r=nums.size()-1;

        //////checking wheter present or not

        bool flag=false;

        while(l<=r){
            int mid=(l+r)/2;
            if(nums[mid]==target){
                flag=true;
                break;
            }
            else if(nums[mid]>target) r=mid-1;
            else l=mid+1;
        }

        if(flag==false)return{start,end};

        ////finding the starting... 
        l=0;
        r=nums.size()-1;

        while(l<=r){
            int mid=(l+r)/2;
            if(nums[mid]>=target){
                r=mid-1;
            } 
            else{
                l=mid+1;
            }
        }

        start=l;
        l=0;
        r=nums.size()-1;

        ////finding the ending...

        while(l<=r){
            int mid=(l+r)/2;
            if(nums[mid]<=target){
                l=mid+1;
            } 
            else{
                r=mid-1;
            }
        }

        end=r;

        return{start,end};
        
    }
};