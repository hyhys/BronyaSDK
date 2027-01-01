#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/hm/HmdMatrix34_t.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct RenderModel_ComponentState_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40906u;
    static constexpr ::std::size_t kSize = 0x64u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mTrackingToComponentRenderModel = 0x0u;
    static constexpr ::std::size_t kField_mTrackingToComponentLocal = 0x30u;
    static constexpr ::std::size_t kField_uProperties = 0x60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderModel_ComponentState_t_TypeDefinitionIndex = 40906u;
#pragma pack(push, 1)
struct RenderModel_ComponentState_t {
    ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t mTrackingToComponentRenderModel; // 0x0
    ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t mTrackingToComponentLocal; // 0x30
    ::System::UInt32 uProperties; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderModel_ComponentState_t) == 0x64, "RenderModel_ComponentState_t size mismatch");
static_assert(offsetof(RenderModel_ComponentState_t, mTrackingToComponentRenderModel) == 0x0, "RenderModel_ComponentState_t.mTrackingToComponentRenderModel offset mismatch");
static_assert(offsetof(RenderModel_ComponentState_t, mTrackingToComponentLocal) == 0x30, "RenderModel_ComponentState_t.mTrackingToComponentLocal offset mismatch");
static_assert(offsetof(RenderModel_ComponentState_t, uProperties) == 0x60, "RenderModel_ComponentState_t.uProperties offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
