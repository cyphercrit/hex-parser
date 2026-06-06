#include "hexParser.hpp"

namespace hexParser {

    std::string normalizeInput(std::string_view input) {
        return std::string(input);
    }

    ParseResult parseHexString(std::string_view input) {
        (void)input;
        return {};
    }

    std::string bytesToHex(const std::vector<std::uint8_t>& bytes) {
        (void)bytes;
        return {};
    }

}
