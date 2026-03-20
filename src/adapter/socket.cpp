#include "../../inc/adapter/socket.h"

Socket::Socket() {};	

int Socket::voltage() {
	return 220;
}

cable Socket::live() {
	return 1;
}

cable Socket::neutral() {
	return -1;
}

cable Socket::earth() {
	return 0;
}