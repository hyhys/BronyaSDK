#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AbilityInstanceState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56693u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AbilityInstanceState : ::System::Int32 {
    EUnkonw = 0,
    Ready = 1,
    Executing = 2,
};
static_assert(sizeof(AbilityInstanceState) == 0x4, "AbilityInstanceState enum size mismatch");
} // namespace RPG::GameCore
