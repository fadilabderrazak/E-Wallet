#include "E_Wallet.h"
E_Wallet::E_Wallet(int cap):capacite(cap)
{ 
    this->capaciteActuel = 0;
	this->moyen = new MoyenPaiement*[capacite];
	for (int i = 0; i < capacite; i++){}
}

void E_Wallet::ajouter(MoyenPaiement* moyen)
{
	if (capaciteActuel < capacite)
		this->moyen[capaciteActuel++] = moyen;
	else
		cout << "le portfeuille est plein" << endl;
}

void E_Wallet::afficherMoyen() const
{
    cout << "======= CONTENU DU E-WALLET =======" << endl;
    if (this->capaciteActuel == 0) {
        std::cout << "Le portefeuille est vide.\n";
    }
    else {
        for (int i = 0; i <this->capaciteActuel; i++) {
            cout << "--- Moyen de paiement " << i + 1 << ": " << endl;
          this->moyen[i]->afficher();
        }
    }
}

void E_Wallet::paiement()
{
    if (capaciteActuel == 0)
        cout << "Le portefeuille est vide, aucun paiement possible." << endl;
    int choix;
    cout << "====== MENU DE PAIEMENT ======" << endl;
    cout << "1. Paiement global (tous les moyens)" << endl;
    cout << "2. Paiement avec un seul moyen" << endl;
    cout << "Votre choix : ";
    cin >> choix;
    float montant;
    cout << "Montant a payer : ";
    cin >> montant;
    switch (choix)
    {
    case 1:
        for (int i = 0; i < capaciteActuel; i++) {
           this->moyen[i]->payer(montant);
        }
        break;
    case 2:
        int index;
        cout << "chaisisser le moyen de paiement (de 1 a "<< this->capaciteActuel<<"): ";
        cin >> index;
        if (index < 1 || index > capaciteActuel)
            cout << "Index invalide." << endl;
        else
        moyen[index - 1]->payer(montant);
        break;
    default:
        cout << "Option invalide." << endl;
        this->paiement();
        break;
    }
}
E_Wallet::~E_Wallet()
{
    delete[] this->moyen;
    this->moyen = nullptr;
}
