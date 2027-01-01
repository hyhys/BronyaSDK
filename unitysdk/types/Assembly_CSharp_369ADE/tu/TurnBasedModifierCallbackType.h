#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TurnBasedModifierCallbackType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56964u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TurnBasedModifierCallbackType : ::System::Byte {
    None = 0u,
    Event = 1u,
    Property = 2u,
    DynamicValue = 3u,
};
static_assert(sizeof(TurnBasedModifierCallbackType) == 0x1, "TurnBasedModifierCallbackType enum size mismatch");
} // namespace RPG::GameCore
