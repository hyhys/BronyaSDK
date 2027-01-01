#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Win {
namespace offsets {
struct BiliBiliInitCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9441u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BiliBiliInitCode : ::System::Int32 {
    Success = 0,
    Fail = -1,
    Reject = -2,
    Inited = 1,
    NeedShowCursor = 100,
};
static_assert(sizeof(BiliBiliInitCode) == 0x4, "BiliBiliInitCode enum size mismatch");
} // namespace MiHoYo::SDK::Win
