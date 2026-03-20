#ifndef CLIENT_H
#define CLIENT_H
#include "usaSocketInterface.h"
#include <iostream>
#include <string>

class Client {

	UsaSocketInterface* m_power;

	public:
		Client();
		virtual ~Client()=default;
		void plugIn(UsaSocketInterface * supply);
		void response();
};

#endif // CLIENT_H