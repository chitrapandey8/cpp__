#include <bits/stdc++.h>
using namespace std;

int recursion(int i,vector<int> &arr){

     if(i == 0){
        return 0;
     }

    int onestepdiff = abs(arr[i] - arr[i-1]);

    int twostepdiff = INT_MAX;
    if(i > 1){
        int twostep = abs(arr[i] - arr[i-2]);
         twostepdiff = recursion(i-2,arr)+twostep;
        }
    return min(recursion(i-1,arr) + onestepdiff, twostepdiff);
}

//memoization top to bottom
int TopToBottom(int i, vector<int> &arr, vector<int> &dp){
    //instead of recalculating for certain input we store the precomputed so that in future they can be used instead of repeatedly recalculating it again.

    if(i == 0) return 0;

    if(dp[i] != -1) return dp[i];

     int onestepdiff = abs(arr[i] - arr[i-1]);

    int twostepdiff = INT_MAX;
    if(i > 1){
        int twostep = abs(arr[i] - arr[i-2]);
         twostepdiff = TopToBottom(i-2,arr,dp)+twostep;
        }
      dp[i] = min(TopToBottom(i-1,arr,dp) + onestepdiff, twostepdiff);
      return dp[i];

}

//tabular Bottom to top
int BottomtoTop(vector<int> &arr, vector<int> &dp){
    
    dp[0] = 0;
    int n = arr.size();
    for(int i = 1; i < n; i++){
        // i-1 tak kya best hai or aabb isko consider karke aage kya best aayega
        int onestep  = dp[i-1] + abs(arr[i] - arr[i-1]);
         
        int twostep = INT_MAX;
        if(i > 1){
            twostep = dp[i-2] + abs(arr[i] - arr[i-2]);
        }

        dp[i] = min(onestep, twostep);
    }
    return dp[n-1];
}

int spaceOptimized(vector<int> &arr){
    int previous = 0;
    int secondprevious = 0;

    int n = arr.size();

    for(int i  = 1; i < n; i++){
       
        int onestep = previous + abs(arr[i] - arr[i-1]);

        int twostep = INT_MAX;
        if(i > 1){
            twostep = secondprevious + abs(arr[i] - arr[i-2]);
        }

        int current = min(onestep, twostep);

        secondprevious = previous;
        previous = current;
        
        
        
    }
return previous;

}


int main() {
    vector<int> height =  {10, 20, 30, 10};
    int n = height.size();
    vector<int> dp(n,-1);
    cout<<spaceOptimized(height);
    return 0;
}