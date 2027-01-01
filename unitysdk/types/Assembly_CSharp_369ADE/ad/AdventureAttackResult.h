#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureAttackResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60288u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureAttackResult : ::System::Int32 {
    None = 0,
    TriggerBattle = 1,
    DirectKill = 2,
};
static_assert(sizeof(AdventureAttackResult) == 0x4, "AdventureAttackResult enum size mismatch");
} // namespace RPG::GameCore
