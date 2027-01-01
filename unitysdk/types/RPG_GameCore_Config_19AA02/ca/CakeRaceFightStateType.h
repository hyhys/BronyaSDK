#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceFightStateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19137u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceFightStateType : ::System::Int32 {
    None = 0,
    FightEffectShow = 1,
    FightBegin = 2,
};
static_assert(sizeof(CakeRaceFightStateType) == 0x4, "CakeRaceFightStateType enum size mismatch");
} // namespace RPG::GameCore
