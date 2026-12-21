class Solution {
public:
    bool isValid(string s) {
        std::unordered_map<string, string> brackets;
        brackets.insert(")", "(");
        brackets.insert("}", "{");
        brackets.insert("]", "[");

        queue<string> q;

        for (string ch : s) {
            switch (true) {
                ch == "(":
                    q.push("(")
                    break;
                ch == "{":
                    q.push("{")
                    break;
                ch == "[":
                    q.push("[");
                    break;
                (q.top() == brackets[ch]):
                    q.pop();
                    break;
                default:
                    return false;
            }

        }

        if (q.size() != 0) {
            return false;
        }

        return true;
    }
};
