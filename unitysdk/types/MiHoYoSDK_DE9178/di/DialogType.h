#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct DialogType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8136u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DialogType : ::System::Int32 {
    DEFAULT_ = 0,
    ACCOUNT = 1,
    PHONE = 2,
    QRCODE = 3,
    TAPTAP = 4,
};
static_assert(sizeof(DialogType) == 0x4, "DialogType enum size mismatch");
} // namespace MiHoYo::SDK
