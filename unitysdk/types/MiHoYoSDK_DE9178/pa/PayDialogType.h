#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct PayDialogType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8155u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PayDialogType : ::System::Int32 {
    Default = 0,
    Native = 1,
    Embedded = 2,
    AdyenDirect = 3,
};
static_assert(sizeof(PayDialogType) == 0x4, "PayDialogType enum size mismatch");
} // namespace MiHoYo::SDK
