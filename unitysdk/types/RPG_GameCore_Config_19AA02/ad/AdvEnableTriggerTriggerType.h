#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdvEnableTriggerTriggerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25631u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdvEnableTriggerTriggerType : ::System::Int32 {
    HintTrigger = 0,
};
static_assert(sizeof(AdvEnableTriggerTriggerType) == 0x4, "AdvEnableTriggerTriggerType enum size mismatch");
} // namespace RPG::GameCore
