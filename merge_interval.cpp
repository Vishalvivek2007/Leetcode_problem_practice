class Solution {
  public:
      vector<vector<int>> merge(vector<vector<int>>& intervals) {
          vector<vector<int>> ans;
          sort(intervals.begin() , intervals.end() , [](const auto &a ,const auto &b){
              if(a[0]<b[0]){
                  return true;
              }
              return false;
          });
          int index=0 , left=intervals[0][0] , right = intervals[0][1];
          while(index<intervals.size()){
              if(index==0 || intervals[index][0]<=right){
                  right=max(right , intervals[index][1]);
                  index++;
                  continue;
              }
              ans.push_back({left , right});
              left=intervals[index][0];
              right=intervals[index][1];
              index++;
          }
          ans.push_back({left , right});
          return ans;
      }
  };