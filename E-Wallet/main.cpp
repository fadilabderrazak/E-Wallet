// E-Wallet.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include "E_Wallet.h"
#include "Carte.h"
#include "PayPal.h"
#include "Crypto.h"

int main()
{
	E_Wallet w1(3);
	MoyenPaiement* c=new Carte("ahmed",1234,12,2000);
	MoyenPaiement* p = new PayPal("abdo", 4000, "abdo@gmai.com");
	MoyenPaiement* cr = new Crypto("anas", 4321,5000, "casablanca");
	w1.ajouter(c);
	w1.ajouter(p);
	w1.ajouter(cr);
	w1.paiement();
	w1.afficherMoyen();

   
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
