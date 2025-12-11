#include "client.h"
#include <string>


client::client(int id, std::string nom, std::string prenom) :id_(id), nom_(nom), prenom_(prenom) {};
const int& client::id() const {
	return id_;
};
const std::string& client::nom() const {
	return nom_;
};
const std::string& client::prenom() const {
	return prenom_;
};

void client::setid(const int& id) {
	id_ = id;
};
void client::setprenom(const std::string& prenom) {
	prenom_ = prenom;
};
void client::setnom(const std::string& nom) {
	nom_ = nom;
};