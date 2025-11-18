#pragma once
#include<iostream>
#include"MoyensPaiement.h"
#include"Rechargeable.h"
#include"Authentifiable.h"
class PortefeuilleCrypto:public MoyensPaiement , public Rechargeable , public Authentifiable
{
private :
	string adresseBlockchain;
	string clePrive;
	double balance;
public:
	PortefeuilleCrypto(string n, string adresseb, string cle, double bal);
	void payer();
	void afficher()const override;
	void recharger();
	bool authentifier() const;
};

