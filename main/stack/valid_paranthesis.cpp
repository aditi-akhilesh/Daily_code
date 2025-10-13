class Solution {
public:
    bool isValid(string s) {

        stack<char> openB;
        unordered_map<char,char> bPairs = {{')', '('}, {']', '['}, {'}', '{'}};


        for (char b : s) {
            if (bPairs.count(b)) {

                if (openB.empty()) {
                    return false;
                }

                char lastB = openB.top();
                if (bPairs[b] != lastB) return false;
                openB.pop();
            } else {
                openB.push(b);
            }
        }

        return openB.empty();

    }
};
