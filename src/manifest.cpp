#include "manifest.hpp"
#include <sstream>

namespace bg3se {
std::vector<PakEntry> sample_load_order() {
    return {
        {"GustavDev", "28ac9ce2-2aba-8cda-b3b5-6e922f71b6b8", false},
        {"ModConfigurationMenu", "755a8a72-407f-4f0d-9a33-274ac0f0b53d", true},
        {"ImprovedUI", "00000000-0000-0000-0000-improvedui00", false},
    };
}

std::string render_settings_json(const ExtenderConfig& cfg) {
    std::ostringstream os;
    os << "{\n"
       << "  \"ExtenderVersion\": \"v33\",\n"
       << "  \"PatchLevel\": " << cfg.patch_level << ",\n"
       << "  \"CreateConsole\": " << (cfg.create_console ? "true" : "false") << ",\n"
       << "  \"EnableLogging\": " << (cfg.enable_logging ? "true" : "false") << "\n"
       << "}\n";
    return os.str();
}
}  // namespace bg3se
