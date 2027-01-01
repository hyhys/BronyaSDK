#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleEventCreateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59243u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleEventCreateType : ::System::Int32 {
    Normal = 0,
    GridFightBackendBE = 1,
    BEServant = 2,
};
static_assert(sizeof(BattleEventCreateType) == 0x4, "BattleEventCreateType enum size mismatch");
} // namespace RPG::GameCore
