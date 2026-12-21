class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {

        int n = cardPoints.size();
        int maxSum = 0, curr = 0;

        if(k < 0 || k > n) return -1;
        if(k == n) return accumulate(cardPoints.begin(), cardPoints.end(), 0);
        if(k == 0) return 0;

        for(int i = 0; i < k; i++) {
            curr += cardPoints[i];
        }

        maxSum = curr;

        int right = n - 1;

        for(int i = k-1; i >= 0; i--) {

            curr += cardPoints[right] - cardPoints[i];

            maxSum = max(maxSum, curr);

            right--;
        }

        return maxSum;
    }
};