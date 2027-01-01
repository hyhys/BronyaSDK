#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare {
namespace offsets {
struct LittleGameClientNetMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38453u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameClientNetMode : ::System::Byte {
    Unknown = 0u,
    PVE = 1u,
    PVP = 2u,
    Replay = 3u,
};
static_assert(sizeof(LittleGameClientNetMode) == 0x1, "LittleGameClientNetMode enum size mismatch");
} // namespace RPG::Client::LittleGameShare
