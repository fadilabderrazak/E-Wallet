#pragma once
#include "MoyenPaiement.h"
#include "Recharge.h"
#include "Auth.h"
class Crypto : public MoyenPaiement,public Recharge,public Auth
{
private:
	int cle;
	string adresse;
	float balance;
public:
	Crypto(string cli,int c, float b, string a);
	bool authentification(int pin)const override;
	void crediter()override;
	void payer(float montant)override;
	void afficher()const override;
};

