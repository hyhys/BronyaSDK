#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct RenderModel_ControllerMode_State_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40912u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bScrollWheelVisible = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderModel_ControllerMode_State_t_TypeDefinitionIndex = 40912u;
#pragma pack(push, 1)
struct RenderModel_ControllerMode_State_t {
    ::System::Boolean bScrollWheelVisible; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderModel_ControllerMode_State_t) == 0x1, "RenderModel_ControllerMode_State_t size mismatch");
static_assert(offsetof(RenderModel_ControllerMode_State_t, bScrollWheelVisible) == 0x0, "RenderModel_ControllerMode_State_t.bScrollWheelVisible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
