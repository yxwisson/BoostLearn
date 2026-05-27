#pragma once

#include <boost/sml.hpp>
#include <iostream>

namespace sml = boost::sml;

struct my_logger
{
    template <class SM, class TEvent>
    void log_process_event(const TEvent&)
    {
        std::cout << "[event] " << sml::aux::get_type_name<TEvent>() << "\n";
    }

    template <class SM, class TGuard, class TEvent>
    void log_guard(const TGuard&, const TEvent&, bool result)
    {
        std::cout << "[guard] " << result << "\n";
    }

    template <class SM, class TAction, class TEvent>
    void log_action(const TAction&, const TEvent&)
    {
        std::cout << "[action]\n";
    }

    template <class SM, class TSrcState, class TDstState>

    void log_state_change(const TSrcState&, const TDstState&)
    {
        std::cout << "[transition]\n";
    }
};