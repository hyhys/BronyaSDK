#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct ProtocolWithJoypad__TipsVisbility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8080u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ProtocolWithJoypad__TipsVisbility : ::System::Int32 {
    NONE_ = 0,
    L1 = 1,
    R1 = 2,
};
static_assert(sizeof(ProtocolWithJoypad__TipsVisbility) == 0x4, "ProtocolWithJoypad__TipsVisbility enum size mismatch");
} // namespace MiHoYo::SDK
