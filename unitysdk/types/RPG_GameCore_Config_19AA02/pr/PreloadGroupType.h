#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PreloadGroupType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16965u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PreloadGroupType : ::System::Int32 {
    PreBattle = 0,
    InBattle = 1,
    UI = 2,
    BE = 3,
    Avatar = 4,
    Monster = 5,
    Servant = 6,
    RtBattleCharacter = 7,
    m_Count = 8,
};
static_assert(sizeof(PreloadGroupType) == 0x4, "PreloadGroupType enum size mismatch");
} // namespace RPG::GameCore
