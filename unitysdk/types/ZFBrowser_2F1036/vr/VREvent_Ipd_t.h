#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VREvent_Ipd_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40879u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ipdMeters = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VREvent_Ipd_t_TypeDefinitionIndex = 40879u;
#pragma pack(push, 1)
struct VREvent_Ipd_t {
    ::System::Single ipdMeters; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VREvent_Ipd_t) == 0x4, "VREvent_Ipd_t size mismatch");
static_assert(offsetof(VREvent_Ipd_t, ipdMeters) == 0x0, "VREvent_Ipd_t.ipdMeters offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
