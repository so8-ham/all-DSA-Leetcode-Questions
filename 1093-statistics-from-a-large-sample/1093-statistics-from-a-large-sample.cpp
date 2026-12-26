class Solution {
public:
    vector<double> sampleStats(vector<int>& count) {
        double sum = 0;
        int total = 0;
        int mini = -1, maxi = -1;
        int mode = 0, maxFreq = 0;

        for (int i = 0; i < 256; i++) {
            if (count[i] > 0) {
                if (mini == -1) {
                    mini = i;
                }

                maxi = i;
                sum += (double)i * count[i];
                total += count[i];

                if (count[i] > maxFreq) {
                    maxFreq = count[i];
                    mode = i;
                }
            }
        }

        double mean = sum / total;

        double median = 0;
        int left = (total + 1) / 2;
        int right = (total + 2) / 2;

        int prefix = 0;
        int first = -1, second = -1;

        for (int i = 0; i < 256; i++) {
            prefix += count[i];

            if (first == -1 && prefix >= left) {
                first = i;
            }

            if (prefix >= right) {
                second = i;
                break;
            }
        }

        median = (first + second) / 2.0;

        return {
            (double)mini,
            (double)maxi,
            mean,
            median,
            (double)mode
        };
    }
};