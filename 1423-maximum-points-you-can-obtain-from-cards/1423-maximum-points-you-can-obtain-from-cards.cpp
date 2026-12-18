class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int low=0;
        int high=k-1;
        int sum=0;
        int n=cardPoints.size();
        for(int i=low;i<=high;i++){
            sum+=cardPoints[i];
        }
        int maxSum=sum;
         low=n-1;
        while(high>=0){
            sum-=cardPoints[high];
            sum+=cardPoints[low];
            high--;
            low--;
            maxSum=max(maxSum,sum);
        }
        return maxSum;
    }
};