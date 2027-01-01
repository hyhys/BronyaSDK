#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FloatAxis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73756u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FloatAxis : ::System::Int32 {
    Y = 0,
    X = 1,
    Z = 2,
};
static_assert(sizeof(FloatAxis) == 0x4, "FloatAxis enum size mismatch");
} // namespace RPG::Client
