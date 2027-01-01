#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct BangbooHoleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11286u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BangbooHoleType : ::System::Int32 {
    Invalid = 0,
    Story = 1,
    Infinity = 2,
};
static_assert(sizeof(BangbooHoleType) == 0x4, "BangbooHoleType enum size mismatch");
} // namespace RPG::GameCore
