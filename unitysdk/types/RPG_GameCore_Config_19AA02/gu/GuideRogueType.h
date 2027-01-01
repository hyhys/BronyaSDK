#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct GuideRogueType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13828u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GuideRogueType : ::System::Int32 {
    Unknown = 0,
    RogueRelease = 1,
    RogueBeta = 2,
    GridFight = 3,
};
static_assert(sizeof(GuideRogueType) == 0x4, "GuideRogueType enum size mismatch");
} // namespace RPG::GameCore
