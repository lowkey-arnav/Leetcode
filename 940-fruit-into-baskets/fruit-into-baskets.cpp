class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int r,left;
        
        left = 0;
    unordered_map<int,int> cnt;

    int best = INT_MIN;
    for(r= 0; r <fruits.size();r++){
        cnt[fruits[r]]++;
      while(cnt.size() >2){
        cnt[fruits[left]]--;
        if(cnt[fruits[left]] == 0)
        cnt.erase(fruits[left]);
        left++;
      }
         best = max(best, r-left+1);
    }
        return best;
    }
};