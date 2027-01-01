#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActionDelayIconState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25872u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActionDelayIconState : ::System::Int32 {
    Normal = 0,
    Lock_1214 = 1,
};
static_assert(sizeof(ActionDelayIconState) == 0x4, "ActionDelayIconState enum size mismatch");
} // namespace RPG::GameCore
