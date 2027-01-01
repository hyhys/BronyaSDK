#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AITakenDamageStatisticType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16105u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AITakenDamageStatisticType : ::System::Int32 {
    SinceOwnerLastAction = 0,
    SinceOwnerCreated = 1,
    SinceTargetCreated = 2,
};
static_assert(sizeof(AITakenDamageStatisticType) == 0x4, "AITakenDamageStatisticType enum size mismatch");
} // namespace RPG::GameCore
