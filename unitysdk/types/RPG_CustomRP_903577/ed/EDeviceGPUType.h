#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct EDeviceGPUType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39243u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EDeviceGPUType : ::System::Int32 {
    eUnknow = 0,
    ePCNV = 1,
    ePCAmd = 2,
    ePCIntelOrOther = 3,
    ePS5 = 4,
    ePS4 = 5,
    eIOSMetal = 6,
    eAndroidMailGles = 7,
    eAndroidPowerVRGles = 8,
    eAndroidAdrenoGles = 9,
    eAndroidMailVulkan = 10,
    eAndroidPowerVRVulkan = 11,
    eAndroidAdrenoVulkan = 12,
};
static_assert(sizeof(EDeviceGPUType) == 0x4, "EDeviceGPUType enum size mismatch");
} // namespace RPG::CustomRP
