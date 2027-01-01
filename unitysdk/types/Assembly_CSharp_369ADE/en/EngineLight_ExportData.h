#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseComponentExportData.h"
#include "unitysdk/types/RPG_CustomRP_903577/cr/CRPLightType.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomAdditionalLightData__AreaLightDelegate.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomAdditionalLightData__CustomLightFlag.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomAdditionalLightData__LocalLightParam.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomAdditionalLightData__LocalLightParamEx.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"
#include "unitysdk/types/RPG_CustomRP_903577/po/POSMType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/li/LightShadows.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/li/LightType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ru/RuntimeAreaLightShapeType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define SCENENLIGHTMANAGER_ENGINELIGHT_EXPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE56DB0)

namespace ScenenLightManager {
namespace offsets {
struct EngineLight_ExportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51032u;
    static constexpr ::std::size_t kSize = 0x278u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_shadowNearPlane = 0x10u;
    static constexpr ::std::size_t kField_enabled = 0x14u;
    static constexpr ::std::size_t kField_type = 0x18u;
    static constexpr ::std::size_t kField_color = 0x1Cu;
    static constexpr ::std::size_t kField_intensity = 0x2Cu;
    static constexpr ::std::size_t kField_range = 0x30u;
    static constexpr ::std::size_t kField_spotAngle = 0x34u;
    static constexpr ::std::size_t kField_innerSpotAngle = 0x38u;
    static constexpr ::std::size_t kField_cookieSize = 0x3Cu;
    static constexpr ::std::size_t kField_shadows = 0x40u;
    static constexpr ::std::size_t kField_shadowStrength = 0x44u;
    static constexpr ::std::size_t kField_shadowBias = 0x48u;
    static constexpr ::std::size_t kField_shadowNormalBias = 0x4Cu;
    static constexpr ::std::size_t kField_bakedShadowMapEnabled = 0x50u;
    static constexpr ::std::size_t kField_bakedShadowMapHighQuality = 0x51u;
    static constexpr ::std::size_t kField_bakedShadowMap = 0x58u;
    static constexpr ::std::size_t kField_bakedHybirdDynamicShadow = 0x60u;
    static constexpr ::std::size_t kField_bakedDesiredShadowmapResolution = 0x64u;
    static constexpr ::std::size_t kField_cookie = 0x68u;
    static constexpr ::std::size_t kField_cullingMask = 0x70u;
    static constexpr ::std::size_t kField_renderingLayerMask = 0x74u;
    static constexpr ::std::size_t kField_spotIESTex = 0x78u;
    static constexpr ::std::size_t kField_runtimeAreaLightShape = 0x80u;
    static constexpr ::std::size_t kField_areaLightTex = 0x88u;
    static constexpr ::std::size_t kField_enableAreaLightFalloff = 0x90u;
    static constexpr ::std::size_t kField_lineRadius = 0x94u;
    static constexpr ::std::size_t kField_numLinePoints = 0x98u;
    static constexpr ::std::size_t kField_LinePoints = 0xA0u;
    static constexpr ::std::size_t kField_LineDirections = 0xA8u;
    static constexpr ::std::size_t kField_CharIntensity = 0xB0u;
    static constexpr ::std::size_t kField_CharColor = 0xB4u;
    static constexpr ::std::size_t kField_useBoundsRender = 0xC4u;
    static constexpr ::std::size_t kField_posmType = 0xC8u;
    static constexpr ::std::size_t kField_m_Bounds = 0xCCu;
    static constexpr ::std::size_t kField_m_BoundsRotation = 0xE4u;
    static constexpr ::std::size_t kField_m_OverrideBounds = 0xF4u;
    static constexpr ::std::size_t kField_LocalLightVolumeOffset = 0xF8u;
    static constexpr ::std::size_t kField_LocalLightVolume_Rot = 0x104u;
    static constexpr ::std::size_t kField_InternalLightType = 0x114u;
    static constexpr ::std::size_t kField_legecyFalloff = 0x118u;
    static constexpr ::std::size_t kField_falloffExp = 0x11Cu;
    static constexpr ::std::size_t kField_useDirectionalAttenuation = 0x120u;
    static constexpr ::std::size_t kField_DirectionalBS = 0x124u;
    static constexpr ::std::size_t kField_CharacterLightFix = 0x12Cu;
    static constexpr ::std::size_t kField_SceneLightFix = 0x134u;
    static constexpr ::std::size_t kField_RoughnessAdjMin = 0x13Cu;
    static constexpr ::std::size_t kField_RoughnessAdjMax = 0x140u;
    static constexpr ::std::size_t kField_CharacterAffectRatio = 0x144u;
    static constexpr ::std::size_t kField_CastVolumetricShadow = 0x148u;
    static constexpr ::std::size_t kField_EnableVolumetricScattering = 0x149u;
    static constexpr ::std::size_t kField_FogScatteringIntensity = 0x14Cu;
    static constexpr ::std::size_t kField_LimitRotRange = 0x150u;
    static constexpr ::std::size_t kField_OverlayColor = 0x154u;
    static constexpr ::std::size_t kField_AddColor = 0x174u;
    static constexpr ::std::size_t kField_DarkColor = 0x194u;
    static constexpr ::std::size_t kField_BlendRange = 0x1C4u;
    static constexpr ::std::size_t kField_distanceFadeCurve = 0x1C8u;
    static constexpr ::std::size_t kField_clipPlaneType = 0x1D0u;
    static constexpr ::std::size_t kField_numLightClipPlane = 0x1D4u;
    static constexpr ::std::size_t kField_clipPlaneLocalPos = 0x1D8u;
    static constexpr ::std::size_t kField_clipPlaneLocalRot = 0x1E0u;
    static constexpr ::std::size_t kField_geometryShadows = 0x1E8u;
    static constexpr ::std::size_t kField_geometryShadowAABB = 0x1F0u;
    static constexpr ::std::size_t kField_clipPlaneFadeDistances = 0x208u;
    static constexpr ::std::size_t kField_sourceRadius = 0x210u;
    static constexpr ::std::size_t kField_softSourceRadius = 0x214u;
    static constexpr ::std::size_t kField_customLightFlag = 0x218u;
    static constexpr ::std::size_t kField_customLightQualityFilter = 0x21Cu;
    static constexpr ::std::size_t kField_RangeCut = 0x220u;
    static constexpr ::std::size_t kField_ColorCookie = 0x224u;
    static constexpr ::std::size_t kField_SpotLightScale = 0x228u;
    static constexpr ::std::size_t kField_CookieAtten = 0x22Cu;
    static constexpr ::std::size_t kField_CookieHeight = 0x230u;
    static constexpr ::std::size_t kField_areaSize = 0x234u;
    static constexpr ::std::size_t kField_stencilDelegates = 0x240u;
    static constexpr ::std::size_t kField_AreaLightDelegateShape = 0x248u;
    static constexpr ::std::size_t kField_BoxDelegateSize = 0x24Cu;
    static constexpr ::std::size_t kField_BoxDelegateOffset = 0x258u;
    static constexpr ::std::size_t kField_shadowLightingFactor = 0x264u;
    static constexpr ::std::size_t kField_m_Flag = 0x268u;
    static constexpr ::std::size_t kField_UsePipelineSettings = 0x26Cu;
    static constexpr ::std::size_t kField_EnableVLight = 0x26Du;
    static constexpr ::std::size_t kField_vlightData = 0x270u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE56DB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EngineLight_ExportData_TypeDefinitionIndex = 51032u;
#pragma pack(push, 1)
class EngineLight_ExportData : public ::ScenenLightManager::BaseComponentExportData {
public:
    using StencilDelegateExportData = ::ScenenLightManager::EngineLight_ExportData__StencilDelegateExportData;
    ::System::Single shadowNearPlane; // 0x10
    ::System::Boolean enabled; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::UnityEngine::LightType type; // 0x18
    ::UnityEngine::Color color; // 0x1C
    ::System::Single intensity; // 0x2C
    ::System::Single range; // 0x30
    ::System::Single spotAngle; // 0x34
    ::System::Single innerSpotAngle; // 0x38
    ::System::Single cookieSize; // 0x3C
    ::UnityEngine::LightShadows shadows; // 0x40
    ::System::Single shadowStrength; // 0x44
    ::System::Single shadowBias; // 0x48
    ::System::Single shadowNormalBias; // 0x4C
    ::System::Boolean bakedShadowMapEnabled; // 0x50
    ::System::Boolean bakedShadowMapHighQuality; // 0x51
    ::std::uint8_t _pad_0x52[0x6];
    ::System::String* bakedShadowMap; // 0x58
    ::System::Boolean bakedHybirdDynamicShadow; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Int32 bakedDesiredShadowmapResolution; // 0x64
    ::System::String* cookie; // 0x68
    ::System::Int32 cullingMask; // 0x70
    ::System::Int32 renderingLayerMask; // 0x74
    ::System::String* spotIESTex; // 0x78
    ::UnityEngine::RuntimeAreaLightShapeType runtimeAreaLightShape; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::System::String* areaLightTex; // 0x88
    ::System::Boolean enableAreaLightFalloff; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::System::Single lineRadius; // 0x94
    ::System::Int32 numLinePoints; // 0x98
    ::std::uint8_t _pad_0x9C[0x4];
    ::Il2CppList<::UnityEngine::Vector3>* LinePoints; // 0xA0
    ::Il2CppList<::UnityEngine::Vector3>* LineDirections; // 0xA8
    ::System::Single CharIntensity; // 0xB0
    ::UnityEngine::Color CharColor; // 0xB4
    ::System::Boolean useBoundsRender; // 0xC4
    ::std::uint8_t _pad_0xC5[0x3];
    ::RPG::CustomRP::POSMType posmType; // 0xC8
    ::UnityEngine::Bounds m_Bounds; // 0xCC
    ::UnityEngine::Quaternion m_BoundsRotation; // 0xE4
    ::System::Boolean m_OverrideBounds; // 0xF4
    ::std::uint8_t _pad_0xF5[0x3];
    ::UnityEngine::Vector3 LocalLightVolumeOffset; // 0xF8
    ::UnityEngine::Quaternion LocalLightVolume_Rot; // 0x104
    ::RPG::CustomRP::CRPLightType InternalLightType; // 0x114
    ::System::Boolean legecyFalloff; // 0x118
    ::std::uint8_t _pad_0x119[0x3];
    ::System::Single falloffExp; // 0x11C
    ::System::Boolean useDirectionalAttenuation; // 0x120
    ::std::uint8_t _pad_0x121[0x3];
    ::UnityEngine::Vector2 DirectionalBS; // 0x124
    ::UnityEngine::Vector2 CharacterLightFix; // 0x12C
    ::UnityEngine::Vector2 SceneLightFix; // 0x134
    ::System::Single RoughnessAdjMin; // 0x13C
    ::System::Single RoughnessAdjMax; // 0x140
    ::System::Single CharacterAffectRatio; // 0x144
    ::System::Boolean CastVolumetricShadow; // 0x148
    ::System::Boolean EnableVolumetricScattering; // 0x149
    ::std::uint8_t _pad_0x14A[0x2];
    ::System::Single FogScatteringIntensity; // 0x14C
    ::System::Single LimitRotRange; // 0x150
    ::RPG::CustomRP::CustomAdditionalLightData__LocalLightParam OverlayColor; // 0x154
    ::RPG::CustomRP::CustomAdditionalLightData__LocalLightParam AddColor; // 0x174
    ::RPG::CustomRP::CustomAdditionalLightData__LocalLightParamExt DarkColor; // 0x194
    ::System::Single BlendRange; // 0x1C4
    ::UnityEngine::AnimationCurve* distanceFadeCurve; // 0x1C8
    ::System::Int32 clipPlaneType; // 0x1D0
    ::System::Int32 numLightClipPlane; // 0x1D4
    ::Il2CppList<::UnityEngine::Vector3>* clipPlaneLocalPos; // 0x1D8
    ::Il2CppList<::UnityEngine::Quaternion>* clipPlaneLocalRot; // 0x1E0
    ::Il2CppList<::UnityEngine::CRPRectShadowSerialize>* geometryShadows; // 0x1E8
    ::UnityEngine::Bounds geometryShadowAABB; // 0x1F0
    ::Il2CppList<::System::Single>* clipPlaneFadeDistances; // 0x208
    ::System::Single sourceRadius; // 0x210
    ::System::Single softSourceRadius; // 0x214
    ::RPG::CustomRP::CustomAdditionalLightData__CustomLightFlag customLightFlag; // 0x218
    ::RPG::CustomRP::CustomLightQualityFilter customLightQualityFilter; // 0x21C
    ::System::Single RangeCut; // 0x220
    ::System::Boolean ColorCookie; // 0x224
    ::std::uint8_t _pad_0x225[0x3];
    ::System::Single SpotLightScale; // 0x228
    ::System::Single CookieAtten; // 0x22C
    ::System::Single CookieHeight; // 0x230
    ::UnityEngine::Vector2 areaSize; // 0x234
    ::std::uint8_t _pad_0x23C[0x4];
    ::Il2CppList<::ScenenLightManager::EngineLight_ExportData__StencilDelegateExportData*>* stencilDelegates; // 0x240
    ::RPG::CustomRP::CustomAdditionalLightData__AreaLightDelegateShapeType AreaLightDelegateShape; // 0x248
    ::UnityEngine::Vector3 BoxDelegateSize; // 0x24C
    ::UnityEngine::Vector3 BoxDelegateOffset; // 0x258
    ::System::Single shadowLightingFactor; // 0x264
    ::System::UInt32 m_Flag; // 0x268
    ::System::Boolean UsePipelineSettings; // 0x26C
    ::System::Boolean EnableVLight; // 0x26D
    ::std::uint8_t _pad_0x26E[0x2];
    ::ScenenLightManager::EngineVolumetricLight_ExportData* vlightData; // 0x270
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE56DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_ENGINELIGHT_EXPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_ENGINELIGHT_EXPORTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EngineLight_ExportData) == 0x278, "EngineLight_ExportData size mismatch");
static_assert(offsetof(EngineLight_ExportData, shadowNearPlane) == 0x10, "EngineLight_ExportData.shadowNearPlane offset mismatch");
static_assert(offsetof(EngineLight_ExportData, enabled) == 0x14, "EngineLight_ExportData.enabled offset mismatch");
static_assert(offsetof(EngineLight_ExportData, type) == 0x18, "EngineLight_ExportData.type offset mismatch");
static_assert(offsetof(EngineLight_ExportData, color) == 0x1C, "EngineLight_ExportData.color offset mismatch");
static_assert(offsetof(EngineLight_ExportData, intensity) == 0x2C, "EngineLight_ExportData.intensity offset mismatch");
static_assert(offsetof(EngineLight_ExportData, range) == 0x30, "EngineLight_ExportData.range offset mismatch");
static_assert(offsetof(EngineLight_ExportData, spotAngle) == 0x34, "EngineLight_ExportData.spotAngle offset mismatch");
static_assert(offsetof(EngineLight_ExportData, innerSpotAngle) == 0x38, "EngineLight_ExportData.innerSpotAngle offset mismatch");
static_assert(offsetof(EngineLight_ExportData, cookieSize) == 0x3C, "EngineLight_ExportData.cookieSize offset mismatch");
static_assert(offsetof(EngineLight_ExportData, shadows) == 0x40, "EngineLight_ExportData.shadows offset mismatch");
static_assert(offsetof(EngineLight_ExportData, shadowStrength) == 0x44, "EngineLight_ExportData.shadowStrength offset mismatch");
static_assert(offsetof(EngineLight_ExportData, shadowBias) == 0x48, "EngineLight_ExportData.shadowBias offset mismatch");
static_assert(offsetof(EngineLight_ExportData, shadowNormalBias) == 0x4C, "EngineLight_ExportData.shadowNormalBias offset mismatch");
static_assert(offsetof(EngineLight_ExportData, bakedShadowMapEnabled) == 0x50, "EngineLight_ExportData.bakedShadowMapEnabled offset mismatch");
static_assert(offsetof(EngineLight_ExportData, bakedShadowMapHighQuality) == 0x51, "EngineLight_ExportData.bakedShadowMapHighQuality offset mismatch");
static_assert(offsetof(EngineLight_ExportData, bakedShadowMap) == 0x58, "EngineLight_ExportData.bakedShadowMap offset mismatch");
static_assert(offsetof(EngineLight_ExportData, bakedHybirdDynamicShadow) == 0x60, "EngineLight_ExportData.bakedHybirdDynamicShadow offset mismatch");
static_assert(offsetof(EngineLight_ExportData, bakedDesiredShadowmapResolution) == 0x64, "EngineLight_ExportData.bakedDesiredShadowmapResolution offset mismatch");
static_assert(offsetof(EngineLight_ExportData, cookie) == 0x68, "EngineLight_ExportData.cookie offset mismatch");
static_assert(offsetof(EngineLight_ExportData, cullingMask) == 0x70, "EngineLight_ExportData.cullingMask offset mismatch");
static_assert(offsetof(EngineLight_ExportData, renderingLayerMask) == 0x74, "EngineLight_ExportData.renderingLayerMask offset mismatch");
static_assert(offsetof(EngineLight_ExportData, spotIESTex) == 0x78, "EngineLight_ExportData.spotIESTex offset mismatch");
static_assert(offsetof(EngineLight_ExportData, runtimeAreaLightShape) == 0x80, "EngineLight_ExportData.runtimeAreaLightShape offset mismatch");
static_assert(offsetof(EngineLight_ExportData, areaLightTex) == 0x88, "EngineLight_ExportData.areaLightTex offset mismatch");
static_assert(offsetof(EngineLight_ExportData, enableAreaLightFalloff) == 0x90, "EngineLight_ExportData.enableAreaLightFalloff offset mismatch");
static_assert(offsetof(EngineLight_ExportData, lineRadius) == 0x94, "EngineLight_ExportData.lineRadius offset mismatch");
static_assert(offsetof(EngineLight_ExportData, numLinePoints) == 0x98, "EngineLight_ExportData.numLinePoints offset mismatch");
static_assert(offsetof(EngineLight_ExportData, LinePoints) == 0xA0, "EngineLight_ExportData.LinePoints offset mismatch");
static_assert(offsetof(EngineLight_ExportData, LineDirections) == 0xA8, "EngineLight_ExportData.LineDirections offset mismatch");
static_assert(offsetof(EngineLight_ExportData, CharIntensity) == 0xB0, "EngineLight_ExportData.CharIntensity offset mismatch");
static_assert(offsetof(EngineLight_ExportData, CharColor) == 0xB4, "EngineLight_ExportData.CharColor offset mismatch");
static_assert(offsetof(EngineLight_ExportData, useBoundsRender) == 0xC4, "EngineLight_ExportData.useBoundsRender offset mismatch");
static_assert(offsetof(EngineLight_ExportData, posmType) == 0xC8, "EngineLight_ExportData.posmType offset mismatch");
static_assert(offsetof(EngineLight_ExportData, m_Bounds) == 0xCC, "EngineLight_ExportData.m_Bounds offset mismatch");
static_assert(offsetof(EngineLight_ExportData, m_BoundsRotation) == 0xE4, "EngineLight_ExportData.m_BoundsRotation offset mismatch");
static_assert(offsetof(EngineLight_ExportData, m_OverrideBounds) == 0xF4, "EngineLight_ExportData.m_OverrideBounds offset mismatch");
static_assert(offsetof(EngineLight_ExportData, LocalLightVolumeOffset) == 0xF8, "EngineLight_ExportData.LocalLightVolumeOffset offset mismatch");
static_assert(offsetof(EngineLight_ExportData, LocalLightVolume_Rot) == 0x104, "EngineLight_ExportData.LocalLightVolume_Rot offset mismatch");
static_assert(offsetof(EngineLight_ExportData, InternalLightType) == 0x114, "EngineLight_ExportData.InternalLightType offset mismatch");
static_assert(offsetof(EngineLight_ExportData, legecyFalloff) == 0x118, "EngineLight_ExportData.legecyFalloff offset mismatch");
static_assert(offsetof(EngineLight_ExportData, falloffExp) == 0x11C, "EngineLight_ExportData.falloffExp offset mismatch");
static_assert(offsetof(EngineLight_ExportData, useDirectionalAttenuation) == 0x120, "EngineLight_ExportData.useDirectionalAttenuation offset mismatch");
static_assert(offsetof(EngineLight_ExportData, DirectionalBS) == 0x124, "EngineLight_ExportData.DirectionalBS offset mismatch");
static_assert(offsetof(EngineLight_ExportData, CharacterLightFix) == 0x12C, "EngineLight_ExportData.CharacterLightFix offset mismatch");
static_assert(offsetof(EngineLight_ExportData, SceneLightFix) == 0x134, "EngineLight_ExportData.SceneLightFix offset mismatch");
static_assert(offsetof(EngineLight_ExportData, RoughnessAdjMin) == 0x13C, "EngineLight_ExportData.RoughnessAdjMin offset mismatch");
static_assert(offsetof(EngineLight_ExportData, RoughnessAdjMax) == 0x140, "EngineLight_ExportData.RoughnessAdjMax offset mismatch");
static_assert(offsetof(EngineLight_ExportData, CharacterAffectRatio) == 0x144, "EngineLight_ExportData.CharacterAffectRatio offset mismatch");
static_assert(offsetof(EngineLight_ExportData, CastVolumetricShadow) == 0x148, "EngineLight_ExportData.CastVolumetricShadow offset mismatch");
static_assert(offsetof(EngineLight_ExportData, EnableVolumetricScattering) == 0x149, "EngineLight_ExportData.EnableVolumetricScattering offset mismatch");
static_assert(offsetof(EngineLight_ExportData, FogScatteringIntensity) == 0x14C, "EngineLight_ExportData.FogScatteringIntensity offset mismatch");
static_assert(offsetof(EngineLight_ExportData, LimitRotRange) == 0x150, "EngineLight_ExportData.LimitRotRange offset mismatch");
static_assert(offsetof(EngineLight_ExportData, OverlayColor) == 0x154, "EngineLight_ExportData.OverlayColor offset mismatch");
static_assert(offsetof(EngineLight_ExportData, AddColor) == 0x174, "EngineLight_ExportData.AddColor offset mismatch");
static_assert(offsetof(EngineLight_ExportData, DarkColor) == 0x194, "EngineLight_ExportData.DarkColor offset mismatch");
static_assert(offsetof(EngineLight_ExportData, BlendRange) == 0x1C4, "EngineLight_ExportData.BlendRange offset mismatch");
static_assert(offsetof(EngineLight_ExportData, distanceFadeCurve) == 0x1C8, "EngineLight_ExportData.distanceFadeCurve offset mismatch");
static_assert(offsetof(EngineLight_ExportData, clipPlaneType) == 0x1D0, "EngineLight_ExportData.clipPlaneType offset mismatch");
static_assert(offsetof(EngineLight_ExportData, numLightClipPlane) == 0x1D4, "EngineLight_ExportData.numLightClipPlane offset mismatch");
static_assert(offsetof(EngineLight_ExportData, clipPlaneLocalPos) == 0x1D8, "EngineLight_ExportData.clipPlaneLocalPos offset mismatch");
static_assert(offsetof(EngineLight_ExportData, clipPlaneLocalRot) == 0x1E0, "EngineLight_ExportData.clipPlaneLocalRot offset mismatch");
static_assert(offsetof(EngineLight_ExportData, geometryShadows) == 0x1E8, "EngineLight_ExportData.geometryShadows offset mismatch");
static_assert(offsetof(EngineLight_ExportData, geometryShadowAABB) == 0x1F0, "EngineLight_ExportData.geometryShadowAABB offset mismatch");
static_assert(offsetof(EngineLight_ExportData, clipPlaneFadeDistances) == 0x208, "EngineLight_ExportData.clipPlaneFadeDistances offset mismatch");
static_assert(offsetof(EngineLight_ExportData, sourceRadius) == 0x210, "EngineLight_ExportData.sourceRadius offset mismatch");
static_assert(offsetof(EngineLight_ExportData, softSourceRadius) == 0x214, "EngineLight_ExportData.softSourceRadius offset mismatch");
static_assert(offsetof(EngineLight_ExportData, customLightFlag) == 0x218, "EngineLight_ExportData.customLightFlag offset mismatch");
static_assert(offsetof(EngineLight_ExportData, customLightQualityFilter) == 0x21C, "EngineLight_ExportData.customLightQualityFilter offset mismatch");
static_assert(offsetof(EngineLight_ExportData, RangeCut) == 0x220, "EngineLight_ExportData.RangeCut offset mismatch");
static_assert(offsetof(EngineLight_ExportData, ColorCookie) == 0x224, "EngineLight_ExportData.ColorCookie offset mismatch");
static_assert(offsetof(EngineLight_ExportData, SpotLightScale) == 0x228, "EngineLight_ExportData.SpotLightScale offset mismatch");
static_assert(offsetof(EngineLight_ExportData, CookieAtten) == 0x22C, "EngineLight_ExportData.CookieAtten offset mismatch");
static_assert(offsetof(EngineLight_ExportData, CookieHeight) == 0x230, "EngineLight_ExportData.CookieHeight offset mismatch");
static_assert(offsetof(EngineLight_ExportData, areaSize) == 0x234, "EngineLight_ExportData.areaSize offset mismatch");
static_assert(offsetof(EngineLight_ExportData, stencilDelegates) == 0x240, "EngineLight_ExportData.stencilDelegates offset mismatch");
static_assert(offsetof(EngineLight_ExportData, AreaLightDelegateShape) == 0x248, "EngineLight_ExportData.AreaLightDelegateShape offset mismatch");
static_assert(offsetof(EngineLight_ExportData, BoxDelegateSize) == 0x24C, "EngineLight_ExportData.BoxDelegateSize offset mismatch");
static_assert(offsetof(EngineLight_ExportData, BoxDelegateOffset) == 0x258, "EngineLight_ExportData.BoxDelegateOffset offset mismatch");
static_assert(offsetof(EngineLight_ExportData, shadowLightingFactor) == 0x264, "EngineLight_ExportData.shadowLightingFactor offset mismatch");
static_assert(offsetof(EngineLight_ExportData, m_Flag) == 0x268, "EngineLight_ExportData.m_Flag offset mismatch");
static_assert(offsetof(EngineLight_ExportData, UsePipelineSettings) == 0x26C, "EngineLight_ExportData.UsePipelineSettings offset mismatch");
static_assert(offsetof(EngineLight_ExportData, EnableVLight) == 0x26D, "EngineLight_ExportData.EnableVLight offset mismatch");
static_assert(offsetof(EngineLight_ExportData, vlightData) == 0x270, "EngineLight_ExportData.vlightData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
