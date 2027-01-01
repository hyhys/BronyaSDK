#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/Scene.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC7C490)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_INIT_OFFSET UNITYSDK_OFFSET(0x1EC7C460)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_CHECKSPRBATCHOPT_OFFSET UNITYSDK_OFFSET(0x1EC7C470)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONLEAVESCENE_OFFSET UNITYSDK_OFFSET(0x1EC7C480)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONENTERSCENE_OFFSET UNITYSDK_OFFSET(0x1EC7CBF0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONLEAVESCENE_OFFSET_2 UNITYSDK_OFFSET(0x1EC7CCC0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONCHANGEENV_OFFSET UNITYSDK_OFFSET(0x1EC7D0F0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONQUIT_OFFSET UNITYSDK_OFFSET(0x1EC7D1C0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_ADDACTOR_OFFSET UNITYSDK_OFFSET(0x1EC7D1F0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_REMOVEACTOR_OFFSET UNITYSDK_OFFSET(0x1EC7D310)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_HIDEACTOR_OFFSET UNITYSDK_OFFSET(0x1EC7D380)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_REFRESHACTOR_OFFSET UNITYSDK_OFFSET(0x1EC7D3F0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_REFRESHACTORRENDER_OFFSET UNITYSDK_OFFSET(0x1EC7D420)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_ATTACHRENDERS_OFFSET UNITYSDK_OFFSET(0x1EC7D4B0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETCACHEPOSITION_OFFSET UNITYSDK_OFFSET(0x1EC7D540)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETABOVEOFFSET_OFFSET UNITYSDK_OFFSET(0x1EC7D2C0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_REMOVEABOVEOFFSET_OFFSET UNITYSDK_OFFSET(0x1EC7D590)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_ADDFLAG_OFFSET UNITYSDK_OFFSET(0x1EC7D3D0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_REMOVEFLAG_OFFSET UNITYSDK_OFFSET(0x1EC7D3E0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETOBJLOCALLIGHT_OFFSET UNITYSDK_OFFSET(0x1EC7D5D0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_QUERYACTOR_OFFSET UNITYSDK_OFFSET(0x1EC7D5F0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_ADDAMBIENTVOLUMNE_OFFSET UNITYSDK_OFFSET(0x1EC7D600)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_REMOVEAMBIENTVOLUMNE_OFFSET UNITYSDK_OFFSET(0x1EC7D700)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_INCDITHER_OFFSET UNITYSDK_OFFSET(0x1EC7D7B0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_DECDITHER_OFFSET UNITYSDK_OFFSET(0x1EC7D7E0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_GETCAMERAVERISON_OFFSET UNITYSDK_OFFSET(0x1EC7D850)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_INCREASECAMERAVERSION_OFFSET UNITYSDK_OFFSET(0x1EC7D880)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETSHADOWPROBEBLEND_OFFSET UNITYSDK_OFFSET(0x1EC7D8B0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_CLEANUPSHADOWCACHE_OFFSET UNITYSDK_OFFSET(0x1EC7D8E0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_FORCEUPDATESCENESHADOW_OFFSET UNITYSDK_OFFSET(0x1EC7D8F0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETENABLEINDOORCHARACTERSHADOW_OFFSET UNITYSDK_OFFSET(0x1EC7D9C0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_STARTUIPP_OFFSET UNITYSDK_OFFSET(0x1EC7D9F0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_ENDUIPP_OFFSET UNITYSDK_OFFSET(0x1EC7DC00)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_GET_SHADOWCENTERGO_OFFSET UNITYSDK_OFFSET(0x1EC7DC50)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_SET_SHADOWCENTERGO_OFFSET UNITYSDK_OFFSET(0x1EC7DC80)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_ISFORCECSMPERFRAME_OFFSET UNITYSDK_OFFSET(0x1EC7DCE0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_GET_USESRPBATCH_OFFSET UNITYSDK_OFFSET(0x1EC7D0E0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_GET_USEMPB_OFFSET UNITYSDK_OFFSET(0x1EC7DD40)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETUSEMPB_OFFSET UNITYSDK_OFFSET(0x1EC7DD80)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_GET_VALIDLOCALREFLECTION_OFFSET UNITYSDK_OFFSET(0x1EC7DDB0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_REGISTERCRPDATA_OFFSET UNITYSDK_OFFSET(0x1EC7DF00)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_UNREGISTERCRPDATA_OFFSET UNITYSDK_OFFSET(0x1EC7E140)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_UPDATEALLCRPDATA_OFFSET UNITYSDK_OFFSET(0x1EC7E1B0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_CLEARCRPDATA_OFFSET UNITYSDK_OFFSET(0x1EC7CFB0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONSCENELOADED_OFFSET UNITYSDK_OFFSET(0x1EC7E4A0)
#define RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONSCENEUNLOADED_OFFSET UNITYSDK_OFFSET(0x1EC7E4D0)

