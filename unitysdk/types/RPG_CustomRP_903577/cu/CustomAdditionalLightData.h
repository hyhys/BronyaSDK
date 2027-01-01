#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cl/ClipPlaneType.h"
#include "unitysdk/types/RPG_CustomRP_903577/cr/CRPLightType.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomAdditionalLightData__AreaLightDelegate.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomAdditionalLightData__CustomLightFlag.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomAdditionalLightData__LocalLightParam.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomAdditionalLightData__LocalLightParamEx.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"
#include "unitysdk/types/RPG_CustomRP_903577/fl/FlagMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC31C30)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC31E00)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_GET_NEEDUPDATE_OFFSET UNITYSDK_OFFSET(0x1EC30750)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_GET_LIGHTCOMP_OFFSET UNITYSDK_OFFSET(0x1EC30770)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_GET_USEPIPELINESETTINGS_OFFSET UNITYSDK_OFFSET(0x1EC30780)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_SET_USEPIPELINESETTINGS_OFFSET UNITYSDK_OFFSET(0x1EC30790)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_GET_TRAN_OFFSET UNITYSDK_OFFSET(0x1EC307A0)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1EC307B0)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_MANUALCREATE_OFFSET UNITYSDK_OFFSET(0x1EC30860)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_HASFLAG_OFFSET UNITYSDK_OFFSET(0x1EC30760)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_SETFLAG_OFFSET UNITYSDK_OFFSET(0x1EC30920)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_FLUSHDATA_OFFSET UNITYSDK_OFFSET(0x1EC30940)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_RESETLIGHTDATA_OFFSET UNITYSDK_OFFSET(0x1EC30DB0)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_ONRETURN2POOL_OFFSET UNITYSDK_OFFSET(0x1EC30EC0)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_PARTICLELIGHTONLOAD_OFFSET UNITYSDK_OFFSET(0x1EC30ED0)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_GETLIGHTDELEGATEMESH_OFFSET UNITYSDK_OFFSET(0x1EC31040)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_SUPPORTSCLUSTERLIGHTING_OFFSET UNITYSDK_OFFSET(0x1EC31050)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_GETPROFILETYPE_OFFSET UNITYSDK_OFFSET(0x1EC31060)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_PREPARE_OFFSET UNITYSDK_OFFSET(0x1EC30DF0)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_UPDATEIFNEEDED_OFFSET UNITYSDK_OFFSET(0x1EC30810)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_START_OFFSET UNITYSDK_OFFSET(0x1EC308C0)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EC31070)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1EC310D0)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1EC31170)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_ISPOINTSPOT_OFFSET UNITYSDK_OFFSET(0x1EC31210)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_UPDATELIGHTDATA_OFFSET UNITYSDK_OFFSET(0x1EC31260)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_UPDATELIGHTMESHSTENCIL_OFFSET UNITYSDK_OFFSET(0x1EC31650)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_UPDATELIGHTDATASPOT_OFFSET UNITYSDK_OFFSET(0x1EC31840)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_UPDATELIGHTDATALOCAL_OFFSET UNITYSDK_OFFSET(0x1EC318E0)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_UPDATELIGHTDATAAREA_OFFSET UNITYSDK_OFFSET(0x1EC31BC0)
#define RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_FLUSHDATA_OFFSET_2 UNITYSDK_OFFSET(0x1EC30950)

