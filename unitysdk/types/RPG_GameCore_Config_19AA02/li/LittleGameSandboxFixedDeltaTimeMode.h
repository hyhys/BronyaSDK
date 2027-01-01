#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LittleGameSandboxFixedDeltaTimeMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19712u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameSandboxFixedDeltaTimeMode : ::System::Int32 {
    Unchanged = 0,
    FixedValue = 1,
    MatchTargetFrameRate = 2,
};
static_assert(sizeof(LittleGameSandboxFixedDeltaTimeMode) == 0x4, "LittleGameSandboxFixedDeltaTimeMode enum size mismatch");
} // namespace RPG::GameCore
