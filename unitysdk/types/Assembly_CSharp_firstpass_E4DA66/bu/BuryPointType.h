#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::SdkReport {
namespace offsets {
struct BuryPointType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48505u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BuryPointType : ::System::Int32 {
    OnUpdate = 0,
    OnGUI = 1,
    OnBrowserReport = 2,
};
static_assert(sizeof(BuryPointType) == 0x4, "BuryPointType enum size mismatch");
} // namespace MiHoYo::SDK::SdkReport
