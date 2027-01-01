#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PNNDFBADNJJ__PointState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87376u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PNNDFBADNJJ__PointState : ::System::Int32 {
    Hidden = 0,
    Unavailable = 1,
    Normal = 2,
    Combo = 3,
};
static_assert(sizeof(PNNDFBADNJJ__PointState) == 0x4, "PNNDFBADNJJ__PointState enum size mismatch");