namespace RPG::CustomRP {
namespace offsets {
struct CustomAdditionalLightData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39297u;
    static constexpr ::std::size_t kSize = 0x188u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharIntensity = 0x18u;
    static constexpr ::std::size_t kField_CharColor = 0x1Cu;
    static constexpr ::std::size_t kField_LocalLightVolume = 0x30u;
    static constexpr ::std::size_t kField_InternalLightType = 0x38u;
    static constexpr ::std::size_t kField_isV2Light = 0x3Cu;
    static constexpr ::std::size_t kField_createFromPool = 0x3Du;
    static constexpr ::std::size_t kField_legecyFalloff = 0x3Eu;
    static constexpr ::std::size_t kField_falloffExp = 0x40u;
    static constexpr ::std::size_t kField_useDirectionalAttenuation = 0x44u;
    static constexpr ::std::size_t kField_DirectionalBS = 0x48u;
    static constexpr ::std::size_t kField_CharacterLightFix = 0x50u;
    static constexpr ::std::size_t kField_SceneLightFix = 0x58u;
    static constexpr ::std::size_t kField_RoughnessAdjMin = 0x60u;
    static constexpr ::std::size_t kField_RoughnessAdjMax = 0x64u;
    static constexpr ::std::size_t kField_CharacterAffectRatio = 0x68u;
    static constexpr ::std::size_t kField_CastVolumetricShadow = 0x6Cu;
    static constexpr ::std::size_t kField_EnableVolumetricScattering = 0x6Du;
    static constexpr ::std::size_t kField_FogScatteringIntensity = 0x70u;
    static constexpr ::std::size_t kField_LimitRotRange = 0x74u;
    static constexpr ::std::size_t kField_OverlayColor = 0x78u;
    static constexpr ::std::size_t kField_AddColor = 0x98u;
    static constexpr ::std::size_t kField_DarkColor = 0xB8u;
    static constexpr ::std::size_t kField_BlendRange = 0xE8u;
    static constexpr ::std::size_t kField_distanceFadeCurve = 0xF0u;
    static constexpr ::std::size_t kField_clipPlaneType = 0xF8u;
    static constexpr ::std::size_t kField_ClipPlanes = 0x100u;
    static constexpr ::std::size_t kField_geometryShadows = 0x108u;
    static constexpr ::std::size_t kField_sourceRadius = 0x110u;
    static constexpr ::std::size_t kField_softSourceRadius = 0x114u;
    static constexpr ::std::size_t kField_customLightFlag = 0x118u;
    static constexpr ::std::size_t kField_customLightQualityFilter = 0x11Cu;
    static constexpr ::std::size_t kField_useQulityV2 = 0x120u;
    static constexpr ::std::size_t kField_RangeCut = 0x124u;
    static constexpr ::std::size_t kField_ColorCookie = 0x128u;
    static constexpr ::std::size_t kField_SpotLightScale = 0x12Cu;
    static constexpr ::std::size_t kField_CookieAtten = 0x130u;
    static constexpr ::std::size_t kField_CookieHeight = 0x134u;
    static constexpr ::std::size_t kField_StencilDelegates = 0x138u;
    static constexpr ::std::size_t kField_AreaLightDelegateShape = 0x140u;
    static constexpr ::std::size_t kField_BoxDelegateSize = 0x144u;
    static constexpr ::std::size_t kField_BoxDelegateOffset = 0x150u;
    static constexpr ::std::size_t kField_shadowLightingFactor = 0x15Cu;
    static constexpr ::std::size_t kField_irradianceCacheForceFineLevel = 0x160u;
    static constexpr ::std::size_t kField_flag = 0x164u;
    static constexpr ::std::size_t kField_m_UsePipelineSettings = 0x168u;
    static constexpr ::std::size_t kField_m_Light = 0x170u;
    static constexpr ::std::size_t kField_m_Trans = 0x178u;
    static constexpr ::std::size_t kField_m_IsPSLight = 0x180u;
    static constexpr ::std::uint32_t kStatic_m_LightInfo = 0x15A90u;
    static constexpr ::std::uint32_t kStatic_m_LightInfoArea = 0x15B04u;
    static constexpr ::std::uint32_t kStatic_maxSpotDelegateAngle = 0x15B20u;
    static constexpr ::std::uint32_t kStatic_m_LightInfoLocal = 0x15B24u;
    static constexpr ::std::uint32_t kStatic_m_MeshStencil = 0x15CCCu;
    static constexpr ::std::uint32_t kStatic_m_LightInfoSpot = 0x15D10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC31C30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC31E00u;
    static constexpr ::std::uintptr_t kRva_get_NeedUpdate = 0x1EC30750u;
    static constexpr int kSlot_get_NeedUpdate = 5;
    static constexpr ::std::uintptr_t kRva_get_LightComp = 0x1EC30770u;
    static constexpr ::std::uintptr_t kRva_get_UsePipelineSettings = 0x1EC30780u;
    static constexpr ::std::uintptr_t kRva_set_UsePipelineSettings = 0x1EC30790u;
    static constexpr ::std::uintptr_t kRva_get_Tran = 0x1EC307A0u;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0x1EC307B0u;
    static constexpr int kSlot_OnUpdate = 4;
    static constexpr ::std::uintptr_t kRva_ManualCreate = 0x1EC30860u;
    static constexpr ::std::uintptr_t kRva_HasFlag = 0x1EC30760u;
    static constexpr ::std::uintptr_t kRva_SetFlag = 0x1EC30920u;
    static constexpr ::std::uintptr_t kRva_FlushData = 0x1EC30940u;
    static constexpr ::std::uintptr_t kRva_ResetLightData = 0x1EC30DB0u;
    static constexpr ::std::uintptr_t kRva_OnReturn2Pool = 0x1EC30EC0u;
    static constexpr ::std::uintptr_t kRva_ParticleLightOnLoad = 0x1EC30ED0u;
    static constexpr ::std::uintptr_t kRva_GetLightDelegateMesh = 0x1EC31040u;
    static constexpr ::std::uintptr_t kRva_SupportsClusterLighting = 0x1EC31050u;
    static constexpr ::std::uintptr_t kRva_GetProfileType = 0x1EC31060u;
    static constexpr ::std::uintptr_t kRva_m_Prepare = 0x1EC30DF0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateIfNeeded = 0x1EC30810u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1EC308C0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1EC31070u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1EC310D0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1EC31170u;
    static constexpr ::std::uintptr_t kRva_m_IsPointSpot = 0x1EC31210u;
    static constexpr ::std::uintptr_t kRva_m_UpdateLightData = 0x1EC31260u;
    static constexpr ::std::uintptr_t kRva_m_UpdateLightMeshStencil = 0x1EC31650u;
    static constexpr ::std::uintptr_t kRva_m_UpdateLightDataSpot = 0x1EC31840u;
    static constexpr ::std::uintptr_t kRva_m_UpdateLightDataLocal = 0x1EC318E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateLightDataArea = 0x1EC31BC0u;
    static constexpr ::std::uintptr_t kRva_m_FlushData = 0x1EC30950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomAdditionalLightData_TypeDefinitionIndex = 39297u;
#pragma pack(push, 1)
class CustomAdditionalLightData : public ::UnityEngine::MonoBehaviour {
public:
    using LTCAreaLightType = ::RPG::CustomRP::CustomAdditionalLightData__LTCAreaLightType;
    using AreaLightDelegateShapeType = ::RPG::CustomRP::CustomAdditionalLightData__AreaLightDelegateShapeType;
    using CustomLightFlag = ::RPG::CustomRP::CustomAdditionalLightData__CustomLightFlag;
    using CustomLightStatus = ::RPG::CustomRP::CustomAdditionalLightData__CustomLightStatus;
    using LocalLightParam = ::RPG::CustomRP::CustomAdditionalLightData__LocalLightParam;
    using LocalLightParamExt = ::RPG::CustomRP::CustomAdditionalLightData__LocalLightParamExt;
    ::System::Single CharIntensity; // 0x18
    ::UnityEngine::Color CharColor; // 0x1C
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::CustomRP::CRPLocalLightVolume* LocalLightVolume; // 0x30
    ::RPG::CustomRP::CRPLightType InternalLightType; // 0x38
    ::System::Boolean isV2Light; // 0x3C
    ::System::Boolean createFromPool; // 0x3D
    ::System::Boolean legecyFalloff; // 0x3E
    ::std::uint8_t _pad_0x3F[0x1];
    ::System::Single falloffExp; // 0x40
    ::System::Boolean useDirectionalAttenuation; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::UnityEngine::Vector2 DirectionalBS; // 0x48
    ::UnityEngine::Vector2 CharacterLightFix; // 0x50
    ::UnityEngine::Vector2 SceneLightFix; // 0x58
    ::System::Single RoughnessAdjMin; // 0x60
    ::System::Single RoughnessAdjMax; // 0x64
    ::System::Single CharacterAffectRatio; // 0x68
    ::System::Boolean CastVolumetricShadow; // 0x6C
    ::System::Boolean EnableVolumetricScattering; // 0x6D
    ::std::uint8_t _pad_0x6E[0x2];
    ::System::Single FogScatteringIntensity; // 0x70
    ::System::Single LimitRotRange; // 0x74
    ::RPG::CustomRP::CustomAdditionalLightData__LocalLightParam OverlayColor; // 0x78
    ::RPG::CustomRP::CustomAdditionalLightData__LocalLightParam AddColor; // 0x98
    ::RPG::CustomRP::CustomAdditionalLightData__LocalLightParamExt DarkColor; // 0xB8
    ::System::Single BlendRange; // 0xE8
    ::std::uint8_t _pad_0xEC[0x4];
    ::UnityEngine::AnimationCurve* distanceFadeCurve; // 0xF0
    ::RPG::CustomRP::ClipPlaneType clipPlaneType; // 0xF8
    ::std::uint8_t _pad_0xFC[0x4];
    ::RPG::CustomRP::CRPLightClipPlane* ClipPlanes; // 0x100
    ::Il2CppList<::UnityEngine::CRPRectShadowSerialize>* geometryShadows; // 0x108
    ::System::Single sourceRadius; // 0x110
    ::System::Single softSourceRadius; // 0x114
    ::RPG::CustomRP::CustomAdditionalLightData__CustomLightFlag customLightFlag; // 0x118
    ::RPG::CustomRP::CustomLightQualityFilter customLightQualityFilter; // 0x11C
    ::System::Boolean useQulityV2; // 0x120
    ::std::uint8_t _pad_0x121[0x3];
    ::System::Single RangeCut; // 0x124
    ::System::Boolean ColorCookie; // 0x128
    ::std::uint8_t _pad_0x129[0x3];
    ::System::Single SpotLightScale; // 0x12C
    ::System::Single CookieAtten; // 0x130
    ::System::Single CookieHeight; // 0x134
    ::Il2CppList<::RPG::CustomRP::StencilDelegate*>* StencilDelegates; // 0x138
    ::RPG::CustomRP::CustomAdditionalLightData__AreaLightDelegateShapeType AreaLightDelegateShape; // 0x140
    ::UnityEngine::Vector3 BoxDelegateSize; // 0x144
    ::UnityEngine::Vector3 BoxDelegateOffset; // 0x150
    ::System::Single shadowLightingFactor; // 0x15C
    ::System::Boolean irradianceCacheForceFineLevel; // 0x160
    ::std::uint8_t _pad_0x161[0x3];
    ::RPG::CustomRP::FlagMask flag; // 0x164
    ::System::Boolean m_UsePipelineSettings; // 0x168
    ::std::uint8_t _pad_0x169[0x7];
    ::UnityEngine::Light* m_Light; // 0x170
    ::UnityEngine::Transform* m_Trans; // 0x178
    ::System::Boolean m_IsPSLight; // 0x180
    ::std::uint8_t _tail_pad_0x181[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Rendering::CRPLightInfoCommon* StaticGet_m_LightInfo() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::CRPLightInfoCommon*>(::Il2CppClass::GetStaticFieldFromIndex(CustomAdditionalLightData_TypeDefinitionIndex, 0x15A90u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::CRPLightInfoArea* StaticGet_m_LightInfoArea() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::CRPLightInfoArea*>(::Il2CppClass::GetStaticFieldFromIndex(CustomAdditionalLightData_TypeDefinitionIndex, 0x15B04u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_maxSpotDelegateAngle() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(CustomAdditionalLightData_TypeDefinitionIndex, 0x15B20u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::CRPLightInfoLocal* StaticGet_m_LightInfoLocal() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::CRPLightInfoLocal*>(::Il2CppClass::GetStaticFieldFromIndex(CustomAdditionalLightData_TypeDefinitionIndex, 0x15B24u));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::CRPLightMeshStencil* StaticGet_m_MeshStencil() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::CRPLightMeshStencil*>(::Il2CppClass::GetStaticFieldFromIndex(CustomAdditionalLightData_TypeDefinitionIndex, 0x15CCCu));
    }
    [[nodiscard]] static ::UnityEngine::Rendering::CRPLightInfoSpot* StaticGet_m_LightInfoSpot() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::CRPLightInfoSpot*>(::Il2CppClass::GetStaticFieldFromIndex(CustomAdditionalLightData_TypeDefinitionIndex, 0x15D10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC31C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC31E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_NeedUpdate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedUpdate { static constexpr ::std::uintptr_t rva = 0x1EC30750u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_NeedUpdate"; using Fn = Fn_get_NeedUpdate; };
    ::System::Boolean get_NeedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_GET_NEEDUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_GET_NEEDUPDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedUpdate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_LightComp = ::UnityEngine::Light* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LightComp { static constexpr ::std::uintptr_t rva = 0x1EC30770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LightComp"; using Fn = Fn_get_LightComp; };
    ::UnityEngine::Light* get_LightComp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_GET_LIGHTCOMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Light* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_GET_LIGHTCOMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UsePipelineSettings = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UsePipelineSettings { static constexpr ::std::uintptr_t rva = 0x1EC30780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UsePipelineSettings"; using Fn = Fn_get_UsePipelineSettings; };
    ::System::Boolean get_UsePipelineSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_GET_USEPIPELINESETTINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_GET_USEPIPELINESETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UsePipelineSettings = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UsePipelineSettings { static constexpr ::std::uintptr_t rva = 0x1EC30790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UsePipelineSettings"; using Fn = Fn_set_UsePipelineSettings; };
    ::System::Void set_UsePipelineSettings(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_SET_USEPIPELINESETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_SET_USEPIPELINESETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Tran = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tran { static constexpr ::std::uintptr_t rva = 0x1EC307A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tran"; using Fn = Fn_get_Tran; };
    ::UnityEngine::Transform* get_Tran(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_GET_TRAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_GET_TRAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0x1EC307B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ManualCreate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManualCreate { static constexpr ::std::uintptr_t rva = 0x1EC30860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualCreate"; using Fn = Fn_ManualCreate; };
    ::System::Void ManualCreate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_MANUALCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_MANUALCREATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasFlag = ::System::Boolean (*)(void*, ::RPG::CustomRP::LightDataFlag, const ::MethodInfo*);
    struct Hook_HasFlag { static constexpr ::std::uintptr_t rva = 0x1EC30760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFlag"; using Fn = Fn_HasFlag; };
    ::System::Boolean HasFlag(::RPG::CustomRP::LightDataFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_HASFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::CustomRP::LightDataFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_HASFLAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFlag = ::System::Void (*)(void*, ::RPG::CustomRP::LightDataFlag, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFlag { static constexpr ::std::uintptr_t rva = 0x1EC30920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFlag"; using Fn = Fn_SetFlag; };
    ::System::Void SetFlag(::RPG::CustomRP::LightDataFlag a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_SETFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::LightDataFlag, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_SETFLAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FlushData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FlushData { static constexpr ::std::uintptr_t rva = 0x1EC30940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FlushData"; using Fn = Fn_FlushData; };
    ::System::Void FlushData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_FLUSHDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_FLUSHDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetLightData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetLightData { static constexpr ::std::uintptr_t rva = 0x1EC30DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetLightData"; using Fn = Fn_ResetLightData; };
    ::System::Void ResetLightData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_RESETLIGHTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_RESETLIGHTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReturn2Pool = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReturn2Pool { static constexpr ::std::uintptr_t rva = 0x1EC30EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReturn2Pool"; using Fn = Fn_OnReturn2Pool; };
    ::System::Void OnReturn2Pool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_ONRETURN2POOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_ONRETURN2POOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ParticleLightOnLoad = ::System::Void (*)(::UnityEngine::Light*, ::UnityEngine::Light__EParticleLightEvent, const ::MethodInfo*);
    struct Hook_ParticleLightOnLoad { static constexpr ::std::uintptr_t rva = 0x1EC30ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParticleLightOnLoad"; using Fn = Fn_ParticleLightOnLoad; };
    static ::System::Void ParticleLightOnLoad(::UnityEngine::Light* a1, ::UnityEngine::Light__EParticleLightEvent a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_PARTICLELIGHTONLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Light*, ::UnityEngine::Light__EParticleLightEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_PARTICLELIGHTONLOAD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetLightDelegateMesh = ::UnityEngine::Mesh* (*)(::UnityEngine::Light*, ::RPG::CustomRP::CustomAdditionalLightData*, const ::MethodInfo*);
    struct Hook_GetLightDelegateMesh { static constexpr ::std::uintptr_t rva = 0x1EC31040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLightDelegateMesh"; using Fn = Fn_GetLightDelegateMesh; };
    static ::UnityEngine::Mesh* GetLightDelegateMesh(::UnityEngine::Light* a1, ::RPG::CustomRP::CustomAdditionalLightData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_GETLIGHTDELEGATEMESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(::UnityEngine::Light*, ::RPG::CustomRP::CustomAdditionalLightData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_GETLIGHTDELEGATEMESH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SupportsClusterLighting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_SupportsClusterLighting { static constexpr ::std::uintptr_t rva = 0x1EC31050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SupportsClusterLighting"; using Fn = Fn_SupportsClusterLighting; };
    ::System::Boolean SupportsClusterLighting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_SUPPORTSCLUSTERLIGHTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_SUPPORTSCLUSTERLIGHTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetProfileType = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetProfileType { static constexpr ::std::uintptr_t rva = 0x1EC31060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProfileType"; using Fn = Fn_GetProfileType; };
    ::System::Int32 GetProfileType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_GETPROFILETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_GETPROFILETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Prepare = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_Prepare { static constexpr ::std::uintptr_t rva = 0x1EC30DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Prepare"; using Fn = Fn_m_Prepare; };
    ::System::Void m_Prepare(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_PREPARE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_PREPARE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateIfNeeded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateIfNeeded { static constexpr ::std::uintptr_t rva = 0x1EC30810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateIfNeeded"; using Fn = Fn_m_UpdateIfNeeded; };
    ::System::Void m_UpdateIfNeeded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_UPDATEIFNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_UPDATEIFNEEDED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1EC308C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1EC31070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1EC310D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1EC31170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsPointSpot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsPointSpot { static constexpr ::std::uintptr_t rva = 0x1EC31210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPointSpot"; using Fn = Fn_m_IsPointSpot; };
    ::System::Boolean m_IsPointSpot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_ISPOINTSPOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_ISPOINTSPOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateLightData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateLightData { static constexpr ::std::uintptr_t rva = 0x1EC31260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateLightData"; using Fn = Fn_m_UpdateLightData; };
    ::System::Void m_UpdateLightData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_UPDATELIGHTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_UPDATELIGHTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateLightMeshStencil = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateLightMeshStencil { static constexpr ::std::uintptr_t rva = 0x1EC31650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateLightMeshStencil"; using Fn = Fn_m_UpdateLightMeshStencil; };
    ::System::Void m_UpdateLightMeshStencil(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_UPDATELIGHTMESHSTENCIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_UPDATELIGHTMESHSTENCIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateLightDataSpot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateLightDataSpot { static constexpr ::std::uintptr_t rva = 0x1EC31840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateLightDataSpot"; using Fn = Fn_m_UpdateLightDataSpot; };
    ::System::Void m_UpdateLightDataSpot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_UPDATELIGHTDATASPOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_UPDATELIGHTDATASPOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateLightDataLocal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateLightDataLocal { static constexpr ::std::uintptr_t rva = 0x1EC318E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateLightDataLocal"; using Fn = Fn_m_UpdateLightDataLocal; };
    ::System::Void m_UpdateLightDataLocal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_UPDATELIGHTDATALOCAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_UPDATELIGHTDATALOCAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateLightDataArea = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateLightDataArea { static constexpr ::std::uintptr_t rva = 0x1EC31BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateLightDataArea"; using Fn = Fn_m_UpdateLightDataArea; };
    ::System::Void m_UpdateLightDataArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_UPDATELIGHTDATAAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_UPDATELIGHTDATAAREA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FlushData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FlushData { static constexpr ::std::uintptr_t rva = 0x1EC30950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FlushData"; using Fn = Fn_m_FlushData; };
    ::System::Void m_FlushData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_FLUSHDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CUSTOMADDITIONALLIGHTDATA_FLUSHDATA_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomAdditionalLightData) == 0x188, "CustomAdditionalLightData size mismatch");
static_assert(offsetof(CustomAdditionalLightData, CharIntensity) == 0x18, "CustomAdditionalLightData.CharIntensity offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, CharColor) == 0x1C, "CustomAdditionalLightData.CharColor offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, LocalLightVolume) == 0x30, "CustomAdditionalLightData.LocalLightVolume offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, InternalLightType) == 0x38, "CustomAdditionalLightData.InternalLightType offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, isV2Light) == 0x3C, "CustomAdditionalLightData.isV2Light offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, createFromPool) == 0x3D, "CustomAdditionalLightData.createFromPool offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, legecyFalloff) == 0x3E, "CustomAdditionalLightData.legecyFalloff offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, falloffExp) == 0x40, "CustomAdditionalLightData.falloffExp offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, useDirectionalAttenuation) == 0x44, "CustomAdditionalLightData.useDirectionalAttenuation offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, DirectionalBS) == 0x48, "CustomAdditionalLightData.DirectionalBS offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, CharacterLightFix) == 0x50, "CustomAdditionalLightData.CharacterLightFix offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, SceneLightFix) == 0x58, "CustomAdditionalLightData.SceneLightFix offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, RoughnessAdjMin) == 0x60, "CustomAdditionalLightData.RoughnessAdjMin offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, RoughnessAdjMax) == 0x64, "CustomAdditionalLightData.RoughnessAdjMax offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, CharacterAffectRatio) == 0x68, "CustomAdditionalLightData.CharacterAffectRatio offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, CastVolumetricShadow) == 0x6C, "CustomAdditionalLightData.CastVolumetricShadow offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, EnableVolumetricScattering) == 0x6D, "CustomAdditionalLightData.EnableVolumetricScattering offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, FogScatteringIntensity) == 0x70, "CustomAdditionalLightData.FogScatteringIntensity offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, LimitRotRange) == 0x74, "CustomAdditionalLightData.LimitRotRange offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, OverlayColor) == 0x78, "CustomAdditionalLightData.OverlayColor offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, AddColor) == 0x98, "CustomAdditionalLightData.AddColor offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, DarkColor) == 0xB8, "CustomAdditionalLightData.DarkColor offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, BlendRange) == 0xE8, "CustomAdditionalLightData.BlendRange offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, distanceFadeCurve) == 0xF0, "CustomAdditionalLightData.distanceFadeCurve offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, clipPlaneType) == 0xF8, "CustomAdditionalLightData.clipPlaneType offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, ClipPlanes) == 0x100, "CustomAdditionalLightData.ClipPlanes offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, geometryShadows) == 0x108, "CustomAdditionalLightData.geometryShadows offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, sourceRadius) == 0x110, "CustomAdditionalLightData.sourceRadius offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, softSourceRadius) == 0x114, "CustomAdditionalLightData.softSourceRadius offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, customLightFlag) == 0x118, "CustomAdditionalLightData.customLightFlag offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, customLightQualityFilter) == 0x11C, "CustomAdditionalLightData.customLightQualityFilter offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, useQulityV2) == 0x120, "CustomAdditionalLightData.useQulityV2 offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, RangeCut) == 0x124, "CustomAdditionalLightData.RangeCut offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, ColorCookie) == 0x128, "CustomAdditionalLightData.ColorCookie offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, SpotLightScale) == 0x12C, "CustomAdditionalLightData.SpotLightScale offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, CookieAtten) == 0x130, "CustomAdditionalLightData.CookieAtten offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, CookieHeight) == 0x134, "CustomAdditionalLightData.CookieHeight offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, StencilDelegates) == 0x138, "CustomAdditionalLightData.StencilDelegates offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, AreaLightDelegateShape) == 0x140, "CustomAdditionalLightData.AreaLightDelegateShape offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, BoxDelegateSize) == 0x144, "CustomAdditionalLightData.BoxDelegateSize offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, BoxDelegateOffset) == 0x150, "CustomAdditionalLightData.BoxDelegateOffset offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, shadowLightingFactor) == 0x15C, "CustomAdditionalLightData.shadowLightingFactor offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, irradianceCacheForceFineLevel) == 0x160, "CustomAdditionalLightData.irradianceCacheForceFineLevel offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, flag) == 0x164, "CustomAdditionalLightData.flag offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, m_UsePipelineSettings) == 0x168, "CustomAdditionalLightData.m_UsePipelineSettings offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, m_Light) == 0x170, "CustomAdditionalLightData.m_Light offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, m_Trans) == 0x178, "CustomAdditionalLightData.m_Trans offset mismatch");
static_assert(offsetof(CustomAdditionalLightData, m_IsPSLight) == 0x180, "CustomAdditionalLightData.m_IsPSLight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
