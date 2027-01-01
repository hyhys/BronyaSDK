#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct VREvent_SeatedZeroPoseReset_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40883u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bResetBySystemMenu = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VREvent_SeatedZeroPoseReset_t_TypeDefinitionIndex = 40883u;
#pragma pack(push, 1)
struct VREvent_SeatedZeroPoseReset_t {
    ::System::Boolean bResetBySystemMenu; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VREvent_SeatedZeroPoseReset_t) == 0x1, "VREvent_SeatedZeroPoseReset_t size mismatch");
static_assert(offsetof(VREvent_SeatedZeroPoseReset_t, bResetBySystemMenu) == 0x0, "VREvent_SeatedZeroPoseReset_t.bResetBySystemMenu offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
