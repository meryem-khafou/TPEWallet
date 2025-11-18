#pragma once
#include<iostream>
#include"MoyensPaiement.h"
#include"Rechargeable.h"
class ComptePayPal: public MoyensPaiement , public Rechargeable
{
private :
	string adresseEmail;
	double solde;
public:
	ComptePayPal(string n, string email, double sol);
	void payer();
	void afficher()const override;
	void recharger();
};
