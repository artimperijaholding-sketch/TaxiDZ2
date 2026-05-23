#pragma once
#include<iostream>
#include<string>
using std::string;
using std::cout;
using std::endl;

class Taxi {

	int number;
	string model;
	string nameVodila;
	bool isReady;
public:
	Taxi();
	Taxi(int number, string model, string nameVodila, bool isReady);
	void setNumber(int number);
	void setModel(string model);
	void setNameVodila(string nameVodila);
	void setIsReady(bool isReady);
	int getNumber()const;
	string getModel()const;
	string getNameVodila()const;
	bool getIsReady()const;
	void showInfo();
	
	friend std::ostream& operator<<(std::ostream& out, const Taxi& taxi)
	{
		out << "Number: " << taxi.number << endl;
		out << "Model: " << taxi.model << endl;
		out << "Name vodila: " << taxi.nameVodila << endl;
		out << "Is ready: " << (taxi.isReady ? "Svobodno":"Zanjato"  ) << endl << endl;
		return out;
	}
};
