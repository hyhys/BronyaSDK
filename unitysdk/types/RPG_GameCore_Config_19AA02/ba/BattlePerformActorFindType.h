#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattlePerformActorFindType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25879u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattlePerformActorFindType : ::System::Int32 {
    ByCharacterID = 0,
    ByOther = 99,
};
static_assert(sizeof(BattlePerformActorFindType) == 0x4, "BattlePerformActorFindType enum size mismatch");
} // namespace RPG::GameCore
