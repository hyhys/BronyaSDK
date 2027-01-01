#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ModifierAddReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58171u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModifierAddReason : ::System::Int32 {
    ByAddModifier = 0,
    ByInfectModifier = 1,
};
static_assert(sizeof(ModifierAddReason) == 0x4, "ModifierAddReason enum size mismatch");
} // namespace RPG::GameCore
