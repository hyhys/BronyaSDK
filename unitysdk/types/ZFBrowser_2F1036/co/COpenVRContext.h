#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct COpenVRContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40914u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_pVRSystem = 0x0u;
    static constexpr ::std::size_t kField_m_pVRChaperone = 0x8u;
    static constexpr ::std::size_t kField_m_pVRChaperoneSetup = 0x10u;
    static constexpr ::std::size_t kField_m_pVRCompositor = 0x18u;
    static constexpr ::std::size_t kField_m_pVROverlay = 0x20u;
    static constexpr ::std::size_t kField_m_pVRResources = 0x28u;
    static constexpr ::std::size_t kField_m_pVRRenderModels = 0x30u;
    static constexpr ::std::size_t kField_m_pVRExtendedDisplay = 0x38u;
    static constexpr ::std::size_t kField_m_pVRSettings = 0x40u;
    static constexpr ::std::size_t kField_m_pVRApplications = 0x48u;
    static constexpr ::std::size_t kField_m_pVRTrackedCamera = 0x50u;
    static constexpr ::std::size_t kField_m_pVRScreenshots = 0x58u;
    static constexpr ::std::size_t kField_m_pVRDriverManager = 0x60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t COpenVRContext_TypeDefinitionIndex = 40914u;
#pragma pack(push, 1)
struct COpenVRContext {
    ::System::IntPtr m_pVRSystem; // 0x0
    ::System::IntPtr m_pVRChaperone; // 0x8
    ::System::IntPtr m_pVRChaperoneSetup; // 0x10
    ::System::IntPtr m_pVRCompositor; // 0x18
    ::System::IntPtr m_pVROverlay; // 0x20
    ::System::IntPtr m_pVRResources; // 0x28
    ::System::IntPtr m_pVRRenderModels; // 0x30
    ::System::IntPtr m_pVRExtendedDisplay; // 0x38
    ::System::IntPtr m_pVRSettings; // 0x40
    ::System::IntPtr m_pVRApplications; // 0x48
    ::System::IntPtr m_pVRTrackedCamera; // 0x50
    ::System::IntPtr m_pVRScreenshots; // 0x58
    ::System::IntPtr m_pVRDriverManager; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(COpenVRContext) == 0x68, "COpenVRContext size mismatch");
static_assert(offsetof(COpenVRContext, m_pVRSystem) == 0x0, "COpenVRContext.m_pVRSystem offset mismatch");
static_assert(offsetof(COpenVRContext, m_pVRChaperone) == 0x8, "COpenVRContext.m_pVRChaperone offset mismatch");
static_assert(offsetof(COpenVRContext, m_pVRChaperoneSetup) == 0x10, "COpenVRContext.m_pVRChaperoneSetup offset mismatch");
static_assert(offsetof(COpenVRContext, m_pVRCompositor) == 0x18, "COpenVRContext.m_pVRCompositor offset mismatch");
static_assert(offsetof(COpenVRContext, m_pVROverlay) == 0x20, "COpenVRContext.m_pVROverlay offset mismatch");
static_assert(offsetof(COpenVRContext, m_pVRResources) == 0x28, "COpenVRContext.m_pVRResources offset mismatch");
static_assert(offsetof(COpenVRContext, m_pVRRenderModels) == 0x30, "COpenVRContext.m_pVRRenderModels offset mismatch");
static_assert(offsetof(COpenVRContext, m_pVRExtendedDisplay) == 0x38, "COpenVRContext.m_pVRExtendedDisplay offset mismatch");
static_assert(offsetof(COpenVRContext, m_pVRSettings) == 0x40, "COpenVRContext.m_pVRSettings offset mismatch");
static_assert(offsetof(COpenVRContext, m_pVRApplications) == 0x48, "COpenVRContext.m_pVRApplications offset mismatch");
static_assert(offsetof(COpenVRContext, m_pVRTrackedCamera) == 0x50, "COpenVRContext.m_pVRTrackedCamera offset mismatch");
static_assert(offsetof(COpenVRContext, m_pVRScreenshots) == 0x58, "COpenVRContext.m_pVRScreenshots offset mismatch");
static_assert(offsetof(COpenVRContext, m_pVRDriverManager) == 0x60, "COpenVRContext.m_pVRDriverManager offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
