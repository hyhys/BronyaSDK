#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ModifierInfectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25813u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModifierInfectType : ::System::Int32 {
    Current = 0,
    Initial = 1,
    Override = 2,
    StackIncrement = 3,
};
static_assert(sizeof(ModifierInfectType) == 0x4, "ModifierInfectType enum size mismatch");
} // namespace RPG::GameCore
