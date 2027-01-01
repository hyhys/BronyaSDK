#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__Console__MemberType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48020u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MHYSDKC__Console__MemberType : ::System::Int32 {
    Player = 0,
    Spectator = 1,
};
static_assert(sizeof(MHYSDKC__Console__MemberType) == 0x4, "MHYSDKC__Console__MemberType enum size mismatch");
} // namespace MiHoYo::SDK
