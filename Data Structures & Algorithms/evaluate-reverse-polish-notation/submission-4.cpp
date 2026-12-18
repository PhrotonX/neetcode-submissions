#include <string>

class Solution {
public:

    int evalRPN(vector<string>& tokens) {
        std::stack<int> values;

        for(int i = 0; i < tokens.size(); i++){
            if(tokens[i] == "+" || tokens[i] == "-" || tokens[i] == "*" || tokens[i] == "/"){
                int result = values.top();
                values.pop();
                int value1 = values.top();
                values.pop();
                
                if(tokens[i] == "+"){
                    result += value1;
                }else if(tokens[i] == "-"){
                    result = value1 - result;
                }else if(tokens[i] == "*"){
                    result *= value1;
                }else if(tokens[i] == "/"){
                    if(value1 != 0){
                        result = value1 / result;
                    }else{
                        result = 0;
                    }
                }

                values.push(result);
            }else{
                int value = std::stoi(tokens[i]);
                values.push(value);
            }
        }

        return values.top();
    }
};
