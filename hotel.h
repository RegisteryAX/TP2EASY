#pragma once
#include<string>
#include<vector>
#include"chambre.h"
class hotel
{
private:
	int id_;
	std::string nomhotel_;
	std::string ville_;
	std::vector<chambre> chambres_;
public:
	hotel(int id, std::string nomhotel, std::string ville);
	void setid(const int& id);
	void setnomhotel(const std::string& nomhotel);
	void addchambre(const chambre& cham);
	void delchambre(const chambre& cham);
	void setville(const std::string& ville);

	const int& id() const;
	const std::string& nomhotel() const;
	const std::string& ville() const;
	const std::vector<chambre>& chambres() const;



};

