#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtBattleUltraInsertPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56541u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtBattleUltraInsertPhase : ::System::Int32 {
    None = 0,
    Insert = 1,
    Prepare = 2,
    Executing = 3,
    End = 4,
};
static_assert(sizeof(RtBattleUltraInsertPhase) == 0x4, "RtBattleUltraInsertPhase enum size mismatch");
} // namespace RPG::GameCore
