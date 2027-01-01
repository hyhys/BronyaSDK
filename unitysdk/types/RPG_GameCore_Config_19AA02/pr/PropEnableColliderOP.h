#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PropEnableColliderOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25616u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PropEnableColliderOP : ::System::Int32 {
    ColliderAndTrigger = 0,
    ColliderOnly = 1,
    TriggerOnly = 2,
};
static_assert(sizeof(PropEnableColliderOP) == 0x4, "PropEnableColliderOP enum size mismatch");
} // namespace RPG::GameCore
