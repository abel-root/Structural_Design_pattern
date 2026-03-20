#include "../../inc/adapter/client.h"

void Client::plugIn(UsaSocketInterface* supply) {
	m_power = supply;
}

Client::Client() : m_power(nullptr) {}

void Client::response() {
	if(m_power->voltage() > 120) {
		std::cout << "The voltage is too high !" << std::endl;
		return;
	}

	if (m_power->live() == 1 && m_power->neutral() == -1) {
		std::cout << "The power supply is correct, the device is working." << std::endl;
	} else {
		std::cout << "The power supply is incorrect !" << std::endl;
	}
}