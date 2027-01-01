#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ModifierCustomEventSortType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17884u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModifierCustomEventSortType : ::System::Int32 {
    Undefine = 0,
    Shuffle = 1,
    Phase1Priority = 2,
    EnterBattlePriority = 3,
};
static_assert(sizeof(ModifierCustomEventSortType) == 0x4, "ModifierCustomEventSortType enum size mismatch");
} // namespace RPG::GameCore
