#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoUI3DTouch__MouseWheelType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76328u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoUI3DTouch__MouseWheelType : ::System::Int32 {
    None = 0,
    Zoom = 1,
    Scroll = 2,
};
static_assert(sizeof(MonoUI3DTouch__MouseWheelType) == 0x4, "MonoUI3DTouch__MouseWheelType enum size mismatch");
} // namespace RPG::Client