namespace RPG::CustomRP {
namespace offsets {
struct RenderingGlobalVars_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39231u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_Scene_Lux_Emission_ = 0x1C20u;
    static constexpr ::std::uint32_t kStatic_ForwardEmission = 0x1C30u;
    static constexpr ::std::uint32_t kStatic_CustomForwardOpaque = 0x1C40u;
    static constexpr ::std::uint32_t kStatic_blackboardMgr = 0x1C50u;
    static constexpr ::std::uint32_t kStatic_LightingGBufferEyeHair = 0x1C58u;
    static constexpr ::std::uint32_t kStatic_engienEnvSystem = 0x1C68u;
    static constexpr ::std::uint32_t kStatic_AvatarEffects = 0x1C70u;
    static constexpr ::std::uint32_t kStatic_AvatarEffectsHalfRes = 0x1C78u;
    static constexpr ::std::uint32_t kStatic_m_CRPDisableDataCache = 0x1C80u;
    static constexpr ::std::uint32_t kStatic_m_UIPPRT = 0x1C88u;
    static constexpr ::std::uint32_t kStatic_CustomRPTransparent = 0x1C90u;
    static constexpr ::std::uint32_t kStatic_PlaneReflectionProxy = 0x1CA0u;
    static constexpr ::std::uint32_t kStatic_capsules = 0x1CA8u;
    static constexpr ::std::uint32_t kStatic_CustomRPTransparent2 = 0x1CB0u;
    static constexpr ::std::uint32_t kStatic__shadowCenterGo = 0x1CC0u;
    static constexpr ::std::uint32_t kStatic_m_CRPDataCache = 0x1CC8u;
    static constexpr ::std::uint32_t kStatic_localReflection = 0x1CD0u;
    static constexpr ::std::uint32_t kStatic_AvatarEffectPropExRenderingLayerMask = 0x980u;
    static constexpr ::std::uint32_t kStatic_ignoreMainLightLimit = 0x984u;
    static constexpr ::std::uint32_t kStatic_PerObjectShadowHighQulityRange = 0x988u;
    static constexpr ::std::uint32_t kStatic_AdditionalReflectionCasterRLM = 0x98Cu;
    static constexpr ::std::uint32_t kStatic_DebugNewResolutionConfig = 0x990u;
    static constexpr ::std::uint32_t kStatic_DisableLocalLightLerp = 0x991u;
    static constexpr ::std::uint32_t kStatic_LockShadowCenterGo = 0x992u;
    static constexpr ::std::uint32_t kStatic_WaterMarkEnable = 0x993u;
    static constexpr ::std::uint32_t kStatic_FlushEnvCmdNoMainCamera = 0x994u;
    static constexpr ::std::uint32_t kStatic_ForwardUpdateShadow = 0x995u;
    static constexpr ::std::uint32_t kStatic_needForceUpdateEnv = 0x996u;
    static constexpr ::std::uint32_t kStatic_DebugDisableVSM = 0x997u;
    static constexpr ::std::uint32_t kStatic_DisableCullingRenderingLayerMask = 0x998u;
    static constexpr ::std::uint32_t kStatic_StencilMonsterStart = 0x99Cu;
    static constexpr ::std::uint32_t kStatic_LocalShadowCasterRenderingLayerMask = 0x9A0u;
    static constexpr ::std::uint32_t kStatic_PlaneReflectionMode = 0x9A4u;
    static constexpr ::std::uint32_t kStatic_PlaneBlurParam = 0x9A8u;
    static constexpr ::std::uint32_t kStatic_ProbeResOverride = 0x9B0u;
    static constexpr ::std::uint32_t kStatic_StencilCharacterStart = 0x9B4u;
    static constexpr ::std::uint32_t kStatic_DefaultRenderingLayerMask = 0x9B8u;
    static constexpr ::std::uint32_t kStatic_ShadowReceiverRenderingLayerMask = 0x9BCu;
    static constexpr ::std::uint32_t kStatic_MotionVectorsRenderingLayerMask = 0x9C0u;
    static constexpr ::std::uint32_t kStatic_EnablePostProcessing = 0x9C4u;
    static constexpr ::std::uint32_t kStatic_DebugForceCSMPerFrame = 0x9C5u;
    static constexpr ::std::uint32_t kStatic_DrawOpaqueObjects = 0x9C6u;
    static constexpr ::std::uint32_t kStatic_IsUnLimitShadowCount = 0x9C7u;
    static constexpr ::std::uint32_t kStatic_CharacterDitherCounter = 0x9C8u;
    static constexpr ::std::uint32_t kStatic_EnableSkipDraw = 0x9CCu;
    static constexpr ::std::uint32_t kStatic_RenderAddLight = 0x9CDu;
    static constexpr ::std::uint32_t kStatic_EnableSSR = 0x9CEu;
    static constexpr ::std::uint32_t kStatic_EnableSkillRadial = 0x9CFu;
    static constexpr ::std::uint32_t kStatic_TransparentPreDapthLayerMask = 0x9D0u;
    static constexpr ::std::uint32_t kStatic_SSRReflactorRenderingLayerMask = 0x9D4u;
    static constexpr ::std::uint32_t kStatic_capsuleAOUseHizMip = 0x9D8u;
    static constexpr ::std::uint32_t kStatic_OnePassShadowOnlyResolve = 0x9D9u;
    static constexpr ::std::uint32_t kStatic_DisableMainCamera = 0x9DAu;
    static constexpr ::std::uint32_t kStatic_DisablePOSMOpt = 0x9DBu;
    static constexpr ::std::uint32_t kStatic_m_LastLightLevel = 0x9DCu;
    static constexpr ::std::uint32_t kStatic_RTSupported_ARGBHalf = 0x9E0u;
    static constexpr ::std::uint32_t kStatic_ForceNoCSMBlend = 0x9E1u;
    static constexpr ::std::uint32_t kStatic_Enable_Update_Bounds = 0x9E2u;
    static constexpr ::std::uint32_t kStatic_EnableViewportMask = 0x9E3u;
    static constexpr ::std::uint32_t kStatic_DisableLocalMainLight = 0x9E4u;
    static constexpr ::std::uint32_t kStatic_StoryCharacterCount = 0x9E8u;
    static constexpr ::std::uint32_t kStatic_capsuleCount = 0x9ECu;
    static constexpr ::std::uint32_t kStatic_DynamicShadowRenderingLayerMask = 0x9F0u;
    static constexpr ::std::uint32_t kStatic_m_UseMPB = 0x9F4u;
    static constexpr ::std::uint32_t kStatic_RTSupported_ARGBFloat = 0x9F5u;
    static constexpr ::std::uint32_t kStatic_IsStoryMode = 0x9F6u;
    static constexpr ::std::uint32_t kStatic_DeferProbe = 0x9F7u;
    static constexpr ::std::uint32_t kStatic_IndoorSceneLightColor = 0x9F8u;
    static constexpr ::std::uint32_t kStatic_DisableUpdate = 0xA08u;
    static constexpr ::std::uint32_t kStatic_CameraChangedVersion = 0xA0Cu;
    static constexpr ::std::uint32_t kStatic_ReflectorCasterRenderingLayerMask = 0xA10u;
    static constexpr ::std::uint32_t kStatic_RTSupported_R10G10B10A2 = 0xA14u;
    static constexpr ::std::uint32_t kStatic_DrawRefectorPass = 0xA15u;
    static constexpr ::std::uint32_t kStatic_RTSupported_R10G11B11UF = 0xA16u;
    static constexpr ::std::uint32_t kStatic_DrawOutline = 0xA17u;
    static constexpr ::std::uint32_t kStatic_PreDepthAlphaTestLayerMask = 0xA18u;
    static constexpr ::std::uint32_t kStatic_capsuleColor = 0xA1Cu;
    static constexpr ::std::uint32_t kStatic_AddtionalDepthRenderingLayerMask = 0xA2Cu;
    static constexpr ::std::uint32_t kStatic_ReflectorRenderingLayerMask = 0xA30u;
    static constexpr ::std::uint32_t kStatic_EnableIndoorCharacterShadow = 0xA34u;
    static constexpr ::std::uint32_t kStatic_AlwaysUpdateReflection = 0xA35u;
    static constexpr ::std::uint32_t kStatic_CSMBlend = 0xA36u;
    static constexpr ::std::uint32_t kStatic_DrawTransparentObjects = 0xA37u;
    static constexpr ::std::uint32_t kStatic_Bounds_Upd_Frequecy = 0xA38u;
    static constexpr ::std::uint32_t kStatic_EnableDetachable = 0xA3Cu;
    static constexpr ::std::uint32_t kStatic_DisableLowQualityEyeHairStencil = 0xA3Du;
    static constexpr ::std::uint32_t kStatic_EnableShadowProbeBlend = 0xA3Eu;
    static constexpr ::std::uint32_t kStatic_MaskCSMBlend = 0xA3Fu;
    static constexpr ::std::uint32_t kStatic_CharacterDefaultStencil = 0xA40u;
    static constexpr ::std::uint32_t kStatic_ExclusiveShadowCasterRenderingLayerMask = 0xA44u;
    static constexpr ::std::uint32_t kStatic_ShadowCasterRenderingLayerMask = 0xA48u;
    static constexpr ::std::uint32_t kStatic_AdvCharaStencilFace = 0xA4Cu;
    static constexpr ::std::uint32_t kStatic_PlanarReflectionRTScale = 0xA50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC7C490u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0x1EC7C460u;
    static constexpr ::std::uintptr_t kRva_CheckSPRBatchOpt = 0x1EC7C470u;
    static constexpr ::std::uintptr_t kRva_m_OnLeaveScene = 0x1EC7C480u;
    static constexpr ::std::uintptr_t kRva_OnEnterScene = 0x1EC7CBF0u;
    static constexpr ::std::uintptr_t kRva_OnLeaveScene = 0x1EC7CCC0u;
    static constexpr ::std::uintptr_t kRva_OnChangeEnv = 0x1EC7D0F0u;
    static constexpr ::std::uintptr_t kRva_OnQuit = 0x1EC7D1C0u;
    static constexpr ::std::uintptr_t kRva_AddActor = 0x1EC7D1F0u;
    static constexpr ::std::uintptr_t kRva_RemoveActor = 0x1EC7D310u;
    static constexpr ::std::uintptr_t kRva_HideActor = 0x1EC7D380u;
    static constexpr ::std::uintptr_t kRva_RefreshActor = 0x1EC7D3F0u;
    static constexpr ::std::uintptr_t kRva_RefreshActorRender = 0x1EC7D420u;
    static constexpr ::std::uintptr_t kRva_AttachRenders = 0x1EC7D4B0u;
    static constexpr ::std::uintptr_t kRva_SetCachePosition = 0x1EC7D540u;
    static constexpr ::std::uintptr_t kRva_SetAboveOffset = 0x1EC7D2C0u;
    static constexpr ::std::uintptr_t kRva_RemoveAboveOffset = 0x1EC7D590u;
    static constexpr ::std::uintptr_t kRva_AddFlag = 0x1EC7D3D0u;
    static constexpr ::std::uintptr_t kRva_RemoveFlag = 0x1EC7D3E0u;
    static constexpr ::std::uintptr_t kRva_SetObjLocalLight = 0x1EC7D5D0u;
    static constexpr ::std::uintptr_t kRva_QueryActor = 0x1EC7D5F0u;
    static constexpr ::std::uintptr_t kRva_AddAmbientVolumne = 0x1EC7D600u;
    static constexpr ::std::uintptr_t kRva_RemoveAmbientVolumne = 0x1EC7D700u;
    static constexpr ::std::uintptr_t kRva_IncDither = 0x1EC7D7B0u;
    static constexpr ::std::uintptr_t kRva_DecDither = 0x1EC7D7E0u;
    static constexpr ::std::uintptr_t kRva_GetCameraVerison = 0x1EC7D850u;
    static constexpr ::std::uintptr_t kRva_IncreaseCameraVersion = 0x1EC7D880u;
    static constexpr ::std::uintptr_t kRva_SetShadowProbeBlend = 0x1EC7D8B0u;
    static constexpr ::std::uintptr_t kRva_CleanupShadowCache = 0x1EC7D8E0u;
    static constexpr ::std::uintptr_t kRva_ForceUpdateSceneShadow = 0x1EC7D8F0u;
    static constexpr ::std::uintptr_t kRva_SetEnableIndoorCharacterShadow = 0x1EC7D9C0u;
    static constexpr ::std::uintptr_t kRva_StartUIPP = 0x1EC7D9F0u;
    static constexpr ::std::uintptr_t kRva_EndUIPP = 0x1EC7DC00u;
    static constexpr ::std::uintptr_t kRva_get_ShadowCenterGo = 0x1EC7DC50u;
    static constexpr ::std::uintptr_t kRva_set_ShadowCenterGo = 0x1EC7DC80u;
    static constexpr ::std::uintptr_t kRva_IsForceCSMPerFrame = 0x1EC7DCE0u;
    static constexpr ::std::uintptr_t kRva_get_UseSRPBatch = 0x1EC7D0E0u;
    static constexpr ::std::uintptr_t kRva_get_UseMPB = 0x1EC7DD40u;
    static constexpr ::std::uintptr_t kRva_SetUseMPB = 0x1EC7DD80u;
    static constexpr ::std::uintptr_t kRva_get_validLocalReflection = 0x1EC7DDB0u;
    static constexpr ::std::uintptr_t kRva_RegisterCRPData = 0x1EC7DF00u;
    static constexpr ::std::uintptr_t kRva_UnRegisterCRPData = 0x1EC7E140u;
    static constexpr ::std::uintptr_t kRva_UpdateAllCRPData = 0x1EC7E1B0u;
    static constexpr ::std::uintptr_t kRva_m_ClearCRPData = 0x1EC7CFB0u;
    static constexpr ::std::uintptr_t kRva_m_OnSceneLoaded = 0x1EC7E4A0u;
    static constexpr ::std::uintptr_t kRva_m_OnSceneUnloaded = 0x1EC7E4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderingGlobalVars_TypeDefinitionIndex = 39231u;
#pragma pack(push, 1)
class RenderingGlobalVars : public ::Il2CppObject {
public:
    using capsuleConst = ::RPG::CustomRP::RenderingGlobalVars__capsuleConst;
    using u_u_c = ::RPG::CustomRP::RenderingGlobalVars__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::PassTagID* StaticGet_m_Scene_Lux_Emission_() noexcept {
        return reinterpret_cast<::UnityEngine::PassTagID*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x1C20u));
    }
    [[nodiscard]] static ::UnityEngine::PassTagID* StaticGet_ForwardEmission() noexcept {
        return reinterpret_cast<::UnityEngine::PassTagID*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x1C30u));
    }
    [[nodiscard]] static ::UnityEngine::PassTagID* StaticGet_CustomForwardOpaque() noexcept {
        return reinterpret_cast<::UnityEngine::PassTagID*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x1C40u));
    }
    [[nodiscard]] static ::RPG::CustomRP::BlackboardMgr** StaticGet_blackboardMgr() noexcept {
        return reinterpret_cast<::RPG::CustomRP::BlackboardMgr**>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x1C50u));
    }
    [[nodiscard]] static ::UnityEngine::PassTagID* StaticGet_LightingGBufferEyeHair() noexcept {
        return reinterpret_cast<::UnityEngine::PassTagID*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x1C58u));
    }
    [[nodiscard]] static ::RPG::CustomRP::IEngineEnvSystem** StaticGet_engienEnvSystem() noexcept {
        return reinterpret_cast<::RPG::CustomRP::IEngineEnvSystem**>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x1C68u));
    }
    [[nodiscard]] static ::RPG::CustomRP::AvatarEffectInfo** StaticGet_AvatarEffects() noexcept {
        return reinterpret_cast<::RPG::CustomRP::AvatarEffectInfo**>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x1C70u));
    }
    [[nodiscard]] static ::RPG::CustomRP::AvatarEffectInfo** StaticGet_AvatarEffectsHalfRes() noexcept {
        return reinterpret_cast<::RPG::CustomRP::AvatarEffectInfo**>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x1C78u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::Behaviour*, ::UnityEngine::Rendering::IRPData*>** StaticGet_m_CRPDisableDataCache() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::Behaviour*, ::UnityEngine::Rendering::IRPData*>**>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x1C80u));
    }
    [[nodiscard]] static ::UnityEngine::RenderTexture** StaticGet_m_UIPPRT() noexcept {
        return reinterpret_cast<::UnityEngine::RenderTexture**>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x1C88u));
    }
    [[nodiscard]] static ::UnityEngine::PassTagID* StaticGet_CustomRPTransparent() noexcept {
        return reinterpret_cast<::UnityEngine::PassTagID*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x1C90u));
    }
    [[nodiscard]] static ::PlaneReflectionProxy** StaticGet_PlaneReflectionProxy() noexcept {
        return reinterpret_cast<::PlaneReflectionProxy**>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x1CA0u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Matrix4x4>** StaticGet_capsules() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Matrix4x4>**>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x1CA8u));
    }
    [[nodiscard]] static ::UnityEngine::PassTagID* StaticGet_CustomRPTransparent2() noexcept {
        return reinterpret_cast<::UnityEngine::PassTagID*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x1CB0u));
    }
    [[nodiscard]] static ::UnityEngine::GameObject** StaticGet__shadowCenterGo() noexcept {
        return reinterpret_cast<::UnityEngine::GameObject**>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x1CC0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::Behaviour*, ::UnityEngine::Rendering::IRPData*>** StaticGet_m_CRPDataCache() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::Behaviour*, ::UnityEngine::Rendering::IRPData*>**>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x1CC8u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::CustomRP::IPlaneReflection*>** StaticGet_localReflection() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::CustomRP::IPlaneReflection*>**>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x1CD0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_AvatarEffectPropExRenderingLayerMask() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x980u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_ignoreMainLightLimit() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x984u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_PerObjectShadowHighQulityRange() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x988u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_AdditionalReflectionCasterRLM() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x98Cu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_DebugNewResolutionConfig() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x990u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_DisableLocalLightLerp() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x991u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_LockShadowCenterGo() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x992u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_WaterMarkEnable() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x993u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_FlushEnvCmdNoMainCamera() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x994u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_ForwardUpdateShadow() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x995u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_needForceUpdateEnv() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x996u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_DebugDisableVSM() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x997u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_DisableCullingRenderingLayerMask() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x998u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_StencilMonsterStart() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x99Cu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_LocalShadowCasterRenderingLayerMask() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9A0u));
    }
    [[nodiscard]] static ::RPG::CustomRP::EPlaneReflectionMode* StaticGet_PlaneReflectionMode() noexcept {
        return reinterpret_cast<::RPG::CustomRP::EPlaneReflectionMode*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9A4u));
    }
    [[nodiscard]] static ::RPG::CustomRP::BlurParam* StaticGet_PlaneBlurParam() noexcept {
        return reinterpret_cast<::RPG::CustomRP::BlurParam*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9A8u));
    }
    [[nodiscard]] static ::RPG::CustomRP::EProbeResOverride* StaticGet_ProbeResOverride() noexcept {
        return reinterpret_cast<::RPG::CustomRP::EProbeResOverride*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_StencilCharacterStart() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9B4u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_DefaultRenderingLayerMask() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9B8u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_ShadowReceiverRenderingLayerMask() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9BCu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_MotionVectorsRenderingLayerMask() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9C0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_EnablePostProcessing() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9C4u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_DebugForceCSMPerFrame() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9C5u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_DrawOpaqueObjects() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9C6u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_IsUnLimitShadowCount() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9C7u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CharacterDitherCounter() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9C8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_EnableSkipDraw() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9CCu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_RenderAddLight() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9CDu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_EnableSSR() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9CEu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_EnableSkillRadial() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9CFu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_TransparentPreDapthLayerMask() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9D0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_SSRReflactorRenderingLayerMask() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9D4u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_capsuleAOUseHizMip() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9D8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_OnePassShadowOnlyResolve() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9D9u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_DisableMainCamera() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9DAu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_DisablePOSMOpt() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9DBu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_LastLightLevel() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9DCu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_RTSupported_ARGBHalf() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9E0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_ForceNoCSMBlend() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9E1u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_Enable_Update_Bounds() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9E2u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_EnableViewportMask() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9E3u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DisableLocalMainLight() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9E4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_StoryCharacterCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9E8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_capsuleCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9ECu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_DynamicShadowRenderingLayerMask() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9F0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_UseMPB() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9F4u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_RTSupported_ARGBFloat() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9F5u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_IsStoryMode() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9F6u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_DeferProbe() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9F7u));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_IndoorSceneLightColor() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0x9F8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DisableUpdate() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0xA08u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CameraChangedVersion() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0xA0Cu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_ReflectorCasterRenderingLayerMask() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0xA10u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_RTSupported_R10G10B10A2() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0xA14u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_DrawRefectorPass() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0xA15u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_RTSupported_R10G11B11UF() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0xA16u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_DrawOutline() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0xA17u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_PreDepthAlphaTestLayerMask() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0xA18u));
    }
    [[nodiscard]] static ::UnityEngine::Vector4* StaticGet_capsuleColor() noexcept {
        return reinterpret_cast<::UnityEngine::Vector4*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0xA1Cu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_AddtionalDepthRenderingLayerMask() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0xA2Cu));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_ReflectorRenderingLayerMask() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0xA30u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_EnableIndoorCharacterShadow() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0xA34u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_AlwaysUpdateReflection() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0xA35u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_CSMBlend() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0xA36u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_DrawTransparentObjects() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0xA37u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Bounds_Upd_Frequecy() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0xA38u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_EnableDetachable() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0xA3Cu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_DisableLowQualityEyeHairStencil() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0xA3Du));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_EnableShadowProbeBlend() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0xA3Eu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_MaskCSMBlend() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0xA3Fu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CharacterDefaultStencil() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0xA40u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_ExclusiveShadowCasterRenderingLayerMask() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0xA44u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_ShadowCasterRenderingLayerMask() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0xA48u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AdvCharaStencilFace() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0xA4Cu));
    }
    [[nodiscard]] static ::System::Single* StaticGet_PlanarReflectionRTScale() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(RenderingGlobalVars_TypeDefinitionIndex, 0xA50u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC7C490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0x1EC7C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    static ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_INIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CheckSPRBatchOpt = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CheckSPRBatchOpt { static constexpr ::std::uintptr_t rva = 0x1EC7C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckSPRBatchOpt"; using Fn = Fn_CheckSPRBatchOpt; };
    static ::System::Void CheckSPRBatchOpt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_CHECKSPRBATCHOPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_CHECKSPRBATCHOPT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_OnLeaveScene = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_OnLeaveScene { static constexpr ::std::uintptr_t rva = 0x1EC7C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLeaveScene"; using Fn = Fn_m_OnLeaveScene; };
    static ::System::Void m_OnLeaveScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONLEAVESCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONLEAVESCENE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnEnterScene = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OnEnterScene { static constexpr ::std::uintptr_t rva = 0x1EC7CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnterScene"; using Fn = Fn_OnEnterScene; };
    static ::System::Void OnEnterScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONENTERSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONENTERSCENE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnLeaveScene = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OnLeaveScene { static constexpr ::std::uintptr_t rva = 0x1EC7CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLeaveScene"; using Fn = Fn_OnLeaveScene; };
    static ::System::Void OnLeaveScene(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONLEAVESCENE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONLEAVESCENE_OFFSET_2);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnChangeEnv = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OnChangeEnv { static constexpr ::std::uintptr_t rva = 0x1EC7D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnChangeEnv"; using Fn = Fn_OnChangeEnv; };
    static ::System::Void OnChangeEnv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONCHANGEENV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONCHANGEENV_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnQuit = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OnQuit { static constexpr ::std::uintptr_t rva = 0x1EC7D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnQuit"; using Fn = Fn_OnQuit; };
    static ::System::Void OnQuit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONQUIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONQUIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AddActor = ::System::Void (*)(::UnityEngine::GameObject*, ::RPG::CustomRP::EObjectFeature, ::System::Single, const ::MethodInfo*);
    struct Hook_AddActor { static constexpr ::std::uintptr_t rva = 0x1EC7D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddActor"; using Fn = Fn_AddActor; };
    static ::System::Void AddActor(::UnityEngine::GameObject* a1, ::RPG::CustomRP::EObjectFeature a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_ADDACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::RPG::CustomRP::EObjectFeature, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_ADDACTOR_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveActor = ::System::Void (*)(::UnityEngine::GameObject*, ::RPG::CustomRP::EObjectFeature, const ::MethodInfo*);
    struct Hook_RemoveActor { static constexpr ::std::uintptr_t rva = 0x1EC7D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveActor"; using Fn = Fn_RemoveActor; };
    static ::System::Void RemoveActor(::UnityEngine::GameObject* a1, ::RPG::CustomRP::EObjectFeature a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_REMOVEACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::RPG::CustomRP::EObjectFeature, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_REMOVEACTOR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HideActor = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HideActor { static constexpr ::std::uintptr_t rva = 0x1EC7D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideActor"; using Fn = Fn_HideActor; };
    static ::System::Void HideActor(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_HIDEACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_HIDEACTOR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RefreshActor = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_RefreshActor { static constexpr ::std::uintptr_t rva = 0x1EC7D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshActor"; using Fn = Fn_RefreshActor; };
    static ::System::Void RefreshActor(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_REFRESHACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_REFRESHACTOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RefreshActorRender = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_RefreshActorRender { static constexpr ::std::uintptr_t rva = 0x1EC7D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshActorRender"; using Fn = Fn_RefreshActorRender; };
    static ::System::Void RefreshActorRender(::UnityEngine::GameObject* a1, ::UnityEngine::Renderer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_REFRESHACTORRENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_REFRESHACTORRENDER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AttachRenders = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AttachRenders { static constexpr ::std::uintptr_t rva = 0x1EC7D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachRenders"; using Fn = Fn_AttachRenders; };
    static ::System::Void AttachRenders(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_ATTACHRENDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_ATTACHRENDERS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetCachePosition = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetCachePosition { static constexpr ::std::uintptr_t rva = 0x1EC7D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCachePosition"; using Fn = Fn_SetCachePosition; };
    static ::System::Void SetCachePosition(::UnityEngine::GameObject* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETCACHEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETCACHEPOSITION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetAboveOffset = ::System::Void (*)(::UnityEngine::GameObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetAboveOffset { static constexpr ::std::uintptr_t rva = 0x1EC7D2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAboveOffset"; using Fn = Fn_SetAboveOffset; };
    static ::System::Void SetAboveOffset(::UnityEngine::GameObject* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETABOVEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETABOVEOFFSET_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveAboveOffset = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_RemoveAboveOffset { static constexpr ::std::uintptr_t rva = 0x1EC7D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAboveOffset"; using Fn = Fn_RemoveAboveOffset; };
    static ::System::Void RemoveAboveOffset(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_REMOVEABOVEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_REMOVEABOVEOFFSET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddFlag = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Rendering::CRPRenderObjectFlag, const ::MethodInfo*);
    struct Hook_AddFlag { static constexpr ::std::uintptr_t rva = 0x1EC7D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFlag"; using Fn = Fn_AddFlag; };
    static ::System::Void AddFlag(::UnityEngine::GameObject* a1, ::UnityEngine::Rendering::CRPRenderObjectFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_ADDFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Rendering::CRPRenderObjectFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_ADDFLAG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveFlag = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Rendering::CRPRenderObjectFlag, const ::MethodInfo*);
    struct Hook_RemoveFlag { static constexpr ::std::uintptr_t rva = 0x1EC7D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveFlag"; using Fn = Fn_RemoveFlag; };
    static ::System::Void RemoveFlag(::UnityEngine::GameObject* a1, ::UnityEngine::Rendering::CRPRenderObjectFlag a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_REMOVEFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Rendering::CRPRenderObjectFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_REMOVEFLAG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetObjLocalLight = ::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Light*, const ::MethodInfo*);
    struct Hook_SetObjLocalLight { static constexpr ::std::uintptr_t rva = 0x1EC7D5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetObjLocalLight"; using Fn = Fn_SetObjLocalLight; };
    static ::System::Void SetObjLocalLight(::UnityEngine::GameObject* a1, ::UnityEngine::Light* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETOBJLOCALLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, ::UnityEngine::Light*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETOBJLOCALLIGHT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_QueryActor = ::System::Boolean (*)(::UnityEngine::GameObject*, ::UnityEngine::Rendering::CRPActor*, const ::MethodInfo*);
    struct Hook_QueryActor { static constexpr ::std::uintptr_t rva = 0x1EC7D5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryActor"; using Fn = Fn_QueryActor; };
    static ::System::Boolean QueryActor(::UnityEngine::GameObject* a1, ::UnityEngine::Rendering::CRPActor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_QUERYACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::GameObject*, ::UnityEngine::Rendering::CRPActor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_QUERYACTOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddAmbientVolumne = ::System::Void (*)(::RPG::CustomRP::IAmbientVolumne*, const ::MethodInfo*);
    struct Hook_AddAmbientVolumne { static constexpr ::std::uintptr_t rva = 0x1EC7D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAmbientVolumne"; using Fn = Fn_AddAmbientVolumne; };
    static ::System::Void AddAmbientVolumne(::RPG::CustomRP::IAmbientVolumne* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_ADDAMBIENTVOLUMNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::CustomRP::IAmbientVolumne*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_ADDAMBIENTVOLUMNE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveAmbientVolumne = ::System::Void (*)(::RPG::CustomRP::IAmbientVolumne*, const ::MethodInfo*);
    struct Hook_RemoveAmbientVolumne { static constexpr ::std::uintptr_t rva = 0x1EC7D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveAmbientVolumne"; using Fn = Fn_RemoveAmbientVolumne; };
    static ::System::Void RemoveAmbientVolumne(::RPG::CustomRP::IAmbientVolumne* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_REMOVEAMBIENTVOLUMNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::CustomRP::IAmbientVolumne*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_REMOVEAMBIENTVOLUMNE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IncDither = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_IncDither { static constexpr ::std::uintptr_t rva = 0x1EC7D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncDither"; using Fn = Fn_IncDither; };
    static ::System::Void IncDither(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_INCDITHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_INCDITHER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DecDither = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DecDither { static constexpr ::std::uintptr_t rva = 0x1EC7D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecDither"; using Fn = Fn_DecDither; };
    static ::System::Void DecDither(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_DECDITHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_DECDITHER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetCameraVerison = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetCameraVerison { static constexpr ::std::uintptr_t rva = 0x1EC7D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraVerison"; using Fn = Fn_GetCameraVerison; };
    static ::System::Int32 GetCameraVerison(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_GETCAMERAVERISON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_GETCAMERAVERISON_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IncreaseCameraVersion = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_IncreaseCameraVersion { static constexpr ::std::uintptr_t rva = 0x1EC7D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncreaseCameraVersion"; using Fn = Fn_IncreaseCameraVersion; };
    static ::System::Void IncreaseCameraVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_INCREASECAMERAVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_INCREASECAMERAVERSION_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetShadowProbeBlend = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShadowProbeBlend { static constexpr ::std::uintptr_t rva = 0x1EC7D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShadowProbeBlend"; using Fn = Fn_SetShadowProbeBlend; };
    static ::System::Void SetShadowProbeBlend(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETSHADOWPROBEBLEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETSHADOWPROBEBLEND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CleanupShadowCache = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CleanupShadowCache { static constexpr ::std::uintptr_t rva = 0x1EC7D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CleanupShadowCache"; using Fn = Fn_CleanupShadowCache; };
    static ::System::Void CleanupShadowCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_CLEANUPSHADOWCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_CLEANUPSHADOWCACHE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ForceUpdateSceneShadow = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ForceUpdateSceneShadow { static constexpr ::std::uintptr_t rva = 0x1EC7D8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceUpdateSceneShadow"; using Fn = Fn_ForceUpdateSceneShadow; };
    static ::System::Void ForceUpdateSceneShadow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_FORCEUPDATESCENESHADOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_FORCEUPDATESCENESHADOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetEnableIndoorCharacterShadow = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetEnableIndoorCharacterShadow { static constexpr ::std::uintptr_t rva = 0x1EC7D9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEnableIndoorCharacterShadow"; using Fn = Fn_SetEnableIndoorCharacterShadow; };
    static ::System::Void SetEnableIndoorCharacterShadow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETENABLEINDOORCHARACTERSHADOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETENABLEINDOORCHARACTERSHADOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_StartUIPP = ::UnityEngine::RenderTexture* (*)(const ::MethodInfo*);
    struct Hook_StartUIPP { static constexpr ::std::uintptr_t rva = 0x1EC7D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartUIPP"; using Fn = Fn_StartUIPP; };
    static ::UnityEngine::RenderTexture* StartUIPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_STARTUIPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RenderTexture* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_STARTUIPP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EndUIPP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EndUIPP { static constexpr ::std::uintptr_t rva = 0x1EC7DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndUIPP"; using Fn = Fn_EndUIPP; };
    static ::System::Void EndUIPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_ENDUIPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_ENDUIPP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ShadowCenterGo = ::UnityEngine::GameObject* (*)(const ::MethodInfo*);
    struct Hook_get_ShadowCenterGo { static constexpr ::std::uintptr_t rva = 0x1EC7DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShadowCenterGo"; using Fn = Fn_get_ShadowCenterGo; };
    static ::UnityEngine::GameObject* get_ShadowCenterGo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_GET_SHADOWCENTERGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_GET_SHADOWCENTERGO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_ShadowCenterGo = ::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_ShadowCenterGo { static constexpr ::std::uintptr_t rva = 0x1EC7DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShadowCenterGo"; using Fn = Fn_set_ShadowCenterGo; };
    static ::System::Void set_ShadowCenterGo(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_SET_SHADOWCENTERGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_SET_SHADOWCENTERGO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsForceCSMPerFrame = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsForceCSMPerFrame { static constexpr ::std::uintptr_t rva = 0x1EC7DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsForceCSMPerFrame"; using Fn = Fn_IsForceCSMPerFrame; };
    static ::System::Boolean IsForceCSMPerFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_ISFORCECSMPERFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_ISFORCECSMPERFRAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_UseSRPBatch = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_UseSRPBatch { static constexpr ::std::uintptr_t rva = 0x1EC7D0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseSRPBatch"; using Fn = Fn_get_UseSRPBatch; };
    static ::System::Boolean get_UseSRPBatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_GET_USESRPBATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_GET_USESRPBATCH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_UseMPB = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_UseMPB { static constexpr ::std::uintptr_t rva = 0x1EC7DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseMPB"; using Fn = Fn_get_UseMPB; };
    static ::System::Boolean get_UseMPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_GET_USEMPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_GET_USEMPB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetUseMPB = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUseMPB { static constexpr ::std::uintptr_t rva = 0x1EC7DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUseMPB"; using Fn = Fn_SetUseMPB; };
    static ::System::Void SetUseMPB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETUSEMPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_SETUSEMPB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_validLocalReflection = ::RPG::CustomRP::IPlaneReflection* (*)(const ::MethodInfo*);
    struct Hook_get_validLocalReflection { static constexpr ::std::uintptr_t rva = 0x1EC7DDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_validLocalReflection"; using Fn = Fn_get_validLocalReflection; };
    static ::RPG::CustomRP::IPlaneReflection* get_validLocalReflection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_GET_VALIDLOCALREFLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::IPlaneReflection* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_GET_VALIDLOCALREFLECTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RegisterCRPData = ::System::Void (*)(::UnityEngine::Behaviour*, ::UnityEngine::Rendering::IRPData*, const ::MethodInfo*);
    struct Hook_RegisterCRPData { static constexpr ::std::uintptr_t rva = 0x1EC7DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterCRPData"; using Fn = Fn_RegisterCRPData; };
    static ::System::Void RegisterCRPData(::UnityEngine::Behaviour* a1, ::UnityEngine::Rendering::IRPData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_REGISTERCRPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Behaviour*, ::UnityEngine::Rendering::IRPData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_REGISTERCRPDATA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UnRegisterCRPData = ::System::Void (*)(::UnityEngine::Behaviour*, const ::MethodInfo*);
    struct Hook_UnRegisterCRPData { static constexpr ::std::uintptr_t rva = 0x1EC7E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterCRPData"; using Fn = Fn_UnRegisterCRPData; };
    static ::System::Void UnRegisterCRPData(::UnityEngine::Behaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_UNREGISTERCRPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Behaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_UNREGISTERCRPDATA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateAllCRPData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UpdateAllCRPData { static constexpr ::std::uintptr_t rva = 0x1EC7E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAllCRPData"; using Fn = Fn_UpdateAllCRPData; };
    static ::System::Void UpdateAllCRPData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_UPDATEALLCRPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_UPDATEALLCRPDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_ClearCRPData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_ClearCRPData { static constexpr ::std::uintptr_t rva = 0x1EC7CFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearCRPData"; using Fn = Fn_m_ClearCRPData; };
    static ::System::Void m_ClearCRPData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_CLEARCRPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_CLEARCRPDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_OnSceneLoaded = ::System::Void (*)(::UnityEngine::SceneManagement::Scene, ::UnityEngine::SceneManagement::LoadSceneMode, const ::MethodInfo*);
    struct Hook_m_OnSceneLoaded { static constexpr ::std::uintptr_t rva = 0x1EC7E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSceneLoaded"; using Fn = Fn_m_OnSceneLoaded; };
    static ::System::Void m_OnSceneLoaded(::UnityEngine::SceneManagement::Scene a1, ::UnityEngine::SceneManagement::LoadSceneMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONSCENELOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::SceneManagement::Scene, ::UnityEngine::SceneManagement::LoadSceneMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONSCENELOADED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_OnSceneUnloaded = ::System::Void (*)(::UnityEngine::SceneManagement::Scene, const ::MethodInfo*);
    struct Hook_m_OnSceneUnloaded { static constexpr ::std::uintptr_t rva = 0x1EC7E4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSceneUnloaded"; using Fn = Fn_m_OnSceneUnloaded; };
    static ::System::Void m_OnSceneUnloaded(::UnityEngine::SceneManagement::Scene a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONSCENEUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::SceneManagement::Scene, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RENDERINGGLOBALVARS_ONSCENEUNLOADED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderingGlobalVars) == 0x10, "RenderingGlobalVars size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
