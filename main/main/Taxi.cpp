#pragma once
#include "Taxi.h"

Taxi::Taxi()
{
	number = 0;
	model = "No name";
	nameVodila = "No name";
	isReady = false;
}

Taxi::Taxi(int number, string model, string nameVodila, bool isReady)
{
	this->number = number;
	this->model = model;
	this->nameVodila = nameVodila;
	this->isReady = isReady;
}

void Taxi::setNumber(int number)
{
	this->number = number;
}

void Taxi::setModel(string model)
{
	this->model = model;
}

void Taxi::setNameVodila(string nameVodila)
{
	this->nameVodila = nameVodila;
}

void Taxi::setIsReady(bool isReady)
{
	this->isReady = isReady;
}

int Taxi::getNumber() const
{
	return number;
}

string Taxi::getModel() const
{
	return model;
}

string Taxi::getNameVodila() const
{
	return nameVodila;
}

bool Taxi::getIsReady() const
{
	return isReady;
}
void Taxi::showInfo()
{
	cout << "Number: " << number << endl;
	cout << "Model: " << model << endl;
	cout << "Name vodila: " << nameVodila << endl;
	cout << "Is ready: " << (isReady ? "Svobodno":"Zanjato"  ) << endl << endl;
}
