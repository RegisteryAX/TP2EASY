#ifndef DATE_H
#define DATE_H
#include <stdexcept>  // for std::invalid_argument
#include <string>
class Date {
public:
	Date(int month, int day, int year);
	int month() const;
	int day() const;
	int year() const;
	void updateMonth(int new_month);
	void updateDay(int new_day);
	void updateYear(int new_year);
	bool isdate(int month, int day);
private:
	int month_;
	int day_;
	int year_;
};
#endif // DATE_H