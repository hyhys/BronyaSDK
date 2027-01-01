#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ModifierUIPosition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19023u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModifierUIPosition : ::System::Int32 {
    None = 0,
    UI_TOP = 1,
    UI_Middle = 2,
};
static_assert(sizeof(ModifierUIPosition) == 0x4, "ModifierUIPosition enum size mismatch");
} // namespace RPG::GameCore
