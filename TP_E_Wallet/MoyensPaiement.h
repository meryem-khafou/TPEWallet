#pragma once
#include<iostream>
using namespace std;
class MoyensPaiement
{
private:
	string nomMoyen;
public:
	MoyensPaiement(string n);
	virtual  void afficher()const ;
	virtual void payer() = 0;
};