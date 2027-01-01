#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AKGKDDMPGPA__NpcState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62591u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AKGKDDMPGPA__NpcState : ::System::Int32 {
    Ready = 0,
    WaitOnPoint = 1,
    KeepDistanceMove = 2,
};
static_assert(sizeof(AKGKDDMPGPA__NpcState) == 0x4, "AKGKDDMPGPA__NpcState enum size mismatch");
