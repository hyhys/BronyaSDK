#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdvEnableTriggerOpType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25630u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdvEnableTriggerOpType : ::System::Int32 {
    ByName = 0,
    ByType = 1,
};
static_assert(sizeof(AdvEnableTriggerOpType) == 0x4, "AdvEnableTriggerOpType enum size mismatch");
} // namespace RPG::GameCore
