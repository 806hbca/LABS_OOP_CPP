#pragma once
#include "Event.h"

class Object
{
public:
	Object(void) {};
	virtual ~Object(void) {};
	virtual void Input() = 0;
	virtual void Show() = 0;
	virtual void PrintTitle(const TEvent& e) = 0;
	
};

