#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct DistortionCoordinates_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40863u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rfRed0 = 0x0u;
    static constexpr ::std::size_t kField_rfRed1 = 0x4u;
    static constexpr ::std::size_t kField_rfGreen0 = 0x8u;
    static constexpr ::std::size_t kField_rfGreen1 = 0xCu;
    static constexpr ::std::size_t kField_rfBlue0 = 0x10u;
    static constexpr ::std::size_t kField_rfBlue1 = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DistortionCoordinates_t_TypeDefinitionIndex = 40863u;
#pragma pack(push, 1)
struct DistortionCoordinates_t {
    ::System::Single rfRed0; // 0x0
    ::System::Single rfRed1; // 0x4
    ::System::Single rfGreen0; // 0x8
    ::System::Single rfGreen1; // 0xC
    ::System::Single rfBlue0; // 0x10
    ::System::Single rfBlue1; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DistortionCoordinates_t) == 0x18, "DistortionCoordinates_t size mismatch");
static_assert(offsetof(DistortionCoordinates_t, rfRed0) == 0x0, "DistortionCoordinates_t.rfRed0 offset mismatch");
static_assert(offsetof(DistortionCoordinates_t, rfRed1) == 0x4, "DistortionCoordinates_t.rfRed1 offset mismatch");
static_assert(offsetof(DistortionCoordinates_t, rfGreen0) == 0x8, "DistortionCoordinates_t.rfGreen0 offset mismatch");
static_assert(offsetof(DistortionCoordinates_t, rfGreen1) == 0xC, "DistortionCoordinates_t.rfGreen1 offset mismatch");
static_assert(offsetof(DistortionCoordinates_t, rfBlue0) == 0x10, "DistortionCoordinates_t.rfBlue0 offset mismatch");
static_assert(offsetof(DistortionCoordinates_t, rfBlue1) == 0x14, "DistortionCoordinates_t.rfBlue1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
