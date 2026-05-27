#include <iostream>

#include "boost/sml.hpp"

namespace sml = boost::sml;

// states
struct idle
{
};
struct connecting
{
};
struct connected
{
};

// events
struct ev_connect
{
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

auto on_connect = [] { std::cout << "connecting...\n"; };

auto on_connected = [] { std::cout << "connected\n"; };

struct connection_sm
{
    auto operator()() const
    {
        using namespace sml;

        return make_transition_table(

            *state<idle> + event<ev_connect> / on_connect = state<connecting>,

            state<connecting> + event<ev_success> / on_connected = state<connected>,

            state<connecting> + event<ev_fail> = state<idle>,

            state<connected> + event<ev_disconnect> = state<idle>);
    }
};

int main()
{
    sml::sm<connection_sm> sm;

    sm.process_event(ev_connect{});
    sm.process_event(ev_success{});
}