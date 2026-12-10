#include <bits/stdc++.h>
using namespace std;

int precedence(char c)
{
    if (c == '^') return 3;
    if (c == '*' || c == '/') return 2;
    if (c == '+' || c == '-') return 1;
    return 0;                                   // '('
}

string infixToPostfix(string exp)
{
    stack<char> st;
    string result;

    for (char c : exp)
    {
        if (isalnum(c))
            result += c;
        else if (c == '(')
            st.push(c);
        else if (c == ')')
        {
            while (st.top() != '(')
            {
                result += st.top();
                st.pop();
            }
            st.pop();
        }
        else
        {
            while (!st.empty() && (precedence(st.top()) > precedence(c) ||
                   (precedence(st.top()) == precedence(c) && c != '^')))
            {
                result += st.top();
                st.pop();
            }
            st.push(c);
        }
    }

    while (!st.empty())
    {
        result += st.top();
        st.pop();
    }
    return result;
}

int main()
{
    string exp;
    cin >> exp;
    cout << infixToPostfix(exp) << endl;
}
