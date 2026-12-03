class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> b;
        for(const string& a: tokens){
            if(a=="+"){
                int z =b.top();
                b.pop();
                int y =b.top(); 
                b.pop();
                b.push(y+z); 
            }else if(a=="-"){
                int z =b.top();
                b.pop();
                int y =b.top(); 
                b.pop();
                b.push(y-z); 
            }else if(a=="*"){
                int z =b.top();
                b.pop();
                int y =b.top(); 
                b.pop();
                b.push(y*z); 
            }else if(a=="/"){
                int z =b.top();
                b.pop();
                int y =b.top(); 
                b.pop();
                b.push(y/z); 
            }else{
                b.push(stoi(a));
            }
        }
        return b.top();
    }
};
