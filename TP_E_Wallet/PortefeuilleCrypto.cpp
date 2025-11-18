#include "PortefeuilleCrypto.h"
#include<iostream>
#include"MoyensPaiement.h"
#include"Rechargeable.h"
#include"Authentifiable.h"
using namespace std;
PortefeuilleCrypto::PortefeuilleCrypto(string n, string adresseb, string cle, double bal):MoyensPaiement(n)
{
	this->adresseBlockchain = adresseb;
	this->clePrive = cle;
	this->balance = bal;
}
void PortefeuilleCrypto::payer()
{
	double montant;
	cout << "entrer le montant :" << endl;
	cin >> montant;
	if (this->authentifier() && montant < this->balance ) {
		this->balance -= montant;
		cout << "le paiement de crypto est validee ." << endl;
	}
	else {
		cout << "solde insuffisant !" << endl;
	}
}
bool PortefeuilleCrypto::authentifier() const
{
	string cleprive;
	cout << "entrer la cle:" << endl;
	cin >> cleprive;
	return cleprive == this->clePrive;

}
void PortefeuilleCrypto::afficher() const
{
	cout << "********info compte Crypto *******" << endl;
	cout << "l adresse blockchain :" << this->adresseBlockchain << endl;
	cout << "la balance est :" << this->balance << endl;
}
void PortefeuilleCrypto::recharger()
{
	double montant;
	cout << "entrer le montant :" << endl;
	cin >> montant;
	this-> balance = this->balance + montant;
}