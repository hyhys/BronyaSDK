#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__PS__RealtimeMultiplayProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48007u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MHYSDKC__PS__RealtimeMultiplayProperty : ::System::Int32 {
    None = 0,
    CrocssPlatformPlay = 1,
    InEngineSpectating = 2,
};
static_assert(sizeof(MHYSDKC__PS__RealtimeMultiplayProperty) == 0x4, "MHYSDKC__PS__RealtimeMultiplayProperty enum size mismatch");
} // namespace MiHoYo::SDK
