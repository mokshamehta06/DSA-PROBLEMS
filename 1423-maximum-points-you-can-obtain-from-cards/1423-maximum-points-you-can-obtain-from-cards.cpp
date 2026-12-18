class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int low=0;
        int high=k-1;
        int n=cardPoints.size();
        int sum=0;
        for(int i=low;i<=high;i++){
            sum+=cardPoints[i];
        }
        int maxsum=sum;
         low=n-1;
        while(high>=0){
            sum-=cardPoints[high];
            sum+=cardPoints[low];
            high--;
            low--;
            maxsum=max(sum,maxsum);
        }
        
        return maxsum;
    }
};