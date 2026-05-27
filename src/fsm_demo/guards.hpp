#pragma once

inline auto is_valid_ip = [](const auto& ev) { return !ev.ip.empty(); };