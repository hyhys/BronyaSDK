#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Win {
namespace offsets {
struct BiliBiliLoginCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9442u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BiliBiliLoginCode : ::System::Int32 {
    Success = 0,
    Fail = -1,
    Cancel = -2,
    Logined = 1,
    NeedShowCursor = 100,
};
static_assert(sizeof(BiliBiliLoginCode) == 0x4, "BiliBiliLoginCode enum size mismatch");
} // namespace MiHoYo::SDK::Win
