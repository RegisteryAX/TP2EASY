#include "hotel.h"
#include<vector>
#include"chambre.h"
#include<string>
#include<iostream>

hotel::hotel(int id, std::string nom, std::string ville) : id_(id), nomhotel_(nom), ville_(ville) {};

void hotel::setid(const int& id) {
	id_ = id;
};

void hotel::setnomhotel(const std::string& nomhotel) {
	nomhotel_ = nomhotel;
};

void hotel::addchambre(const chambre& cham) {
	chambres_.push_back(cham);
};

const int& hotel::id() const {
	return id_;
};

const std::string& hotel::nomhotel() const {
	return nomhotel_;
};

const std::string& hotel::ville() const {
	return ville_;
};

const std::vector<chambre>& hotel::chambres() const {
	return chambres_;
};

void hotel::setville(const std::string& ville) {
	ville_ = ville;
};

void hotel::delchambre(const chambre& cham) {
	for (int i = 0; i < chambres_.size(); i++) {
		if (cham.num() == chambres_[i].num()) {
			chambres_.erase(chambres_.begin() + i);
		}
	}
};


