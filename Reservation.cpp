#include "Reservation.h"
#include "Date.h"


Reservation::Reservation(Date datedebut, int nombrenuits, int idhotel, int idchambre, int idclient, int montant) : datedebut_(datedebut), nombrenuits_(nombrenuits), idhotel_(idhotel), idchambre_(idchambre), idclient_(idclient),montant_(montant) {};

void Reservation::setdate(const Date& datedebut) {
	datedebut_ = datedebut;
};

void Reservation::setnombrenuits(const int& nombrenuits) {
	nombrenuits_ = nombrenuits; 
};

void Reservation::setidhotel(const int& idhotel){
	idhotel_ = idhotel; 
};

void Reservation::setidchambre(const int& idchambre) {
	idchambre_ = idchambre;
};

void Reservation::setidclient(const int& idclient) {
	idclient_ = idclient; 

};

void Reservation::setmontant(const int& montant) {
	montant_ = montant;
};

const Date& Reservation::datedebut() const {
	return datedebut_; 
};

const int& Reservation::nombrenuits() const {
	return nombrenuits_;
};

const int& Reservation::idhotel() const {
	return idhotel_;
};

const int& Reservation::idchambre() const {
	return idchambre_;
};

const int& Reservation::idclient() const {
	return idclient_;
};

const int& Reservation::montant() const {
	return montant_;
};
