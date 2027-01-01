#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct WrapMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16929u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WrapMode : ::System::Int32 {
    Default = 0,
    Clamp = 1,
    Once = 1,
    Loop = 2,
    PingPong = 4,
    ClampForever = 8,
};
static_assert(sizeof(WrapMode) == 0x4, "WrapMode enum size mismatch");
} // namespace RPG::GameCore
