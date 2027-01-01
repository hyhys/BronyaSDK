#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SilverWolf999UltraSkillUIState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25835u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SilverWolf999UltraSkillUIState : ::System::Int32 {
    Default = 0,
    S = 1,
    SS = 2,
    SSS = 3,
    GridFightSSS1 = 4,
    GridFightSSS2 = 5,
    GridFightSSS3 = 6,
};
static_assert(sizeof(SilverWolf999UltraSkillUIState) == 0x4, "SilverWolf999UltraSkillUIState enum size mismatch");
} // namespace RPG::GameCore
