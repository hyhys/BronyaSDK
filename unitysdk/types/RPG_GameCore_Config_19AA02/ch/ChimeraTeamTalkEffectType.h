#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChimeraTeamTalkEffectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13467u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraTeamTalkEffectType : ::System::Int32 {
    None = 0,
    Fire = 1,
    Fail = 2,
};
static_assert(sizeof(ChimeraTeamTalkEffectType) == 0x4, "ChimeraTeamTalkEffectType enum size mismatch");
} // namespace RPG::GameCore
