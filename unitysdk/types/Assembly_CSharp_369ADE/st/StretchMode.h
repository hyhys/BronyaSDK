#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct StretchMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73788u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StretchMode : ::System::Int32 {
    X = 0,
    Y = 1,
    Z = 2,
};
static_assert(sizeof(StretchMode) == 0x4, "StretchMode enum size mismatch");
} // namespace RPG::Client
