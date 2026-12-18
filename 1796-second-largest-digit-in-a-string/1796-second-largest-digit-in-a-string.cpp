
class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int second = -1;

        for (char ch : s) {
            if (ch >= '0' && ch <= '9') {
                int num = ch - '0';

                if (num > largest) {
                    second = largest;
                    largest = num;
                }
                else if (num > second && num < largest) {
                    second = num;
                }
            }
        }

        return second;
    }
};
