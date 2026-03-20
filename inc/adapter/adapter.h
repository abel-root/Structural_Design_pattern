#ifndef ADAPTER_H
#define ADAPTER_H

#include "usaSocketInterface.h"
#include "europeSocketInterface.h"

class Adapter : public UsaSocketInterface {
	EuropeSocketInterface* m_socket;
public:
	Adapter(EuropeSocketInterface* socket);

	int voltage() override;
	cable live() override;
	cable neutral() override;
};



#endif // ADAPTER_H