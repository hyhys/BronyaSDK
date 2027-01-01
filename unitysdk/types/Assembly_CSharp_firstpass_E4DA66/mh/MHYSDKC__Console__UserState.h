#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__Console__UserState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48011u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MHYSDKC__Console__UserState : ::System::Int32 {
    Unknown = 0,
    Online = 1,
    Away = 2,
    Offline = 3,
};
static_assert(sizeof(MHYSDKC__Console__UserState) == 0x4, "MHYSDKC__Console__UserState enum size mismatch");
} // namespace MiHoYo::SDK
