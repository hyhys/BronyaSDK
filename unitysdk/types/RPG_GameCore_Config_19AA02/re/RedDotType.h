#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RedDotType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10834u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RedDotType : ::System::Int32 {
    Invalid = 0,
    Normal = 1,
    Number = 2,
    New = 3,
    Custom = 4,
};
static_assert(sizeof(RedDotType) == 0x4, "RedDotType enum size mismatch");
} // namespace RPG::GameCore
