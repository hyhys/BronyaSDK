#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ModifierCasterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25811u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModifierCasterType : ::System::Int32 {
    Inherit = 0,
    CasterSelf = 1,
    TargetSelf = 2,
};
static_assert(sizeof(ModifierCasterType) == 0x4, "ModifierCasterType enum size mismatch");
} // namespace RPG::GameCore
