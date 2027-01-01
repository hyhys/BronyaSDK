#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActivityRebateTriggerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12760u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityRebateTriggerType : ::System::Int32 {
    None = 0,
    GetItem = 1,
};
static_assert(sizeof(ActivityRebateTriggerType) == 0x4, "ActivityRebateTriggerType enum size mismatch");
} // namespace RPG::GameCore
