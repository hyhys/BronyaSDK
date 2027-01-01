#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ca/CameraOverlay.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPCameraInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4810u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_overlayType = 0x0u;
    static constexpr ::std::size_t kField_renderScale = 0x4u;
    static constexpr ::std::size_t kField_m_Flag = 0x8u;
    static constexpr ::std::size_t kField_m_DebugFlag = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPCameraInfo_TypeDefinitionIndex = 4810u;
#pragma pack(push, 1)
struct CRPCameraInfo {
    ::UnityEngine::Rendering::CameraOverlay overlayType; // 0x0
    ::System::Single renderScale; // 0x4
    ::System::UInt32 m_Flag; // 0x8
    ::System::UInt32 m_DebugFlag; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPCameraInfo) == 0x10, "CRPCameraInfo size mismatch");
static_assert(offsetof(CRPCameraInfo, overlayType) == 0x0, "CRPCameraInfo.overlayType offset mismatch");
static_assert(offsetof(CRPCameraInfo, renderScale) == 0x4, "CRPCameraInfo.renderScale offset mismatch");
static_assert(offsetof(CRPCameraInfo, m_Flag) == 0x8, "CRPCameraInfo.m_Flag offset mismatch");
static_assert(offsetof(CRPCameraInfo, m_DebugFlag) == 0xC, "CRPCameraInfo.m_DebugFlag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
