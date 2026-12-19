#include "../include/infonet.hpp"
#include "../src/infonet.cpp"

using namespace std;

int main () {
    std::cout << "***************infonet********************" << std::endl;
    std::cout << " " << std::endl;
{
    infonet::set_ip("192.168.1.1");
    infonet::set_interface("wlan0");
    {

        std::cout << "Target IP : " << infonet::get_ip() << std::endl;
        std::cout << "Target MAC: " << infonet::get_target_mac() << std::endl;
        std::cout << "Target Vendor: " << infonet::get_vendor() << std::endl;
        std::cout << "Target active device count :" << infonet::get_active_device_count() << std::endl;
        std::cout << " " << std::endl;
        
   
    } // These are all the functions. - هاذي جميع الدوال 
}
return 0;
    
}
