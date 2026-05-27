#pragma once

#include <string>

struct ev_connect
{
    std::string ip;
};

struct ev_success
{
};
struct ev_fail
{
};
struct ev_disconnect
{
};
struct ev_timeout
{
};
struct ev_ping
{
};
struct ev_shutdown
{
};