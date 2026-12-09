class Solution {
  public:
      vector<vector<int>> insert(vector<vector<int>>& arr, vector<int>& next) {
          vector<vector<int>> ans;
          int index = 0;
          int n = arr.size();
  
          // 1. Intervals before next
          while(index < n && arr[index][1] < next[0]){
              ans.push_back(arr[index]);
              index++;
          }
  
          // 2. Merge overlapping intervals
          while(index < n && arr[index][0] <= next[1]){
              next[0] = min(next[0], arr[index][0]);
              next[1] = max(next[1], arr[index][1]);
              index++;
          }
  
          ans.push_back(next);
  
          // 3. Remaining intervals
          while(index < n){
              ans.push_back(arr[index]);
              index++;
          }
  
          return ans;
      }
  };