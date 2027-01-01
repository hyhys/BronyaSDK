#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StageBattleEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15960u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StageBattleEventType : ::System::Int32 {
    None = 0,
    Buff = 1,
    Debuff = 2,
};
static_assert(sizeof(StageBattleEventType) == 0x4, "StageBattleEventType enum size mismatch");
} // namespace RPG::GameCore
