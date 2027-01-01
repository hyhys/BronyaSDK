#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK::SdkReport {
namespace offsets {
struct StageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48504u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StageType : ::System::Int32 {
    Unknown = 0,
    Down = 1,
    Up = 2,
    InBrowser = 3,
    ToScreen = 4,
    GameFrame = 5,
};
static_assert(sizeof(StageType) == 0x4, "StageType enum size mismatch");
} // namespace MiHoYo::SDK::SdkReport
