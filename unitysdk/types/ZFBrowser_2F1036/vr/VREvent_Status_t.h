#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VREvent_Status_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40877u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_statusState = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VREvent_Status_t_TypeDefinitionIndex = 40877u;
#pragma pack(push, 1)
struct VREvent_Status_t {
    ::System::UInt32 statusState; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VREvent_Status_t) == 0x4, "VREvent_Status_t size mismatch");
static_assert(offsetof(VREvent_Status_t, statusState) == 0x0, "VREvent_Status_t.statusState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
