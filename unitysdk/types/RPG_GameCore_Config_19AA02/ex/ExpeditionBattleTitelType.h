#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ExpeditionBattleTitelType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11864u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ExpeditionBattleTitelType : ::System::Int32 {
    None = 0,
    Dps = 1,
    Assist = 2,
};
static_assert(sizeof(ExpeditionBattleTitelType) == 0x4, "ExpeditionBattleTitelType enum size mismatch");
} // namespace RPG::GameCore
