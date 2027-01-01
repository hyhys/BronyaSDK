#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceBattleItemUseType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11332u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceBattleItemUseType : ::System::Int32 {
    Cat = 0,
    Ground = 1,
};
static_assert(sizeof(CakeRaceBattleItemUseType) == 0x4, "CakeRaceBattleItemUseType enum size mismatch");
} // namespace RPG::GameCore
