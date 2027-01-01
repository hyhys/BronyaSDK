#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ModifierDataType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16598u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModifierDataType : ::System::Int32 {
    StackCount = 0,
    LifeTime = 1,
};
static_assert(sizeof(ModifierDataType) == 0x4, "ModifierDataType enum size mismatch");
} // namespace RPG::GameCore
