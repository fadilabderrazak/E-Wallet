#pragma once
#include <iostream>
using namespace std;
class Auth
{
public:
	virtual bool authentification(int pin)const = 0;
	virtual ~Auth();

};

