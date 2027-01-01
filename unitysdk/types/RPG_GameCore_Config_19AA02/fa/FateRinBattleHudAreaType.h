#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateRinBattleHudAreaType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25567u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinBattleHudAreaType : ::System::Int32 {
    All = 0,
    AllExceptBossBar = 1,
    EndActionButton = 2,
};
static_assert(sizeof(FateRinBattleHudAreaType) == 0x4, "FateRinBattleHudAreaType enum size mismatch");
} // namespace RPG::GameCore
