#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterVOType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16970u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterVOType : ::System::Int32 {
    Unknow = 0,
    ActionBegin = 1,
    ActionBeginAdvantage = 2,
    ActionBeginHighThreat = 3,
    ReceiveHealing = 4,
    ReceiveBuff = 5,
    Revived = 6,
    UltraReady = 7,
    LightHit = 8,
    StandBy = 9,
};
static_assert(sizeof(CharacterVOType) == 0x4, "CharacterVOType enum size mismatch");
} // namespace RPG::GameCore
