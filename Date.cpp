#include "Date.h"
#include <stdexcept>  // for std::invalid_argument
#include <string>



Date::Date(int month, int day, int year) : month_(month), day_(day), year_(year) {
    if (!isdate(month, day)) {
        throw std::invalid_argument("Invalid date: " + std::to_string(month) + "/" + std::to_string(day));
    }
}

int Date::month() const {
    return month_;
}

int Date::day() const {
    return day_;
}
int Date::year() const {
    return year_;
}

void Date::updateMonth(int new_month) {
    month_ = new_month;
}

void Date::updateDay(int new_day) {
    day_ = new_day;
}

void Date::updateYear(int new_year) {
    year_ = new_year;
}

bool Date::isdate(int month, int day) {
    if ((day < 1) || (day > 31)) return false;
    if ((month < 1) || (month > 12)) return false;
    if ((month == 2) && (day > 28)) return false;
    if (((month == 4) || (month == 6) || (month == 9) || (month == 11)) && (day > 30)) return false;
    return true;
}