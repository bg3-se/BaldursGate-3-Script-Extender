# BaldursGate-3-Script-Extender v33 — Patch 8 Lua & Osiris Kit

**Baldur's Gate 3 Script Extender** (`Norbyte/bg3se` **v33**) extends Patch 8 modding with Lua/Osiris scripting bridges, an optional developer console, and automatic version matching via `DWrite.dll`.
<img width="1916" height="547" alt="images1" src="https://github.com/user-attachments/assets/c1841052-c60e-44ab-8834-15bf31394a2e" />

## Patch 8 DWrite Loader and Lua-Osiris Scripting

Drop `DWrite.dll` beside the game binary inside `bin/` and configure `ScriptExtenderSettings.json` to toggle console diagnostics or achievement tracking cleanly.

- **Latest Release Sync**: Aligned with upstream `Norbyte/bg3se` **v33** for Patch 8 stability.
- **Lua & Osiris Console**: Inspect active story events, registered PAK dependencies, and script errors live.
- **Mod Manager Compatible**: Works seamlessly alongside BG3 Mod Manager (`bg3mm`) load-order exports.

<img width="1052" height="477" alt="images2" src="https://github.com/user-attachments/assets/0dce2997-ae21-4868-a0b1-094c17379087" />

## C++20 Mod Load-Order Validator and Pak Manifest

Compile the bundled C++20 helper (`files/src/`) to validate `modsettings.lsx` PAK order entries and emit a clean `ScriptExtenderSettings.json`.

<img width="1280" height="720" alt="images3" src="https://github.com/user-attachments/assets/a9eb4c9e-c106-4bc2-b57a-e9dfd79fd047" />

### Build with CMake

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release
./build/bg3se_order_check --console 1 --patch 8
```
