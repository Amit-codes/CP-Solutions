class Solution {
  int minCost(int[] height) {
    // code here
    int n = height.length;
    int[] dp = new int[n + 1];
    dp[1] = 0;
    
    
    
    

    for (int i = 2; i <= n; i++) {
      int left = dp[i - 1] + Math.abs(height[i-1] - height[i - 2]);
      int right = Integer.MAX_VALUE;
      if (i > 2) {
        right = dp[i - 2] + Math.abs(height[i-1] - height[i - 3]);
      }
      dp[i] = Math.min(left, right);
    }

    return dp[n];
  }
}