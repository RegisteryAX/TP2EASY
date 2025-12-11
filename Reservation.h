#pragma once
#include"Date.h"
class Reservation
{
private:
	Date datedebut_;
	int nombrenuits_;
	int idhotel_;
	int idchambre_;
	int idclient_;
	int montant_;

public:
	Reservation(Date datedebut, int nombrenuits, int idhotel, int idcambre, int idclient, int montant);
	void setdate(const Date& datedebut);
	void setnombrenuits(const int& nombrenuits);
	void setidhotel(const int& idhotel);
	void setidchambre(const int& idchambre);
	void setidclient(const int& idclient);
	void setmontant(const int& montant);

	const Date& datedebut() const;
	const int& nombrenuits() const;
	const int& idhotel() const;
	const int& idchambre() const;
	const int& idclient() const; 
	const int& montant() const;
};

