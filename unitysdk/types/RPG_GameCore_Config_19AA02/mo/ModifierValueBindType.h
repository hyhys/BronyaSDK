#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ModifierValueBindType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19013u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ModifierValueBindType : ::System::Int32 {
    Layer = 0,
    Count = 1,
    MaxLayer = 2,
    LifeTime = 3,
    End = 4,
};
static_assert(sizeof(ModifierValueBindType) == 0x4, "ModifierValueBindType enum size mismatch");
} // namespace RPG::GameCore
