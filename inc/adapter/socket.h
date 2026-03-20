#ifndef SOCKET_H
#define SOCKET_H

#include "europeSocketInterface.h"

//adapter (source) pour la prise européenne

class Socket : public EuropeSocketInterface {
	public: 
		Socket();
		virtual ~Socket() = default;

		int voltage() override;
		cable live()  override;
		cable neutral() override;
		cable earth() override;
		
};

#endif // SOCKET_H