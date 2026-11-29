class Solution {
public:
    bool isSameAfterReversals(int num) {
        int original = num;
        int rev1 = 0, rem, rev2 = 0, rem1;

        while (num > 0) {
            rem = num % 10;
            rev1 = rev1 * 10 + rem;
            num /= 10;
        }

        while (rev1 > 0) {
            rem1 = rev1 % 10;
            rev2 = rev2 * 10 + rem1;
            rev1 /= 10;
        }

        return rev2 == original;
    }
};