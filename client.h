#pragma once
#include<string>
class client
{
private:
	int id_;
	std::string nom_;
	std::string prenom_; 
public:
	client(int id, std::string nom, std::string prenom);
	const int& id() const;
	const std::string& nom() const;
	const std::string& prenom() const;

	void setid(const int& id);
	void setprenom(const std::string& prenom);
	void setnom(const std::string& nom); 
};

