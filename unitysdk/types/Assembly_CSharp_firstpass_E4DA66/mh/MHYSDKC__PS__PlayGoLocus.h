#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__PS__PlayGoLocus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48005u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MHYSDKC__PS__PlayGoLocus : ::System::Int32 {
    NotDownloaded = 0,
    InQueue = 1,
    LocalFast = 3,
};
static_assert(sizeof(MHYSDKC__PS__PlayGoLocus) == 0x4, "MHYSDKC__PS__PlayGoLocus enum size mismatch");
} // namespace MiHoYo::SDK
