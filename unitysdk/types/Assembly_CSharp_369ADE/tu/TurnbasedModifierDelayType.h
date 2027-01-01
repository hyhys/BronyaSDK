#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TurnbasedModifierDelayType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60118u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TurnbasedModifierDelayType : ::System::Int32 {
    Active = 0,
    Readd = 1,
};
static_assert(sizeof(TurnbasedModifierDelayType) == 0x4, "TurnbasedModifierDelayType enum size mismatch");
} // namespace RPG::GameCore
