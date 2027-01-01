#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Sofa::Runtime::Stagecraft {
namespace offsets {
struct StagecraftFocusMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51695u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StagecraftFocusMode : ::System::Int32 {
    SwitchZone = 0,
    SaveToZone = 1,
    TopZoneOnly = 2,
};
static_assert(sizeof(StagecraftFocusMode) == 0x4, "StagecraftFocusMode enum size mismatch");
} // namespace Sofa::Runtime::Stagecraft
