#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PerceiveValueTriggerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25730u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PerceiveValueTriggerType : ::System::Int32 {
    GreaterThan = 0,
    LittleThan = 1,
};
static_assert(sizeof(PerceiveValueTriggerType) == 0x4, "PerceiveValueTriggerType enum size mismatch");
} // namespace RPG::GameCore
