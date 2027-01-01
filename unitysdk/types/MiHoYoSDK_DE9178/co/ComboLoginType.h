#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct ComboLoginType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8150u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComboLoginType : ::System::Int32 {
    ACCOUNT = 0,
    QRCODE = 1,
};
static_assert(sizeof(ComboLoginType) == 0x4, "ComboLoginType enum size mismatch");
} // namespace MiHoYo::SDK
