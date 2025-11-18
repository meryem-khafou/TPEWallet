
#include "CarteBancaire.h"
#include<iostream>
#include"MoyensPaiement.h"
#include"Authentifiable.h"
#include "ComptePayPal.h"
using namespace std;
CarteBancaire::CarteBancaire(string n, int num, int pin, double plaf):MoyensPaiement(n)
{ 
	this->numero = num;
	this->PIN = pin;
	this->plafond = plaf;
}



void CarteBancaire::payer()
{
	double montant;
	cout << "entrer le montant :" << endl;
	cin >> montant;
	if (montant < this->plafond) {
		cout << "le paiemen du carte bancaire est autorisee ." << endl;
	}
	else {
		cout << "la transaction est refusee !" << endl;
	}
}

void CarteBancaire::afficher() const
{
	cout << "********info de carte bancaire*******" << endl;
	cout << "le numero :" << this->numero << endl;
	cout << "le plafond est :" << this->plafond << endl;
}

bool CarteBancaire::authentifier() const
{
	int codePin;
	cout << "entrer le code pin :" <<endl;
	cin >> codePin;
	return codePin == this->PIN;

}
