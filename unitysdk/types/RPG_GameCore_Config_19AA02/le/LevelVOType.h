#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelVOType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19074u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelVOType : ::System::Int32 {
    Unknow = 0,
    EnterBattle = 1,
    EncounterHighRisk = 25,
    EncounterLowRisk = 26,
};
static_assert(sizeof(LevelVOType) == 0x4, "LevelVOType enum size mismatch");
} // namespace RPG::GameCore
