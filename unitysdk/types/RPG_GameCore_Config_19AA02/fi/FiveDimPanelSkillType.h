#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FiveDimPanelSkillType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14643u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimPanelSkillType : ::System::Int32 {
    Jump = 0,
    Flute = 1,
    SkinChange = 2,
    SkinChangeDefault = 3,
    Dash = 4,
};
static_assert(sizeof(FiveDimPanelSkillType) == 0x4, "FiveDimPanelSkillType enum size mismatch");
} // namespace RPG::GameCore
