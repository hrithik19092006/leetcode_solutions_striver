class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
       vector<int> ans = score;
       sort(ans.begin() , ans.end() , greater<int>());
       unordered_map<int , int> mpp;
       for(int i = 0 ; i < ans.size() ; i++){
            mpp[ans[i]] = i+1;
       }
       vector<string> rank ;
       for(int i = 0 ; i < score.size() ; i++){
            if(mpp[score[i]] == 1){
                rank.push_back("Gold Medal");
            }
            else if(mpp[score[i]] == 2){
                rank.push_back("Silver Medal");
            }
            else if(mpp[score[i]] == 3){
                rank.push_back("Bronze Medal");
            }
            else{
                rank.push_back(to_string(mpp[score[i]]));
            }
       }
       return rank;
    }
};