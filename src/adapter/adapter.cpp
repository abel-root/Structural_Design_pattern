#include "../../inc/adapter/adapter.h"

Adapter::Adapter(EuropeSocketInterface* socket) : m_socket(socket) {};

int Adapter::voltage() {
	return 120;
}

cable Adapter::live() {
	return m_socket->live();
}

cable Adapter::neutral() {
	return m_socket->neutral();
}

	
