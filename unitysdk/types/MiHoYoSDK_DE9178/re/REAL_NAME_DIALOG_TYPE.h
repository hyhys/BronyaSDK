#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct REAL_NAME_DIALOG_TYPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8148u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class REAL_NAME_DIALOG_TYPE : ::System::Int32 {
    REGISTER = 0,
    BIND = 1,
    BUY = 2,
};
static_assert(sizeof(REAL_NAME_DIALOG_TYPE) == 0x4, "REAL_NAME_DIALOG_TYPE enum size mismatch");
} // namespace MiHoYo::SDK
