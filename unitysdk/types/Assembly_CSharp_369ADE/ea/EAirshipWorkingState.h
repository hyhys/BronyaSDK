#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EAirshipWorkingState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48957u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAirshipWorkingState : ::System::Int32 {
    Floating = 0,
    Working = 1,
    WorkingToFloating = 2,
    FloatingToWorking = 3,
};
static_assert(sizeof(EAirshipWorkingState) == 0x4, "EAirshipWorkingState enum size mismatch");
