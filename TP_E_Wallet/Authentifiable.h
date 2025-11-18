#pragma once
#include<iostream>

class Authentifiable
{
public:
	virtual bool authentifier() const = 0;
};