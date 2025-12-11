#pragma once
#include <string>

class chambre
{
private:
	int num_;
	std::string type_;
	float prix_;

public:
	chambre(int num, std::string type, float prix);
	void setnum(const int& num);
	void settype(const std::string& type);
	void setprix(const float& prix);

	const int& num() const;
	const std::string& type() const;
	const float& prix() const;

};

