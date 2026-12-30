class Solution {
public:
    int evalRPN(vector<string>& tokens) {

        stack<int>st;
        int i=0;
        
        while(i<tokens.size()){
            if(tokens[i]=="+"){
                int a=st.top();st.pop();
                int b=st.top();st.pop();
                st.push(a+b);
            }
            else if(tokens[i]=="-"){
                  int a=st.top();st.pop();
                int b=st.top();st.pop();
                st.push(b-a);

            }
             else if(tokens[i]=="*"){
                  int a=st.top();st.pop();
                int b=st.top();st.pop();
                st.push(b*a);

            }
             else if(tokens[i]=="/"){
                  int a=st.top();st.pop();
                int b=st.top();st.pop();
                st.push(b/a);

            }

            else{
                st.push(stoi(tokens[i]));
            }
            i++;
        }

        return st.top();

        
        
    }
};