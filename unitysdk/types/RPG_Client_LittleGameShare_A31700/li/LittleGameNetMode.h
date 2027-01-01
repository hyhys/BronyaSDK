#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare {
namespace offsets {
struct LittleGameNetMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38452u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameNetMode : ::System::Byte {
    DedicatedServer = 0u,
    Standalone = 1u,
};
static_assert(sizeof(LittleGameNetMode) == 0x1, "LittleGameNetMode enum size mismatch");
} // namespace RPG::Client::LittleGameShare
