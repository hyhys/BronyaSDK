#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BattleAlertType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25800u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BattleAlertType : ::System::Int32 {
    DefaultAlert = 0,
    TeamShare = 1,
    AimTarget = 2,
};
static_assert(sizeof(BattleAlertType) == 0x4, "BattleAlertType enum size mismatch");
} // namespace RPG::GameCore
