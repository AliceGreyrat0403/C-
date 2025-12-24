#define  _CRT_SECURE_NO_WARNINGS  1

class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> s;
        for (size_t i = 0; i < tokens.size(); i++)
        {
            const string& str = tokens[i];

            // str为运算数
            if (!("+" == str || "-" == str || "*" == str || "/" == str))
            {
                s.push(stoi(str));
            }
            else {
                // str为运算符
                // 取栈顶的两个数据：先取右，再取左
                int right = s.top();
                s.pop();

                int left = s.top();
                s.pop();

                switch (str[0]) // switch case和if else都可以
                {
                case '+':
                    s.push(left + right);
                    break;
                case '-':
                    s.push(left - right);
                    break;
                case '*':
                    s.push(left * right);
                    break;
                case '/':
                    s.push(left / right);
                    break;
                }
            }
        }

        return s.top();
    }
};