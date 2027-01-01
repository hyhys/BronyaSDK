#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct BIND_TYPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8149u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BIND_TYPE : ::System::Int32 {
    NORMAL = 0,
    PAY = 1,
    TAPTAP = 2,
};
static_assert(sizeof(BIND_TYPE) == 0x4, "BIND_TYPE enum size mismatch");
} // namespace MiHoYo::SDK
