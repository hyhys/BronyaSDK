#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct Navigation__Mode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6824u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Navigation__Mode : ::System::Int32 {
    None = 0,
    Horizontal = 1,
    Vertical = 2,
    Automatic = 3,
    Explicit = 4,
};
static_assert(sizeof(Navigation__Mode) == 0x4, "Navigation__Mode enum size mismatch");
} // namespace UnityEngine::UI
