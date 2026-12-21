class Solution {
public:
    int calPoints(vector<string>& operations) {
        vector<int> ans;
        for(int i = 0 ; i < operations.size(); i++){
            if(operations[i] == "C"){
                ans.pop_back();
            }
            else if(operations[i] == "D"){
                int x = ans.back();
                int y = x * 2;
                ans.push_back(y);
            }
            else if(operations[i] == "+"){
                int x = ans.back();
                int y = ans[ans.size() -2];
                int z = x+y;
                ans.push_back(z);
            }
            else{
                int x = stoi(operations[i]);
                ans.push_back(x);
            }
        }
        int sum =0 ;
        for(auto it : ans){
            sum += it;
        }
        return sum;
    }
};