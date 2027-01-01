#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct WrapMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4025u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WrapMode : ::System::Int32 {
    Once = 1,
    Loop = 2,
    PingPong = 4,
    Default = 0,
    ClampForever = 8,
    Clamp = 1,
};
static_assert(sizeof(WrapMode) == 0x4, "WrapMode enum size mismatch");
} // namespace UnityEngine
