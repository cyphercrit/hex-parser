#pragma once

#include <cstdint>
#include <string>
#include <string_view>
#include <vector>

namespace hexParser {

    struct ParseResult {
        bool success{false};
        std::vector<std::uint8_t> bytes;
        std::string error;
    };

    std::string normalizeInput(std::string_view input);
    ParseResult parseHexString(std::string_view input);
    std::string bytesToHex(const std::vector<std::uint8_t>& bytes);

}
