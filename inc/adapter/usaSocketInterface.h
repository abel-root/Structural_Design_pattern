#ifndef	USA_SOCKET_INTERFACE_H
#define USA_SOCKET_INTERFACE_H

typedef int cable;

class UsaSocketInterface {
public:
	virtual ~UsaSocketInterface() = default;
	UsaSocketInterface() = default;
	
	virtual int voltage() = 0;

	virtual cable live() = 0;
	virtual cable neutral() = 0;
};


#endif // USA_SOCKET_INTERFACE_H