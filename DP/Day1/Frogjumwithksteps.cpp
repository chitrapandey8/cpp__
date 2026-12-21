#include <bits/stdc++.h>
using namespace std;

int Recursion(int index,vector<int> &heights, int k){
   
    if(index == 0){
        return 0;
    }

    int minDistance = INT_MAX;

    for(int i = 1; i<= k; i++){
       int previousIndex = index-i;

       if(previousIndex >= 0){
           
                  int kstep = abs(heights[index] - heights[previousIndex]);
                  int kstepjump = Recursion(previousIndex,heights,k) + kstep;
                  minDistance = min(minDistance, kstepjump);
        
       }

    }

    return minDistance;
}

int ToptoBottom(int index,vector<int> &heights ,vector<int> &dp, int k){
   
    if(index == 0){
        return 0;
    }

    if(dp[index] != -1){
        return dp[index];
    }

    int minDistance = INT_MAX;

    for(int i = 1; i<= k; i++){
       int previousIndex = index-i;

       if(previousIndex >= 0){
           
                  int kstep = abs(heights[index] - heights[previousIndex]);
                  int kstepjump = ToptoBottom(previousIndex,heights,dp,k) + kstep;
                  minDistance = min(minDistance, kstepjump);
        
       }

    }

    return minDistance;
}

int  BottomToTop(vector<int> &heights ,vector<int> &dp, int k){
      dp[0] = 0;
      int n = heights.size();
      for(int i = 0; i < n; i++){
          for(int j = i+1; j<= k+i && j < n; j++){
            int kjump = dp[i] + abs(heights[i] - heights[j]);
            dp[j] = min(dp[j] , kjump);
          
          }
      }
      return dp[n-1];
}

int main() {
    vector<int> heights = {10, 30, 40, 50, 20};
    int k = 3;
    int n = heights.size();
    vector<int> dp(n,INT_MAX);
    cout<<BottomToTop(heights,dp, k);
    return 0;
}