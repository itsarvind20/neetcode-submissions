class Solution {
public:
    int toInt(string& num){
        int res = 0;
        int sign = 0;

        for(auto & ch : num){
            if(ch == '-'){
                sign = 1;
                continue;
            }
            int digit = ch - '0';
            res = res*10 + digit;
        }
        return sign ?  -res : res;
    }
    void operation(stack<int> &operands,char& opcode){
        int a = operands.top();
        operands.pop();
        int b = operands.top();
        operands.pop();
        switch (opcode) {
        case '+':
            operands.push(a+b);
            break;
        case '-':
            operands.push(b-a);
            break;
        case '*': 
            operands.push(a*b);
            break;
        case '/':
            operands.push(b/a);
            break;
        default: 
            std::cout << "Invalid operation.\n";
            break;
    }
    }
    int evalRPN(vector<string>& tokens) {
        stack<int> operands;
        set<string> operators = {
            "+","-","*","/"
        };
        for(int i = 0; i < tokens.size(); i++){

            if(operators.find(tokens[i]) != operators.end()){
                operation(operands,(tokens[i][0]));
                
            }
            else{
                operands.push(toInt(tokens[i]));
            }
        }
        int result = operands.top();
        operands.pop();
        return result;

    }
};
