/*
 * InfoNet - C++ Networking Library
 * Author: Dev.Basil
 * 
 * Description:
 * infonet : I, the developer Dev.basil, have created a C++ software library
 * to address a specific issue I identified in networking: the lack of a library for querying
 * network information-such as a device's MAC address or type--from a specific host
 * Currently, it is designed for routers.
 *
 * (Note: the library is open to further development.)
 *
 *▗▄▄      ▗▀     ▗▖ ▖     ▗  
 * ▐  ▗▗▖ ▗▟▄  ▄▖ ▐▚ ▌ ▄▖ ▗▟▄ 
 * ▐  ▐▘▐  ▐  ▐▘▜ ▐▐▖▌▐▘▐  ▐  
 * ▐  ▐ ▐  ▐  ▐ ▐ ▐ ▌▌▐▀▀  ▐  
 *▗▟▄ ▐ ▐  ▐  ▝▙▛ ▐ ▐▌▝▙▞  ▝▄
 *
 */

#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include <cctype>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <ifaddrs.h>
#include <unistd.h>
#include <net/if.h>
#include <netdb.h>

// **********************************************************************************