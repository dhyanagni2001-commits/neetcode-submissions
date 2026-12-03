class Solution {
private:
    void backtrack(int op, int cl, int n,vector<string>& res, string& a){
        if(op==cl&&op==n){
            res.push_back(a);
            return;
        }
        if(op<n){
            a = a + '(';
            backtrack(op+1, cl, n, res, a); // explore everything
            a.pop_back(); // pop
        }
        if(cl<op){
            a = a + ')';
            backtrack(op, cl+1, n, res, a);
            a.pop_back();
        }
        
    }
public:
    vector<string> generateParenthesis(int n) {
        //there can be n opening and n closing 
        // and open>closing, opening should be < n and closing should be less than opening. final open==close==n
    vector<string> res;

    string stack;
    backtrack(0,0,n,res,stack);
    return res;

    }


    
};
