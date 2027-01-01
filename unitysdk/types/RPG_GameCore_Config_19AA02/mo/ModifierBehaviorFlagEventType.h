#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ModifierBehaviorFlagEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17893u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModifierBehaviorFlagEventType : ::System::Int32 {
    OnStack = 0,
};
static_assert(sizeof(ModifierBehaviorFlagEventType) == 0x4, "ModifierBehaviorFlagEventType enum size mismatch");
} // namespace RPG::GameCore
