class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {

        int leftsum=0;
        int rightsum=0;
        // int maxsum=0;
        int n=cardPoints.size();
        int i=0;
        // int leftsum;

        ///leftsum
        while(i<k){
            // i=i%n;
            leftsum+=cardPoints[i%n];
            i++;



        }
        int sum=leftsum+rightsum;
        int maxsum=sum;
        int right=n-1;
        while(i>0){

            leftsum-=cardPoints[i-1];
            rightsum+=cardPoints[right];
            i--;
            right--;
            sum=leftsum+rightsum;
            maxsum=max(maxsum,sum);

        }

        return maxsum;
        
    }
};