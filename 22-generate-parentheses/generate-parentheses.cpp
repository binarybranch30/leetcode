class Solution {
public:
    vector<string> ans;
    int total = 0;
    void generate(int n, string s,int open){
        if(s.length() == n*2){
            ans.push_back(s);
            return;
        }
        if(open > 0)
            generate(n, s+")" , open - 1);
        if(open != n && total != n){
            total++;
            generate(n , s + "(" , open + 1);
            total--;
        }
    }
    vector<string> generateParenthesis(int n) { 
        generate(n , "" , 0);
        return ans;
    }
};