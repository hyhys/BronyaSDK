#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__Console__ButtonId_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48022u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MHYSDKC__Console__ButtonId : ::System::Int32 {
    First = 0,
    Second = 1,
    Third = 2,
};
static_assert(sizeof(MHYSDKC__Console__ButtonId) == 0x4, "MHYSDKC__Console__ButtonId enum size mismatch");
} // namespace MiHoYo::SDK
