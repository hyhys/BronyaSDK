#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct KibanaCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7595u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KibanaCode : ::System::Int32 {
    CodeSuccess = 0,
    CodeNet4xx = -1,
    CodeNet5xx = -2,
    CodeNetOther = -3,
    CodeNetError = -4,
};
static_assert(sizeof(KibanaCode) == 0x4, "KibanaCode enum size mismatch");
} // namespace MiHoYo::SDK
