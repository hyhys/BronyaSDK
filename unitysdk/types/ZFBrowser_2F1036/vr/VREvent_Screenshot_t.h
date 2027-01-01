#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VREvent_Screenshot_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40884u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handle = 0x0u;
    static constexpr ::std::size_t kField_type = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VREvent_Screenshot_t_TypeDefinitionIndex = 40884u;
#pragma pack(push, 1)
struct VREvent_Screenshot_t {
    ::System::UInt32 handle; // 0x0
    ::System::UInt32 type; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VREvent_Screenshot_t) == 0x8, "VREvent_Screenshot_t size mismatch");
static_assert(offsetof(VREvent_Screenshot_t, handle) == 0x0, "VREvent_Screenshot_t.handle offset mismatch");
static_assert(offsetof(VREvent_Screenshot_t, type) == 0x4, "VREvent_Screenshot_t.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
