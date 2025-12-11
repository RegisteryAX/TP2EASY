#include "chambre.h"
#include <string>

chambre::chambre(int num, std::string type, float prix) :num_(num),type_(type), prix_(prix){};


void chambre::setnum(const int& num) {
	num_ = num;
};
void chambre::settype(const std::string& type) {
	type_ = type;
};
void chambre::setprix(const float& prix) {
	prix_ = prix;
};

const int& chambre::num() const {
	return num_;
};
const std::string& chambre::type() const {
	return type_;
};
const float& chambre::prix() const {
	return prix_;
};