#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/ca/CaptureState.h"
#include "unitysdk/types/RPG_CustomRP_903577/fr/FrameCaptureType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/gr/GraphicsFormat.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTextureFormat.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTextureReadWrite.h"

namespace RPG::CustomRP {
namespace offsets {
struct CaptureContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39205u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BeforePostProcess = 0x0u;
    static constexpr ::std::size_t kField_m_CaptureState = 0x4u;
    static constexpr ::std::size_t kField_m_SetupCaptureCb = 0x8u;
    static constexpr ::std::size_t kField_m_RecoverCaptureCb = 0x10u;
    static constexpr ::std::size_t kField_m_CaptureCb = 0x18u;
    static constexpr ::std::size_t kField_m_Width = 0x20u;
    static constexpr ::std::size_t kField_m_Heigtht = 0x24u;
    static constexpr ::std::size_t kField_m_WaitCount = 0x28u;
    static constexpr ::std::size_t kField_m_CaptureRTID = 0x2Cu;
    static constexpr ::std::size_t kField_RTName = 0x30u;
    static constexpr ::std::size_t kField_hasRequest = 0x38u;
    static constexpr ::std::size_t kField_asyncShaderCompilation = 0x39u;
    static constexpr ::std::size_t kField_m_CaptureRT = 0x40u;
    static constexpr ::std::size_t kField_m_RequestFormat = 0x48u;
    static constexpr ::std::size_t kField_captureType = 0x4Cu;
    static constexpr ::std::size_t kField_m_RefDepth = 0x50u;
    static constexpr ::std::size_t kField_renderTextureFormat = 0x54u;
    static constexpr ::std::size_t kField_renderTextureReadWrite = 0x58u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaptureContext_TypeDefinitionIndex = 39205u;
#pragma pack(push, 1)
struct CaptureContext {
    ::System::Boolean m_BeforePostProcess; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::RPG::CustomRP::CaptureState m_CaptureState; // 0x4
    ::RPG::CustomRP::CaptureSetupCb* m_SetupCaptureCb; // 0x8
    ::RPG::CustomRP::CaptureSetupCb* m_RecoverCaptureCb; // 0x10
    ::RPG::CustomRP::CaptureCb* m_CaptureCb; // 0x18
    ::System::Int32 m_Width; // 0x20
    ::System::Int32 m_Heigtht; // 0x24
    ::System::Int32 m_WaitCount; // 0x28
    ::System::Int32 m_CaptureRTID; // 0x2C
    ::System::String* RTName; // 0x30
    ::System::Boolean hasRequest; // 0x38
    ::System::Boolean asyncShaderCompilation; // 0x39
    ::std::uint8_t _pad_0x3A[0x6];
    ::UnityEngine::RenderTexture* m_CaptureRT; // 0x40
    ::UnityEngine::Experimental::Rendering::GraphicsFormat m_RequestFormat; // 0x48
    ::RPG::CustomRP::FrameCaptureType captureType; // 0x4C
    ::System::Single m_RefDepth; // 0x50
    ::UnityEngine::RenderTextureFormat renderTextureFormat; // 0x54
    ::UnityEngine::RenderTextureReadWrite renderTextureReadWrite; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaptureContext) == 0x60, "CaptureContext size mismatch");
static_assert(offsetof(CaptureContext, m_BeforePostProcess) == 0x0, "CaptureContext.m_BeforePostProcess offset mismatch");
static_assert(offsetof(CaptureContext, m_CaptureState) == 0x4, "CaptureContext.m_CaptureState offset mismatch");
static_assert(offsetof(CaptureContext, m_SetupCaptureCb) == 0x8, "CaptureContext.m_SetupCaptureCb offset mismatch");
static_assert(offsetof(CaptureContext, m_RecoverCaptureCb) == 0x10, "CaptureContext.m_RecoverCaptureCb offset mismatch");
static_assert(offsetof(CaptureContext, m_CaptureCb) == 0x18, "CaptureContext.m_CaptureCb offset mismatch");
static_assert(offsetof(CaptureContext, m_Width) == 0x20, "CaptureContext.m_Width offset mismatch");
static_assert(offsetof(CaptureContext, m_Heigtht) == 0x24, "CaptureContext.m_Heigtht offset mismatch");
static_assert(offsetof(CaptureContext, m_WaitCount) == 0x28, "CaptureContext.m_WaitCount offset mismatch");
static_assert(offsetof(CaptureContext, m_CaptureRTID) == 0x2C, "CaptureContext.m_CaptureRTID offset mismatch");
static_assert(offsetof(CaptureContext, RTName) == 0x30, "CaptureContext.RTName offset mismatch");
static_assert(offsetof(CaptureContext, hasRequest) == 0x38, "CaptureContext.hasRequest offset mismatch");
static_assert(offsetof(CaptureContext, asyncShaderCompilation) == 0x39, "CaptureContext.asyncShaderCompilation offset mismatch");
static_assert(offsetof(CaptureContext, m_CaptureRT) == 0x40, "CaptureContext.m_CaptureRT offset mismatch");
static_assert(offsetof(CaptureContext, m_RequestFormat) == 0x48, "CaptureContext.m_RequestFormat offset mismatch");
static_assert(offsetof(CaptureContext, captureType) == 0x4C, "CaptureContext.captureType offset mismatch");
static_assert(offsetof(CaptureContext, m_RefDepth) == 0x50, "CaptureContext.m_RefDepth offset mismatch");
static_assert(offsetof(CaptureContext, renderTextureFormat) == 0x54, "CaptureContext.renderTextureFormat offset mismatch");
static_assert(offsetof(CaptureContext, renderTextureReadWrite) == 0x58, "CaptureContext.renderTextureReadWrite offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
