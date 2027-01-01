#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct UnknownDeviceBindingSourceListener__DetectPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42445u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UnknownDeviceBindingSourceListener__DetectPhase : ::System::Int32 {
    WaitForInitialRelease = 0,
    WaitForControlPress = 1,
    WaitForControlRelease = 2,
};
static_assert(sizeof(UnknownDeviceBindingSourceListener__DetectPhase) == 0x4, "UnknownDeviceBindingSourceListener__DetectPhase enum size mismatch");
} // namespace InControl
