#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PEPNFLNCDHG__BlinkEnableSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59603u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PEPNFLNCDHG__BlinkEnableSource : ::System::Int32 {
    Task = 0,
    Frozen = 1,
    HitState = 2,
    Stun = 3,
    FreeStyleStaticFrame = 4,
    m_Count = 5,
};
static_assert(sizeof(PEPNFLNCDHG__BlinkEnableSource) == 0x4, "PEPNFLNCDHG__BlinkEnableSource enum size mismatch");
