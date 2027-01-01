#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ElementDamageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25757u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElementDamageType : ::System::Int32 {
    Normal = 0,
    Super = 1,
};
static_assert(sizeof(ElementDamageType) == 0x4, "ElementDamageType enum size mismatch");
} // namespace RPG::GameCore
