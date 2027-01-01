#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::Win {
namespace offsets {
struct BiliBiliPayCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9444u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BiliBiliPayCode : ::System::Int32 {
    Success = 0,
    Fail = -1,
    Cancel = -2,
    ReOrder = 1,
    AntiAddication = 2,
    AntiFail = 3,
    Paying = 4,
    Close = 5,
};
static_assert(sizeof(BiliBiliPayCode) == 0x4, "BiliBiliPayCode enum size mismatch");
} // namespace MiHoYo::SDK::Win
