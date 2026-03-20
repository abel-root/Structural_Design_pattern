#ifndef EUROPE_SOCKET_INTERFACE_H
#define EUROPE_SOCKET_INTERFACE_H


typedef int cable;

class EuropeSocketInterface {

public:
	virtual ~EuropeSocketInterface() = default;
	EuropeSocketInterface() = default;
	
	virtual int  voltage() = 0;

	virtual cable live() = 0;
	virtual cable neutral() = 0;
	virtual cable earth() = 0;

};


#endif // EUROPE_SOCKET_INTERFACE_H