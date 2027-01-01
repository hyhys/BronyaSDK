#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct InsertAbilityFinishSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19035u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InsertAbilityFinishSource : ::System::Int32 {
    Uncertain = 0,
    Complete = 1,
    OwnerUnstage = 2,
    EntityIllegal = 3,
    AbortBehaviorFlags = 4,
    ForceKill = 5,
    ActivePredicateCheck = 6,
    LastKillTriggered = 7,
    AbortByTask = 8,
};
static_assert(sizeof(InsertAbilityFinishSource) == 0x4, "InsertAbilityFinishSource enum size mismatch");
} // namespace RPG::GameCore
