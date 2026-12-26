#include "manifest.hpp"
#include <cstdlib>
#include <iostream>

int main(int argc, char** argv) {
    bg3se::ExtenderConfig cfg;
    for (int i = 1; i + 1 < argc; i += 2) {
        std::string k = argv[i];
        if (k == "--console") cfg.create_console = (std::atoi(argv[i + 1]) != 0);
        if (k == "--patch") cfg.patch_level = std::atoi(argv[i + 1]);
    }
    std::cout << bg3se::render_settings_json(cfg);
    for (const auto& pak : bg3se::sample_load_order()) {
        std::cout << "PAK: " << pak.name << " (extender=" << (pak.requires_extender ? "yes" : "no") << ")\n";
    }
    return 0;
}
