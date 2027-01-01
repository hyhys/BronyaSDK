#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VREvent_Reserved_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40881u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_reserved0 = 0x0u;
    static constexpr ::std::size_t kField_reserved1 = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VREvent_Reserved_t_TypeDefinitionIndex = 40881u;
#pragma pack(push, 1)
struct VREvent_Reserved_t {
    ::System::UInt64 reserved0; // 0x0
    ::System::UInt64 reserved1; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VREvent_Reserved_t) == 0x10, "VREvent_Reserved_t size mismatch");
static_assert(offsetof(VREvent_Reserved_t, reserved0) == 0x0, "VREvent_Reserved_t.reserved0 offset mismatch");
static_assert(offsetof(VREvent_Reserved_t, reserved1) == 0x8, "VREvent_Reserved_t.reserved1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
