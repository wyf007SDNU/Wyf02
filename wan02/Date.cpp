#include <iostream>
#include <iomanip>
using namespace std;

class Date {
private:
    int year, month, day;
    bool isLeapYear() const {
        return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
    }
    bool valid(int y, int m, int d) const {
        if (y < 1) return false;
        if (m < 1 || m > 12) return false;
        int maxDay[] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
        if (isLeapYear() && m == 2) maxDay[1] = 29;
        return d >= 1 && d <= maxDay[m - 1];
    }
    int getMaxDay() const {
        int maxDay[] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
        if (isLeapYear() && month == 2)
            return 29;
        return maxDay[month - 1];
    }
public:
    Date(int y = 1900, int m = 1, int d = 1) {
        if (valid(y, m, d)) {
            year = y; month = m; day = d;
        }
        else {
            cout << "Invalid date, reset to 1900-01-01\n";
            year = 1900; month = 1; day = 1;
        }
    }
    void Init(int y, int m, int d) {
        if (valid(y, m, d)) {
            year = y; month = m; day = d;
        }
        else {
            cout << "Invalid date, reset to 1900-01-01\n";
            year = 1900; month = 1; day = 1;
        }
    }
    int getYear() { return year; }
    int getMonth() { return month; }
    int getDay() { return day; }
    void setYear(int y) {
        if (valid(y, month, day)) year = y;
        else cout << "Invalid year\n";
    }
    void setMonth(int m) {
        if (valid(year, m, day)) month = m;
        else cout << "Invalid month\n";
    }
    void setDay(int d) {
        if (valid(year, month, d)) day = d;
        else cout << "Invalid day\n";
    }
    void display() {
        cout << "Date: " << setfill('0')
			<< setw(4) << year << "-"      //输出的内容占4位，不足补0
            << setw(2) << month << "-"
            << setw(2) << day << endl;
    }
    int calWeekday() {
        int y = year, m = month, d = day;
        if (m == 1 || m == 2) {
            y--;
            m += 12;
        }
        int w = (d + 2 * m + 3 * (m + 1) / 5 + y + y / 4 - y / 100 + y / 400 + 1) % 7;
        return w;
    }
    void nextDay() {
        day++;
        if (day > getMaxDay()) {
            day = 1;
            month++;
            if (month > 12) {
                month = 1;
                year++;
            }
        }
    }

};

int main() {
    int y, m, d;
    cin >> y >> m >> d;
    Date dt(y, m, d);
    dt.display();
    string week[] = { "星期日","星期一","星期二","星期三","星期四","星期五","星期六" };
    cout << "Weekday: " << week[dt.calWeekday()] << endl;
    cout<<"明天是：";
	dt.nextDay();
    dt.display();
    return 0;
}