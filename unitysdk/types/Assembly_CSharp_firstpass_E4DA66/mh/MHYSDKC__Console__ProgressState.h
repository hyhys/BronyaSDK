#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct MHYSDKC__Console__ProgressState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48012u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MHYSDKC__Console__ProgressState : ::System::Int32 {
    Unknown = 0,
    Achieved = 1,
    NotStarted = 2,
    InProgress = 3,
};
static_assert(sizeof(MHYSDKC__Console__ProgressState) == 0x4, "MHYSDKC__Console__ProgressState enum size mismatch");
} // namespace MiHoYo::SDK
