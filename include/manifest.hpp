#pragma once
#include <string>
#include <vector>

namespace bg3se {
struct PakEntry {
    std::string name;
    std::string uuid;
    bool requires_extender;
};

struct ExtenderConfig {
    int patch_level{8};
    bool create_console{true};
    bool enable_logging{true};
};

std::vector<PakEntry> sample_load_order();
std::string render_settings_json(const ExtenderConfig& cfg);
}  // namespace bg3se
