class Solution {
public:
    string resultingString(string s) {
        stack<char> stk;
        for(int i=0;i<s.length();i++){
            if(stk.empty()){
                stk.push(s[i]);
                continue;
            }
            char a = stk.top();
            char b = s[i];
            if(a=='a'&& b== 'z' || a== 'z' && b=='a'){
                stk.pop();
                continue;
            }
            else if(a+1 == b || b+1 == a)stk.pop();
            else stk.push(s[i]);
        }
        s = "";
        while(!stk.empty()){
            s.insert(0, 1,stk.top());
            stk.pop();
        }
        return s;
    }
};