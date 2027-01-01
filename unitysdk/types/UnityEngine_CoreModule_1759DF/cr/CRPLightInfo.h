#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ga/GameLightType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/li/LightVolumeInfo.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPLightInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4880u;
    static constexpr ::std::size_t kSize = 0x21Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InternalLightType = 0x0u;
    static constexpr ::std::size_t kField_Scale = 0x4u;
    static constexpr ::std::size_t kField_CustomLightQualityFilter = 0x10u;
    static constexpr ::std::size_t kField_FalloffExp = 0x14u;
    static constexpr ::std::size_t kField_DirectionalBS = 0x18u;
    static constexpr ::std::size_t kField_LightFix = 0x20u;
    static constexpr ::std::size_t kField_CharColor = 0x30u;
    static constexpr ::std::size_t kField_CharIntensity = 0x40u;
    static constexpr ::std::size_t kField_ShadowLightingFactor = 0x44u;
    static constexpr ::std::size_t kField_LightVolumeData = 0x48u;
    static constexpr ::std::size_t kField_SourceRadius = 0x170u;
    static constexpr ::std::size_t kField_SoftSourceRadius = 0x174u;
    static constexpr ::std::size_t kField_SpotParam = 0x178u;
    static constexpr ::std::size_t kField_SpotLightScale = 0x188u;
    static constexpr ::std::size_t kField_CookieHeight = 0x18Cu;
    static constexpr ::std::size_t kField_CookieTex = 0x190u;
    static constexpr ::std::size_t kField_StencilDelegate = 0x194u;
    static constexpr ::std::size_t kField_StencilDelegateMatrix = 0x198u;
    static constexpr ::std::size_t kField_m_CustomLightFlag = 0x1D8u;
    static constexpr ::std::size_t kField_CustomData0 = 0x1DCu;
    static constexpr ::std::size_t kField_CustomData1 = 0x1ECu;
    static constexpr ::std::size_t kField_m_Flag = 0x1FCu;
    static constexpr ::std::size_t kField_AreaLightDelegateShape = 0x200u;
    static constexpr ::std::size_t kField_BoxDelegateSize = 0x204u;
    static constexpr ::std::size_t kField_BoxDelegateOffset = 0x210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPLightInfo_TypeDefinitionIndex = 4880u;
#pragma pack(push, 1)
struct CRPLightInfo {
    ::UnityEngine::Rendering::GameLightType InternalLightType; // 0x0
    ::UnityEngine::Vector3 Scale; // 0x4
    ::System::Int32 CustomLightQualityFilter; // 0x10
    ::System::Single FalloffExp; // 0x14
    ::UnityEngine::Vector2 DirectionalBS; // 0x18
    ::UnityEngine::Vector4 LightFix; // 0x20
    ::UnityEngine::Color CharColor; // 0x30
    ::System::Single CharIntensity; // 0x40
    ::System::Single ShadowLightingFactor; // 0x44
    ::UnityEngine::Rendering::LightVolumeInfo LightVolumeData; // 0x48
    ::System::Single SourceRadius; // 0x170
    ::System::Single SoftSourceRadius; // 0x174
    ::UnityEngine::Vector4 SpotParam; // 0x178
    ::System::Single SpotLightScale; // 0x188
    ::System::Single CookieHeight; // 0x18C
    ::System::Int32 CookieTex; // 0x190
    ::System::Int32 StencilDelegate; // 0x194
    ::UnityEngine::Matrix4x4 StencilDelegateMatrix; // 0x198
    ::System::Int32 m_CustomLightFlag; // 0x1D8
    ::UnityEngine::Vector4 CustomData0; // 0x1DC
    ::UnityEngine::Vector4 CustomData1; // 0x1EC
    ::System::UInt32 m_Flag; // 0x1FC
    ::System::Int32 AreaLightDelegateShape; // 0x200
    ::UnityEngine::Vector3 BoxDelegateSize; // 0x204
    ::UnityEngine::Vector3 BoxDelegateOffset; // 0x210
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPLightInfo) == 0x21C, "CRPLightInfo size mismatch");
static_assert(offsetof(CRPLightInfo, InternalLightType) == 0x0, "CRPLightInfo.InternalLightType offset mismatch");
static_assert(offsetof(CRPLightInfo, Scale) == 0x4, "CRPLightInfo.Scale offset mismatch");
static_assert(offsetof(CRPLightInfo, CustomLightQualityFilter) == 0x10, "CRPLightInfo.CustomLightQualityFilter offset mismatch");
static_assert(offsetof(CRPLightInfo, FalloffExp) == 0x14, "CRPLightInfo.FalloffExp offset mismatch");
static_assert(offsetof(CRPLightInfo, DirectionalBS) == 0x18, "CRPLightInfo.DirectionalBS offset mismatch");
static_assert(offsetof(CRPLightInfo, LightFix) == 0x20, "CRPLightInfo.LightFix offset mismatch");
static_assert(offsetof(CRPLightInfo, CharColor) == 0x30, "CRPLightInfo.CharColor offset mismatch");
static_assert(offsetof(CRPLightInfo, CharIntensity) == 0x40, "CRPLightInfo.CharIntensity offset mismatch");
static_assert(offsetof(CRPLightInfo, ShadowLightingFactor) == 0x44, "CRPLightInfo.ShadowLightingFactor offset mismatch");
static_assert(offsetof(CRPLightInfo, LightVolumeData) == 0x48, "CRPLightInfo.LightVolumeData offset mismatch");
static_assert(offsetof(CRPLightInfo, SourceRadius) == 0x170, "CRPLightInfo.SourceRadius offset mismatch");
static_assert(offsetof(CRPLightInfo, SoftSourceRadius) == 0x174, "CRPLightInfo.SoftSourceRadius offset mismatch");
static_assert(offsetof(CRPLightInfo, SpotParam) == 0x178, "CRPLightInfo.SpotParam offset mismatch");
static_assert(offsetof(CRPLightInfo, SpotLightScale) == 0x188, "CRPLightInfo.SpotLightScale offset mismatch");
static_assert(offsetof(CRPLightInfo, CookieHeight) == 0x18C, "CRPLightInfo.CookieHeight offset mismatch");
static_assert(offsetof(CRPLightInfo, CookieTex) == 0x190, "CRPLightInfo.CookieTex offset mismatch");
static_assert(offsetof(CRPLightInfo, StencilDelegate) == 0x194, "CRPLightInfo.StencilDelegate offset mismatch");
static_assert(offsetof(CRPLightInfo, StencilDelegateMatrix) == 0x198, "CRPLightInfo.StencilDelegateMatrix offset mismatch");
static_assert(offsetof(CRPLightInfo, m_CustomLightFlag) == 0x1D8, "CRPLightInfo.m_CustomLightFlag offset mismatch");
static_assert(offsetof(CRPLightInfo, CustomData0) == 0x1DC, "CRPLightInfo.CustomData0 offset mismatch");
static_assert(offsetof(CRPLightInfo, CustomData1) == 0x1EC, "CRPLightInfo.CustomData1 offset mismatch");
static_assert(offsetof(CRPLightInfo, m_Flag) == 0x1FC, "CRPLightInfo.m_Flag offset mismatch");
static_assert(offsetof(CRPLightInfo, AreaLightDelegateShape) == 0x200, "CRPLightInfo.AreaLightDelegateShape offset mismatch");
static_assert(offsetof(CRPLightInfo, BoxDelegateSize) == 0x204, "CRPLightInfo.BoxDelegateSize offset mismatch");
static_assert(offsetof(CRPLightInfo, BoxDelegateOffset) == 0x210, "CRPLightInfo.BoxDelegateOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
