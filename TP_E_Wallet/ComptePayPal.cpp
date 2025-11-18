
#include "ComptePayPal.h"
#include<iostream>
#include"MoyensPaiement.h"
#include"Rechargeable.h"
#include "PortefeuilleCrypto.h"
ComptePayPal::ComptePayPal(string n, string email, double sol):MoyensPaiement(n)
{
	this->adresseEmail = email;
	this->solde = sol;
}
void ComptePayPal::payer()
{
	double montant;
	cout << "entrer le montant :" << endl;
	cin >> montant;
	if (montant < this->solde) {
		this->solde -= montant;
		cout << "le paiement du PayPal est validee ." << endl;
	}
	else {
		cout << "solde insuffisant !" << endl;
	}
}
void ComptePayPal::afficher() const
{
	cout << "********info compte PayPal*******" << endl;
	cout << "l adresse email :" << this->adresseEmail << endl;
	cout << "le solde recharchable est :" << this->solde << endl;
}



void ComptePayPal::recharger()
{
	double montant;
	cout << "entrer le montant :" << endl;
	cin >> montant; 
	this->solde = this->solde + montant;
}
