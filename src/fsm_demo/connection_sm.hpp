#pragma once

#include "actions.hpp"
#include "boost/sml.hpp"
#include "events.hpp"
#include "guards.hpp"
#include "states.hpp"

namespace sml = boost::sml;

struct connection_sm
{
    auto operator()() const
    {
        using namespace sml;

        return make_transition_table(

            // 初始状态
            *state<idle>

                + event<ev_connect>

                          [is_valid_ip]

                      / on_connect

            = state<connecting>,

            // 连接成功
            state<connecting>

                + event<ev_success>

                      / on_connected

            = state<connected>,

            // 连接失败
            state<connecting>

                + event<ev_fail>

                      / on_retry

            = state<reconnect_wait>,

            // timeout后重连
            state<reconnect_wait>

                + event<ev_timeout>

            = state<connecting>,

            // 内部transition（不切状态）
            state<connected>

                + event<ev_ping>

                      / on_ping,

            // disconnect
            state<connected>

                + event<ev_disconnect>

                      / on_disconnect

            = state<idle>,

            // entry
            state<connected>

                + on_entry<_>

                      / [] { std::cout << "[entry] connected\n"; },

            // exit
            state<connected>

                + on_exit<_>

                      / [] { std::cout << "[exit] connected\n"; },

            // terminate
            state<idle>

                + event<ev_shutdown>

                      / on_shutdown

            = X);
    }
};