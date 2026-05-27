#pragma once

#include "tcp_client.hpp"

inline auto on_connect = [](tcp_client& client, const auto& ev) { client.connect(ev.ip); };

inline auto on_connected = [] { std::cout << "[fsm] connected\n"; };

inline auto on_disconnect = [](tcp_client& client) { client.disconnect(); };

inline auto on_ping = [](tcp_client& client) { client.ping(); };

inline auto on_retry = [] { std::cout << "[fsm] retry connect\n"; };

inline auto on_shutdown = [] { std::cout << "[fsm] shutdown\n"; };