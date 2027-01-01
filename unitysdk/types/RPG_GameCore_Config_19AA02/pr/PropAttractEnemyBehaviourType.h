#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PropAttractEnemyBehaviourType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10757u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PropAttractEnemyBehaviourType : ::System::Int32 {
    AlertToGuard = 0,
    AlertToMax = 1,
    AlertAddDelta = 2,
    AlertAddTo = 3,
    AlertSetTo = 4,
};
static_assert(sizeof(PropAttractEnemyBehaviourType) == 0x4, "PropAttractEnemyBehaviourType enum size mismatch");
} // namespace RPG::GameCore
