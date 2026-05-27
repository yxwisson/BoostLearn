#pragma once

#include <iostream>
#include <string>

class tcp_client
{
   public:
    void connect(const std::string& ip) { std::cout << "[tcp] connect to " << ip << "\n"; }

    void disconnect() { std::cout << "[tcp] disconnect\n"; }

    void ping() { std::cout << "[tcp] ping\n"; }
};