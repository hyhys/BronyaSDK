#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/et/ETrackedDeviceProperty.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VREvent_Property_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40889u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_container = 0x0u;
    static constexpr ::std::size_t kField_prop = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VREvent_Property_t_TypeDefinitionIndex = 40889u;
#pragma pack(push, 1)
struct VREvent_Property_t {
    ::System::UInt64 container; // 0x0
    ::ZenFulcrum::VR::OpenVRBinding::ETrackedDeviceProperty prop; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VREvent_Property_t) == 0x10, "VREvent_Property_t size mismatch");
static_assert(offsetof(VREvent_Property_t, container) == 0x0, "VREvent_Property_t.container offset mismatch");
static_assert(offsetof(VREvent_Property_t, prop) == 0x8, "VREvent_Property_t.prop offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
