#include "PayPal.h"

PayPal::PayPal(string cli,float s, string e):MoyenPaiement(cli), solde(s),email(e)
{
}

void PayPal::payer(float montant)
{
	if (this->solde > montant)
		this->solde -= montant;
	else
		cout << "solde insuffisant" << endl;
}

void PayPal::crediter()
{
	float montant;
	cout << "entrer un montant : ";
	cin >> montant;
	this->solde += montant;
}

void PayPal::afficher() const
{
	cout << "---info PayPal---" << endl;
	MoyenPaiement::afficher();
	cout << "solde: " << this->solde << endl;
	cout << "email: " << this->email << endl;
}

PayPal::~PayPal()
{
}
