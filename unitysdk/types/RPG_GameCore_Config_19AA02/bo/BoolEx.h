#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BoolEx_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25776u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BoolEx : ::System::Int32 {
    False = 0,
    True = 1,
    Keep = 2,
    Invert = 3,
};
static_assert(sizeof(BoolEx) == 0x4, "BoolEx enum size mismatch");
} // namespace RPG::GameCore
