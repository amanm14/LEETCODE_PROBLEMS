class Solution {
public://0(y) y is larger of two year and 0(1) is sc
    bool isLeap(int year) {
        return (year % 400 == 0) ||
               (year % 4 == 0 && year % 100 != 0);
    }

    int helper(string date) {
        vector<int> days = {31, 28, 31, 30, 31, 30,
                            31, 31, 30, 31, 30, 31};

        int month = stoi(date.substr(5, 2));
        int day = stoi(date.substr(8, 2));
        int year = stoi(date.substr(0, 4));

        long long total = 0;

        for (int y = 1; y < year; y++) {
            total += isLeap(y) ? 366 : 365;
        }

        if (isLeap(year)) {
            days[1] = 29;
        }

        for (int i = 0; i < month - 1; i++) {
            total += days[i];
        }

        total += day;

        return total;
    }

    int daysBetweenDates(string date1, string date2) {
        int c1 = helper(date1);
        int c2 = helper(date2);

        return abs(c1 - c2);
    }
};
