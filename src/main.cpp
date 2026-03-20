// Structural.cpp : définit le point d'entrée de l'application.
//

#include <iostream>

#define ADAPTER
//#define BRIDGE
//#define COMPOSITE
//#define DECORATOR
//#define FACADE
//#define FLYWEIGHT
//#define PROXY

#ifdef ADAPTER
#include "../inc/adapter/adapter.h"
#include "../inc/adapter/socket.h"
#include "../inc/adapter/client.h"
#endif // ADAPTER

#ifdef BRIDGE

#endif // BRIDGE

#ifdef COMPOSITE

#endif // COMPOSITE

#ifdef DECORATOR

#endif // DECORATOR

#ifdef FACADE

#endif // FACADE

#ifdef FLYWEIGHT

#endif // FLYWEIGHT

#ifdef PROXY

#endif // PROXY



int main()
{

#ifdef ADAPTER
	Adapter* adapter = new Adapter(new Socket());
	Client* client = new Client();

	client->plugIn(adapter);
	client->response();

	std::cout << "Adapter voltage: " << adapter->voltage() << std::endl;
	std::cout << "Adapter live cable: " << adapter->live() << std::endl;
	std::cout << "Adapter neutral cable: " << adapter->neutral() << std::endl;

	delete adapter;
#endif // ADAPTER

#ifdef BRIDGE

#endif // BRIDGE

#ifdef COMPOSITE

#endif // COMPOSITE

#ifdef DECORATOR

#endif // DECORATOR

#ifdef FACADE

#endif // FACADE

#ifdef FLYWEIGHT

#endif // FLYWEIGHT

#ifdef PROXY

#endif // PROXY

	return 0;
}
