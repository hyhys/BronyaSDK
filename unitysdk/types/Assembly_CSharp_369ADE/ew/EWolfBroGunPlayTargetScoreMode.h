#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EWolfBroGunPlayTargetScoreMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71897u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EWolfBroGunPlayTargetScoreMode : ::System::Int32 {
    Unknown = 0,
    Add = 1,
    AddWithBonus = 2,
    Del = 3,
    Energy = 4,
    RogueCoin = 5,
    RogueMiracle = 6,
    RogueRuanmei = 7,
};
static_assert(sizeof(EWolfBroGunPlayTargetScoreMode) == 0x4, "EWolfBroGunPlayTargetScoreMode enum size mismatch");
} // namespace RPG::Client
