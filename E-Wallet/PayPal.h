#pragma once
#include "MoyenPaiement.h"
#include "Recharge.h"
class PayPal :public MoyenPaiement,public Recharge
{
private:
	string email;
	float solde;
public:
	PayPal(string cli,float s, string e);
	void payer(float montant)override;
	void crediter()override;
	void afficher()const override;
	~PayPal();
};

