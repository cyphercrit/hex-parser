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

    // Returns a normalized version of the input string suitable for parsing.
    std::string normalizeInput(std::string_view input);

    // Parses a hexadecimal string into bytes and reports success or failure.
    ParseResult parseHexString(std::string_view input);

    // Converts a byte buffer into a hexadecimal string representation.
    std::string bytesToHex(const std::vector<std::uint8_t>& bytes);

}
