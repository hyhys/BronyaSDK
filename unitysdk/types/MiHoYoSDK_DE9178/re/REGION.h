#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct REGION_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8144u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class REGION : ::System::Int32 {
    DEFAULT_ = 0,
    SG = 1,
    US = 2,
    EU = 3,
};
static_assert(sizeof(REGION) == 0x4, "REGION enum size mismatch");
} // namespace MiHoYo::SDK
