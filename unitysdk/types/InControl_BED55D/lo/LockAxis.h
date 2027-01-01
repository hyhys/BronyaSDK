#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct LockAxis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42509u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LockAxis : ::System::Int32 {
    None = 0,
    Horizontal = 1,
    Vertical = 2,
};
static_assert(sizeof(LockAxis) == 0x4, "LockAxis enum size mismatch");
} // namespace InControl
