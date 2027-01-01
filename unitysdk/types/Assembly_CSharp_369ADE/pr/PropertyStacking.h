#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PropertyStacking_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58683u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PropertyStacking : ::System::Int32 {
    Unknow = 0,
    Unique = 1,
    Latest = 2,
    Sum = 3,
    Multiply = 4,
    InverseMultiply = 5,
    Min = 6,
    Max = 7,
};
static_assert(sizeof(PropertyStacking) == 0x4, "PropertyStacking enum size mismatch");
} // namespace RPG::GameCore
