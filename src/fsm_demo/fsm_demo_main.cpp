#include <boost/sml.hpp>

#include "connection_sm.hpp"
#include "logger.hpp"
#include "tcp_client.hpp"

namespace sml = boost::sml;

int main()
{
    tcp_client client;
    my_logger logger;

    sml::sm<connection_sm, sml::logger<my_logger> > sm{client, logger};

    // connect
    sm.process_event(ev_connect{"127.0.0.1"});

    // success
    sm.process_event(ev_success{});

    // internal transition
    sm.process_event(ev_ping{});

    // disconnect
    sm.process_event(ev_disconnect{});

    // terminate
    sm.process_event(ev_shutdown{});
}