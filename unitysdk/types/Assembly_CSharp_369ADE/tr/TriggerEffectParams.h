#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fe/FEFCMIHAJLN.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectAliveState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ef/EffectParamEntityUsage.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ef/EffectScaleAdaptType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TRIGGEREFFECTPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xF794BF0)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_CCTOR_OFFSET UNITYSDK_OFFSET(0xF795C70)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_COPY_OFFSET UNITYSDK_OFFSET(0xF794C60)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_CLEAR_OFFSET UNITYSDK_OFFSET(0xF7951E0)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_HASFLAG_OFFSET UNITYSDK_OFFSET(0xF795450)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_COPYRECORDANIMATOR_OFFSET UNITYSDK_OFFSET(0xF795090)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETALIVESTATE_OFFSET UNITYSDK_OFFSET(0xF7954E0)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETDELAYFIRSTLOAD_OFFSET UNITYSDK_OFFSET(0xF795120)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETISFIRSTLOAD_OFFSET UNITYSDK_OFFSET(0xF795530)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETRECORDANIMATOR_OFFSET UNITYSDK_OFFSET(0xF795590)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETISMANUALLOD_OFFSET UNITYSDK_OFFSET(0xF795600)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETISCULLED_OFFSET UNITYSDK_OFFSET(0xF795650)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETISCULLEDHIDE_OFFSET UNITYSDK_OFFSET(0xF7956A0)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETISRELEASED_OFFSET UNITYSDK_OFFSET(0xF7956F0)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETUNIQUEEFFECTID_OFFSET UNITYSDK_OFFSET(0xF795740)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETCREATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF795790)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETTARGETENTITYANIMNORMALZIEDTIME_OFFSET UNITYSDK_OFFSET(0xF7957F0)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETEFFECTASYNCLOADEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xF795850)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETRELEASECALLBACK_OFFSET UNITYSDK_OFFSET(0xF7958A0)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETATTACHPOINTNAME_OFFSET UNITYSDK_OFFSET(0xF7958F0)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETREALPATH_OFFSET UNITYSDK_OFFSET(0xF795940)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETEFFECTINSTANCE_OFFSET UNITYSDK_OFFSET(0xF795990)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ALIVESTATE_OFFSET UNITYSDK_OFFSET(0xF7959E0)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ALIVESTATE_OFFSET UNITYSDK_OFFSET(0xF7959F0)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ISFIRSTLOAD_OFFSET UNITYSDK_OFFSET(0xF795A00)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ISFIRSTLOAD_OFFSET UNITYSDK_OFFSET(0xF795A10)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ISMANUALLOD_OFFSET UNITYSDK_OFFSET(0xF795A20)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ISMANUALLOD_OFFSET UNITYSDK_OFFSET(0xF795A30)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_RECORDANIMATOR_OFFSET UNITYSDK_OFFSET(0xF795A40)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_RECORDANIMATOR_OFFSET UNITYSDK_OFFSET(0xF795A50)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_REALPATH_OFFSET UNITYSDK_OFFSET(0xF795A60)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_REALPATH_OFFSET UNITYSDK_OFFSET(0xF795A70)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_EFFECTINSTANCE_OFFSET UNITYSDK_OFFSET(0xF795A80)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_EFFECTINSTANCE_OFFSET UNITYSDK_OFFSET(0xF795A90)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ISCULLED_OFFSET UNITYSDK_OFFSET(0xF795AA0)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ISCULLED_OFFSET UNITYSDK_OFFSET(0xF795AB0)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ISCULLEDHIDE_OFFSET UNITYSDK_OFFSET(0xF795AC0)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ISCULLEDHIDE_OFFSET UNITYSDK_OFFSET(0xF795AD0)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_UNIQUEPARAMID_OFFSET UNITYSDK_OFFSET(0xF795AE0)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_UNIQUEPARAMID_OFFSET UNITYSDK_OFFSET(0xF795AF0)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ISRELEASED_OFFSET UNITYSDK_OFFSET(0xF795B00)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ISRELEASED_OFFSET UNITYSDK_OFFSET(0xF795B10)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_UNIQUEEFFECTID_OFFSET UNITYSDK_OFFSET(0xF795B20)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_UNIQUEEFFECTID_OFFSET UNITYSDK_OFFSET(0xF795B30)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_CREATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF795B40)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_CREATETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF795B50)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_TARGETENTITYANIMNORMALZIEDTIME_OFFSET UNITYSDK_OFFSET(0xF795B60)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_TARGETENTITYANIMNORMALZIEDTIME_OFFSET UNITYSDK_OFFSET(0xF795B70)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_EFFECTASYNCLOADEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xF795B80)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_EFFECTASYNCLOADEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xF795B90)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_RELEASECALLBACK_OFFSET UNITYSDK_OFFSET(0xF795BA0)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_RELEASECALLBACK_OFFSET UNITYSDK_OFFSET(0xF795BB0)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ATTACHPOINTNAME_OFFSET UNITYSDK_OFFSET(0xF795BC0)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ATTACHPOINTNAME_OFFSET UNITYSDK_OFFSET(0xF795BD0)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_MUTEXENTITY_OFFSET UNITYSDK_OFFSET(0xF795BE0)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ISATTACHTOTARGETENTITY_OFFSET UNITYSDK_OFFSET(0xF795170)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ISATTACHTOTARGETENTITY_OFFSET UNITYSDK_OFFSET(0xF795C40)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ATTACHTRANSFORM_OFFSET UNITYSDK_OFFSET(0xF795C50)
#define RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ATTACHTRANSFORM_OFFSET UNITYSDK_OFFSET(0xF795C60)

namespace RPG::Client {
namespace offsets {
struct TriggerEffectParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73090u;
    static constexpr ::std::size_t kSize = 0x1E0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LittleGameEntity = 0x10u;
    static constexpr ::std::size_t kField_m_AttachTransform_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EffectAsyncLoadedCallback_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_TargetEntity = 0x28u;
    static constexpr ::std::size_t kField_OverrideConfig = 0x30u;
    static constexpr ::std::size_t kField_InitEffectState = 0x38u;
    static constexpr ::std::size_t kField_m_EffectInstance_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_EffectName = 0x48u;
    static constexpr ::std::size_t kField_ParamEntity = 0x50u;
    static constexpr ::std::size_t kField_m_RealPath_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_AudioSwitchGroup = 0x60u;
    static constexpr ::std::size_t kField_UniqueEffectName = 0x68u;
    static constexpr ::std::size_t kField_Flags = 0x70u;
    static constexpr ::std::size_t kField_AdvEffectExtraParams = 0x78u;
    static constexpr ::std::size_t kField_SubObjectModifyDataList = 0x80u;
    static constexpr ::std::size_t kField_m_RecordAnimator_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_LittleGameExtraParams = 0x90u;
    static constexpr ::std::size_t kField_AdvConfigName = 0xC0u;
    static constexpr ::std::size_t kField_LodLoadedCallback = 0xC8u;
    static constexpr ::std::size_t kField_CasterEntity = 0xD0u;
    static constexpr ::std::size_t kField_AudioSwitchName = 0xD8u;
    static constexpr ::std::size_t kField_BeforeResetCompleteCallback = 0xE0u;
    static constexpr ::std::size_t kField_CompleteCallback = 0xE8u;
    static constexpr ::std::size_t kField_m_AttachPointName_k_u_BackingField = 0xF0u;
    static constexpr ::std::size_t kField_DynamicAttach = 0xF8u;
    static constexpr ::std::size_t kField_LodUnloadCallback = 0x100u;
    static constexpr ::std::size_t kField_TowardAttachPoint = 0x108u;
    static constexpr ::std::size_t kField_m_ReleaseCallback_k_u_BackingField = 0x110u;
    static constexpr ::std::size_t kField_IsForbidInitRenderCache = 0x118u;
    static constexpr ::std::size_t kField_IsForbidResetRenderCache = 0x119u;
    static constexpr ::std::size_t kField_IsNeedFadeIn = 0x11Au;
    static constexpr ::std::size_t kField_m_IsFirstLoad_k_u_BackingField = 0x11Bu;
    static constexpr ::std::size_t kField_TaskTimeScale = 0x120u;
    static constexpr ::std::size_t kField_ParamEntityUsage = 0x130u;
    static constexpr ::std::size_t kField_PositionOffset = 0x134u;
    static constexpr ::std::size_t kField_m_TargetEntityAnimNormalziedTime_k_u_BackingField = 0x144u;
    static constexpr ::std::size_t kField_CustomScale = 0x148u;
    static constexpr ::std::size_t kField_m_CreateTimeStamp_k_u_BackingField = 0x158u;
    static constexpr ::std::size_t kField_AttachToTimelineVersion = 0x15Cu;
    static constexpr ::std::size_t kField_RotationOffset = 0x160u;
    static constexpr ::std::size_t kField_TowardTargetPosition = 0x170u;
    static constexpr ::std::size_t kField_TowardMaxPitchAngle = 0x17Cu;
    static constexpr ::std::size_t kField_SyncPropState = 0x180u;
    static constexpr ::std::size_t kField_m_IsReleased_k_u_BackingField = 0x181u;
    static constexpr ::std::size_t kField_m_DelayFirstLoad = 0x182u;
    static constexpr ::std::size_t kField_m_UniqueParamID_k_u_BackingField = 0x184u;
    static constexpr ::std::size_t kField_IsForbidLod = 0x188u;
    static constexpr ::std::size_t kField_IsUIEffect = 0x189u;
    static constexpr ::std::size_t kField_IsEnableReplay = 0x18Au;
    static constexpr ::std::size_t kField_TowardRotatePitchOnly = 0x18Bu;
    static constexpr ::std::size_t kField_AnchorPosition = 0x18Cu;
    static constexpr ::std::size_t kField_AttachToTimeline = 0x19Cu;
    static constexpr ::std::size_t kField_IgnorePrefabAttachPoint = 0x19Du;
    static constexpr ::std::size_t kField_IsCRPEffect = 0x19Eu;
    static constexpr ::std::size_t kField_FollowCasterTimeSlow = 0x19Fu;
    static constexpr ::std::size_t kField_Delay = 0x1A0u;
    static constexpr ::std::size_t kField_ForceSimulateImmediately = 0x1A4u;
    static constexpr ::std::size_t kField_m_IsCulledHide_k_u_BackingField = 0x1A5u;
    static constexpr ::std::size_t kField_m_IsCulled_k_u_BackingField = 0x1A6u;
    static constexpr ::std::size_t kField_m_IsRealAttachToTargetEntity = 0x1A7u;
    static constexpr ::std::size_t kField_FollowFirstFrameOnLateTick = 0x1A8u;
    static constexpr ::std::size_t kField_m_IsManualLOD_k_u_BackingField = 0x1A9u;
    static constexpr ::std::size_t kField_EnableSimulateTimeAlign = 0x1AAu;
    static constexpr ::std::size_t kField_IsModifierAttached = 0x1ABu;
    static constexpr ::std::size_t kField_InitRotation = 0x1ACu;
    static constexpr ::std::size_t kField_InitPosition = 0x1C0u;
    static constexpr ::std::size_t kField_m_UniqueEffectID_k_u_BackingField = 0x1D0u;
    static constexpr ::std::size_t kField_m_AliveState_k_u_BackingField = 0x1D4u;
    static constexpr ::std::size_t kField_ScaleAdaptType = 0x1D8u;
    static constexpr ::std::uint32_t kStatic_InvalidVector3 = 0x4630u;
    static constexpr ::std::uint32_t kStatic_UniqueParamIDGen = 0x463Cu;
    static constexpr ::std::uint32_t kStatic_InvalidScale = 0x4640u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF794BF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF795C70u;
    static constexpr ::std::uintptr_t kRva_Copy = 0xF794C60u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF7951E0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_HasFlag = 0xF795450u;
    static constexpr ::std::uintptr_t kRva_m_CopyRecordAnimator = 0xF795090u;
    static constexpr ::std::uintptr_t kRva_InnerSetAliveState = 0xF7954E0u;
    static constexpr ::std::uintptr_t kRva_InnerSetDelayFirstLoad = 0xF795120u;
    static constexpr ::std::uintptr_t kRva_InnerSetIsFirstLoad = 0xF795530u;
    static constexpr ::std::uintptr_t kRva_InnerSetRecordAnimator = 0xF795590u;
    static constexpr ::std::uintptr_t kRva_InnerSetIsManualLOD = 0xF795600u;
    static constexpr ::std::uintptr_t kRva_InnerSetIsCulled = 0xF795650u;
    static constexpr ::std::uintptr_t kRva_InnerSetIsCulledHide = 0xF7956A0u;
    static constexpr ::std::uintptr_t kRva_InnerSetIsReleased = 0xF7956F0u;
    static constexpr ::std::uintptr_t kRva_InnerSetUniqueEffectID = 0xF795740u;
    static constexpr ::std::uintptr_t kRva_InnerSetCreateTimeStamp = 0xF795790u;
    static constexpr ::std::uintptr_t kRva_InnerSetTargetEntityAnimNormalziedTime = 0xF7957F0u;
    static constexpr ::std::uintptr_t kRva_InnerSetEffectAsyncLoadedCallback = 0xF795850u;
    static constexpr ::std::uintptr_t kRva_InnerSetReleaseCallback = 0xF7958A0u;
    static constexpr ::std::uintptr_t kRva_InnerSetAttachPointName = 0xF7958F0u;
    static constexpr ::std::uintptr_t kRva_InnerSetRealPath = 0xF795940u;
    static constexpr ::std::uintptr_t kRva_InnerSetEffectInstance = 0xF795990u;
    static constexpr ::std::uintptr_t kRva_get_AliveState = 0xF7959E0u;
    static constexpr ::std::uintptr_t kRva_set_AliveState = 0xF7959F0u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstLoad = 0xF795A00u;
    static constexpr ::std::uintptr_t kRva_set_IsFirstLoad = 0xF795A10u;
    static constexpr ::std::uintptr_t kRva_get_IsManualLOD = 0xF795A20u;
    static constexpr ::std::uintptr_t kRva_set_IsManualLOD = 0xF795A30u;
    static constexpr ::std::uintptr_t kRva_get_RecordAnimator = 0xF795A40u;
    static constexpr ::std::uintptr_t kRva_set_RecordAnimator = 0xF795A50u;
    static constexpr ::std::uintptr_t kRva_get_RealPath = 0xF795A60u;
    static constexpr ::std::uintptr_t kRva_set_RealPath = 0xF795A70u;
    static constexpr ::std::uintptr_t kRva_get_EffectInstance = 0xF795A80u;
    static constexpr ::std::uintptr_t kRva_set_EffectInstance = 0xF795A90u;
    static constexpr ::std::uintptr_t kRva_get_IsCulled = 0xF795AA0u;
    static constexpr ::std::uintptr_t kRva_set_IsCulled = 0xF795AB0u;
    static constexpr ::std::uintptr_t kRva_get_IsCulledHide = 0xF795AC0u;
    static constexpr ::std::uintptr_t kRva_set_IsCulledHide = 0xF795AD0u;
    static constexpr ::std::uintptr_t kRva_get_UniqueParamID = 0xF795AE0u;
    static constexpr ::std::uintptr_t kRva_set_UniqueParamID = 0xF795AF0u;
    static constexpr ::std::uintptr_t kRva_get_IsReleased = 0xF795B00u;
    static constexpr ::std::uintptr_t kRva_set_IsReleased = 0xF795B10u;
    static constexpr ::std::uintptr_t kRva_get_UniqueEffectID = 0xF795B20u;
    static constexpr ::std::uintptr_t kRva_set_UniqueEffectID = 0xF795B30u;
    static constexpr ::std::uintptr_t kRva_get_CreateTimeStamp = 0xF795B40u;
    static constexpr ::std::uintptr_t kRva_set_CreateTimeStamp = 0xF795B50u;
    static constexpr ::std::uintptr_t kRva_get_TargetEntityAnimNormalziedTime = 0xF795B60u;
    static constexpr ::std::uintptr_t kRva_set_TargetEntityAnimNormalziedTime = 0xF795B70u;
    static constexpr ::std::uintptr_t kRva_get_EffectAsyncLoadedCallback = 0xF795B80u;
    static constexpr ::std::uintptr_t kRva_set_EffectAsyncLoadedCallback = 0xF795B90u;
    static constexpr ::std::uintptr_t kRva_get_ReleaseCallback = 0xF795BA0u;
    static constexpr ::std::uintptr_t kRva_set_ReleaseCallback = 0xF795BB0u;
    static constexpr ::std::uintptr_t kRva_get_AttachPointName = 0xF795BC0u;
    static constexpr ::std::uintptr_t kRva_set_AttachPointName = 0xF795BD0u;
    static constexpr ::std::uintptr_t kRva_get_MutexEntity = 0xF795BE0u;
    static constexpr ::std::uintptr_t kRva_set_IsAttachToTargetEntity = 0xF795170u;
    static constexpr ::std::uintptr_t kRva_get_IsAttachToTargetEntity = 0xF795C40u;
    static constexpr ::std::uintptr_t kRva_set_AttachTransform = 0xF795C50u;
    static constexpr ::std::uintptr_t kRva_get_AttachTransform = 0xF795C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerEffectParams_TypeDefinitionIndex = 73090u;
#pragma pack(push, 1)
class TriggerEffectParams : public ::Il2CppObject {
public:
    ::JHHCKJHDGGN* LittleGameEntity; // 0x10
    ::UnityEngine::Transform* m_AttachTransform_k_u_BackingField; // 0x18
    ::Il2CppObject* m_EffectAsyncLoadedCallback_k_u_BackingField; // 0x20
    ::RPG::GameCore::GameEntity* TargetEntity; // 0x28
    ::RPG::GameCore::OverrideMonoEffectConfig* OverrideConfig; // 0x30
    ::System::String* InitEffectState; // 0x38
    ::RPG::Client::MonoEffect* m_EffectInstance_k_u_BackingField; // 0x40
    ::System::String* EffectName; // 0x48
    ::RPG::GameCore::GameEntity* ParamEntity; // 0x50
    ::System::String* m_RealPath_k_u_BackingField; // 0x58
    ::System::String* AudioSwitchGroup; // 0x60
    ::System::String* UniqueEffectName; // 0x68
    ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>* Flags; // 0x70
    ::PKGNIOAKKKA* AdvEffectExtraParams; // 0x78
    ::Il2CppArray<::RPG::GameCore::EffectModifyData*>* SubObjectModifyDataList; // 0x80
    ::RPG::Client::MockAnimator* m_RecordAnimator_k_u_BackingField; // 0x88
    ::FEFCMIHAJLN LittleGameExtraParams; // 0x90
    ::System::String* AdvConfigName; // 0xC0
    ::Il2CppObject* LodLoadedCallback; // 0xC8
    ::RPG::GameCore::GameEntity* CasterEntity; // 0xD0
    ::System::String* AudioSwitchName; // 0xD8
    ::Il2CppObject* BeforeResetCompleteCallback; // 0xE0
    ::Il2CppObject* CompleteCallback; // 0xE8
    ::System::String* m_AttachPointName_k_u_BackingField; // 0xF0
    ::System::String* DynamicAttach; // 0xF8
    ::Il2CppObject* LodUnloadCallback; // 0x100
    ::System::String* TowardAttachPoint; // 0x108
    ::Il2CppObject* m_ReleaseCallback_k_u_BackingField; // 0x110
    ::System::Boolean IsForbidInitRenderCache; // 0x118
    ::System::Boolean IsForbidResetRenderCache; // 0x119
    ::System::Boolean IsNeedFadeIn; // 0x11A
    ::System::Boolean m_IsFirstLoad_k_u_BackingField; // 0x11B
    ::std::uint8_t _pad_0x11C[0x4];
    ::std::uint8_t TaskTimeScale[0x10]; // 0x120 (opaque: System.Nullable<RPG.GameCore.FixPoint>)
    ::RPG::GameCore::EffectParamEntityUsage ParamEntityUsage; // 0x130
    ::std::uint8_t PositionOffset[0x10]; // 0x134 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::System::Single m_TargetEntityAnimNormalziedTime_k_u_BackingField; // 0x144
    ::std::uint8_t CustomScale[0x10]; // 0x148 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::System::Single m_CreateTimeStamp_k_u_BackingField; // 0x158
    ::System::UInt32 AttachToTimelineVersion; // 0x15C
    ::std::uint8_t RotationOffset[0x10]; // 0x160 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::UnityEngine::Vector3 TowardTargetPosition; // 0x170
    ::System::Single TowardMaxPitchAngle; // 0x17C
    ::System::Boolean SyncPropState; // 0x180
    ::System::Boolean m_IsReleased_k_u_BackingField; // 0x181
    ::System::Boolean m_DelayFirstLoad; // 0x182
    ::std::uint8_t _pad_0x183[0x1];
    ::System::UInt32 m_UniqueParamID_k_u_BackingField; // 0x184
    ::System::Boolean IsForbidLod; // 0x188
    ::System::Boolean IsUIEffect; // 0x189
    ::System::Boolean IsEnableReplay; // 0x18A
    ::System::Boolean TowardRotatePitchOnly; // 0x18B
    ::std::uint8_t AnchorPosition[0x10]; // 0x18C (opaque: System.Nullable<UnityEngine.Vector3>)
    ::System::Boolean AttachToTimeline; // 0x19C
    ::System::Boolean IgnorePrefabAttachPoint; // 0x19D
    ::System::Boolean IsCRPEffect; // 0x19E
    ::System::Boolean FollowCasterTimeSlow; // 0x19F
    ::System::Single Delay; // 0x1A0
    ::System::Boolean ForceSimulateImmediately; // 0x1A4
    ::System::Boolean m_IsCulledHide_k_u_BackingField; // 0x1A5
    ::System::Boolean m_IsCulled_k_u_BackingField; // 0x1A6
    ::System::Boolean m_IsRealAttachToTargetEntity; // 0x1A7
    ::System::Boolean FollowFirstFrameOnLateTick; // 0x1A8
    ::System::Boolean m_IsManualLOD_k_u_BackingField; // 0x1A9
    ::System::Boolean EnableSimulateTimeAlign; // 0x1AA
    ::System::Boolean IsModifierAttached; // 0x1AB
    ::std::uint8_t InitRotation[0x14]; // 0x1AC (opaque: System.Nullable<UnityEngine.Quaternion>)
    ::std::uint8_t InitPosition[0x10]; // 0x1C0 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::System::UInt32 m_UniqueEffectID_k_u_BackingField; // 0x1D0
    ::RPG::Client::MonoEffectAliveState m_AliveState_k_u_BackingField; // 0x1D4
    ::RPG::GameCore::EffectScaleAdaptType ScaleAdaptType; // 0x1D8
    ::std::uint8_t _tail_pad_0x1DC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::MVector3* StaticGet_InvalidVector3() noexcept {
        return reinterpret_cast<::RPG::MVector3*>(::Il2CppClass::GetStaticFieldFromIndex(TriggerEffectParams_TypeDefinitionIndex, 0x4630u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_UniqueParamIDGen() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(TriggerEffectParams_TypeDefinitionIndex, 0x463Cu));
    }
    [[nodiscard]] static ::RPG::MVector3* StaticGet_InvalidScale() noexcept {
        return reinterpret_cast<::RPG::MVector3*>(::Il2CppClass::GetStaticFieldFromIndex(TriggerEffectParams_TypeDefinitionIndex, 0x4640u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF794BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF795C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Copy = ::RPG::Client::TriggerEffectParams* (*)(void*, const ::MethodInfo*);
    struct Hook_Copy { static constexpr ::std::uintptr_t rva = 0xF794C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy; };
    ::RPG::Client::TriggerEffectParams* Copy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_COPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TriggerEffectParams* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_COPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF7951E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HasFlag = ::System::Boolean (*)(void*, ::RPG::GameCore::MonoEffectFlag, const ::MethodInfo*);
    struct Hook_HasFlag { static constexpr ::std::uintptr_t rva = 0xF795450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFlag"; using Fn = Fn_HasFlag; };
    ::System::Boolean HasFlag(::RPG::GameCore::MonoEffectFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_HASFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MonoEffectFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_HASFLAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CopyRecordAnimator = ::RPG::Client::MockAnimator* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CopyRecordAnimator { static constexpr ::std::uintptr_t rva = 0xF795090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CopyRecordAnimator"; using Fn = Fn_m_CopyRecordAnimator; };
    ::RPG::Client::MockAnimator* m_CopyRecordAnimator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_COPYRECORDANIMATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MockAnimator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_COPYRECORDANIMATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_InnerSetAliveState = ::System::Void (*)(void*, ::RPG::Client::MonoEffectAliveState, const ::MethodInfo*);
    struct Hook_InnerSetAliveState { static constexpr ::std::uintptr_t rva = 0xF7954E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerSetAliveState"; using Fn = Fn_InnerSetAliveState; };
    ::System::Void InnerSetAliveState(::RPG::Client::MonoEffectAliveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETALIVESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffectAliveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETALIVESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InnerSetDelayFirstLoad = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InnerSetDelayFirstLoad { static constexpr ::std::uintptr_t rva = 0xF795120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerSetDelayFirstLoad"; using Fn = Fn_InnerSetDelayFirstLoad; };
    ::System::Void InnerSetDelayFirstLoad(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETDELAYFIRSTLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETDELAYFIRSTLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InnerSetIsFirstLoad = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InnerSetIsFirstLoad { static constexpr ::std::uintptr_t rva = 0xF795530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerSetIsFirstLoad"; using Fn = Fn_InnerSetIsFirstLoad; };
    ::System::Void InnerSetIsFirstLoad(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETISFIRSTLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETISFIRSTLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InnerSetRecordAnimator = ::System::Void (*)(void*, ::RPG::Client::MockAnimator*, const ::MethodInfo*);
    struct Hook_InnerSetRecordAnimator { static constexpr ::std::uintptr_t rva = 0xF795590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerSetRecordAnimator"; using Fn = Fn_InnerSetRecordAnimator; };
    ::System::Void InnerSetRecordAnimator(::RPG::Client::MockAnimator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETRECORDANIMATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MockAnimator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETRECORDANIMATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InnerSetIsManualLOD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InnerSetIsManualLOD { static constexpr ::std::uintptr_t rva = 0xF795600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerSetIsManualLOD"; using Fn = Fn_InnerSetIsManualLOD; };
    ::System::Void InnerSetIsManualLOD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETISMANUALLOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETISMANUALLOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InnerSetIsCulled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InnerSetIsCulled { static constexpr ::std::uintptr_t rva = 0xF795650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerSetIsCulled"; using Fn = Fn_InnerSetIsCulled; };
    ::System::Void InnerSetIsCulled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETISCULLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETISCULLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InnerSetIsCulledHide = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InnerSetIsCulledHide { static constexpr ::std::uintptr_t rva = 0xF7956A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerSetIsCulledHide"; using Fn = Fn_InnerSetIsCulledHide; };
    ::System::Void InnerSetIsCulledHide(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETISCULLEDHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETISCULLEDHIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InnerSetIsReleased = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InnerSetIsReleased { static constexpr ::std::uintptr_t rva = 0xF7956F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerSetIsReleased"; using Fn = Fn_InnerSetIsReleased; };
    ::System::Void InnerSetIsReleased(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETISRELEASED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETISRELEASED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InnerSetUniqueEffectID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_InnerSetUniqueEffectID { static constexpr ::std::uintptr_t rva = 0xF795740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerSetUniqueEffectID"; using Fn = Fn_InnerSetUniqueEffectID; };
    ::System::Void InnerSetUniqueEffectID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETUNIQUEEFFECTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETUNIQUEEFFECTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InnerSetCreateTimeStamp = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_InnerSetCreateTimeStamp { static constexpr ::std::uintptr_t rva = 0xF795790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerSetCreateTimeStamp"; using Fn = Fn_InnerSetCreateTimeStamp; };
    ::System::Void InnerSetCreateTimeStamp(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETCREATETIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETCREATETIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InnerSetTargetEntityAnimNormalziedTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_InnerSetTargetEntityAnimNormalziedTime { static constexpr ::std::uintptr_t rva = 0xF7957F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerSetTargetEntityAnimNormalziedTime"; using Fn = Fn_InnerSetTargetEntityAnimNormalziedTime; };
    ::System::Void InnerSetTargetEntityAnimNormalziedTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETTARGETENTITYANIMNORMALZIEDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETTARGETENTITYANIMNORMALZIEDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InnerSetEffectAsyncLoadedCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InnerSetEffectAsyncLoadedCallback { static constexpr ::std::uintptr_t rva = 0xF795850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerSetEffectAsyncLoadedCallback"; using Fn = Fn_InnerSetEffectAsyncLoadedCallback; };
    ::System::Void InnerSetEffectAsyncLoadedCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETEFFECTASYNCLOADEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETEFFECTASYNCLOADEDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InnerSetReleaseCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_InnerSetReleaseCallback { static constexpr ::std::uintptr_t rva = 0xF7958A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerSetReleaseCallback"; using Fn = Fn_InnerSetReleaseCallback; };
    ::System::Void InnerSetReleaseCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETRELEASECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETRELEASECALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InnerSetAttachPointName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_InnerSetAttachPointName { static constexpr ::std::uintptr_t rva = 0xF7958F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerSetAttachPointName"; using Fn = Fn_InnerSetAttachPointName; };
    ::System::Void InnerSetAttachPointName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETATTACHPOINTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETATTACHPOINTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InnerSetRealPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_InnerSetRealPath { static constexpr ::std::uintptr_t rva = 0xF795940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerSetRealPath"; using Fn = Fn_InnerSetRealPath; };
    ::System::Void InnerSetRealPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETREALPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETREALPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InnerSetEffectInstance = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_InnerSetEffectInstance { static constexpr ::std::uintptr_t rva = 0xF795990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InnerSetEffectInstance"; using Fn = Fn_InnerSetEffectInstance; };
    ::System::Void InnerSetEffectInstance(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETEFFECTINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_INNERSETEFFECTINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AliveState = ::RPG::Client::MonoEffectAliveState (*)(void*, const ::MethodInfo*);
    struct Hook_get_AliveState { static constexpr ::std::uintptr_t rva = 0xF7959E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AliveState"; using Fn = Fn_get_AliveState; };
    ::RPG::Client::MonoEffectAliveState get_AliveState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ALIVESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectAliveState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ALIVESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AliveState = ::System::Void (*)(void*, ::RPG::Client::MonoEffectAliveState, const ::MethodInfo*);
    struct Hook_set_AliveState { static constexpr ::std::uintptr_t rva = 0xF7959F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AliveState"; using Fn = Fn_set_AliveState; };
    ::System::Void set_AliveState(::RPG::Client::MonoEffectAliveState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ALIVESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffectAliveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ALIVESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFirstLoad = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstLoad { static constexpr ::std::uintptr_t rva = 0xF795A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstLoad"; using Fn = Fn_get_IsFirstLoad; };
    ::System::Boolean get_IsFirstLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ISFIRSTLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ISFIRSTLOAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFirstLoad = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFirstLoad { static constexpr ::std::uintptr_t rva = 0xF795A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFirstLoad"; using Fn = Fn_set_IsFirstLoad; };
    ::System::Void set_IsFirstLoad(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ISFIRSTLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ISFIRSTLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsManualLOD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsManualLOD { static constexpr ::std::uintptr_t rva = 0xF795A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsManualLOD"; using Fn = Fn_get_IsManualLOD; };
    ::System::Boolean get_IsManualLOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ISMANUALLOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ISMANUALLOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsManualLOD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsManualLOD { static constexpr ::std::uintptr_t rva = 0xF795A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsManualLOD"; using Fn = Fn_set_IsManualLOD; };
    ::System::Void set_IsManualLOD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ISMANUALLOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ISMANUALLOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecordAnimator = ::RPG::Client::MockAnimator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordAnimator { static constexpr ::std::uintptr_t rva = 0xF795A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordAnimator"; using Fn = Fn_get_RecordAnimator; };
    ::RPG::Client::MockAnimator* get_RecordAnimator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_RECORDANIMATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MockAnimator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_RECORDANIMATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecordAnimator = ::System::Void (*)(void*, ::RPG::Client::MockAnimator*, const ::MethodInfo*);
    struct Hook_set_RecordAnimator { static constexpr ::std::uintptr_t rva = 0xF795A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecordAnimator"; using Fn = Fn_set_RecordAnimator; };
    ::System::Void set_RecordAnimator(::RPG::Client::MockAnimator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_RECORDANIMATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MockAnimator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_RECORDANIMATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RealPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RealPath { static constexpr ::std::uintptr_t rva = 0xF795A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RealPath"; using Fn = Fn_get_RealPath; };
    ::System::String* get_RealPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_REALPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_REALPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RealPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_RealPath { static constexpr ::std::uintptr_t rva = 0xF795A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RealPath"; using Fn = Fn_set_RealPath; };
    ::System::Void set_RealPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_REALPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_REALPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectInstance = ::RPG::Client::MonoEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectInstance { static constexpr ::std::uintptr_t rva = 0xF795A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectInstance"; using Fn = Fn_get_EffectInstance; };
    ::RPG::Client::MonoEffect* get_EffectInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_EFFECTINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_EFFECTINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectInstance = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_set_EffectInstance { static constexpr ::std::uintptr_t rva = 0xF795A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectInstance"; using Fn = Fn_set_EffectInstance; };
    ::System::Void set_EffectInstance(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_EFFECTINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_EFFECTINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCulled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCulled { static constexpr ::std::uintptr_t rva = 0xF795AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCulled"; using Fn = Fn_get_IsCulled; };
    ::System::Boolean get_IsCulled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ISCULLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ISCULLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCulled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCulled { static constexpr ::std::uintptr_t rva = 0xF795AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCulled"; using Fn = Fn_set_IsCulled; };
    ::System::Void set_IsCulled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ISCULLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ISCULLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCulledHide = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCulledHide { static constexpr ::std::uintptr_t rva = 0xF795AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCulledHide"; using Fn = Fn_get_IsCulledHide; };
    ::System::Boolean get_IsCulledHide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ISCULLEDHIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ISCULLEDHIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCulledHide = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCulledHide { static constexpr ::std::uintptr_t rva = 0xF795AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCulledHide"; using Fn = Fn_set_IsCulledHide; };
    ::System::Void set_IsCulledHide(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ISCULLEDHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ISCULLEDHIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UniqueParamID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueParamID { static constexpr ::std::uintptr_t rva = 0xF795AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueParamID"; using Fn = Fn_get_UniqueParamID; };
    ::System::UInt32 get_UniqueParamID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_UNIQUEPARAMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_UNIQUEPARAMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UniqueParamID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UniqueParamID { static constexpr ::std::uintptr_t rva = 0xF795AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UniqueParamID"; using Fn = Fn_set_UniqueParamID; };
    ::System::Void set_UniqueParamID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_UNIQUEPARAMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_UNIQUEPARAMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsReleased = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReleased { static constexpr ::std::uintptr_t rva = 0xF795B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReleased"; using Fn = Fn_get_IsReleased; };
    ::System::Boolean get_IsReleased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ISRELEASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ISRELEASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsReleased = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsReleased { static constexpr ::std::uintptr_t rva = 0xF795B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsReleased"; using Fn = Fn_set_IsReleased; };
    ::System::Void set_IsReleased(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ISRELEASED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ISRELEASED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UniqueEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueEffectID { static constexpr ::std::uintptr_t rva = 0xF795B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueEffectID"; using Fn = Fn_get_UniqueEffectID; };
    ::System::UInt32 get_UniqueEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_UNIQUEEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_UNIQUEEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UniqueEffectID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UniqueEffectID { static constexpr ::std::uintptr_t rva = 0xF795B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UniqueEffectID"; using Fn = Fn_set_UniqueEffectID; };
    ::System::Void set_UniqueEffectID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_UNIQUEEFFECTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_UNIQUEEFFECTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CreateTimeStamp = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CreateTimeStamp { static constexpr ::std::uintptr_t rva = 0xF795B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CreateTimeStamp"; using Fn = Fn_get_CreateTimeStamp; };
    ::System::Single get_CreateTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_CREATETIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_CREATETIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CreateTimeStamp = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CreateTimeStamp { static constexpr ::std::uintptr_t rva = 0xF795B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CreateTimeStamp"; using Fn = Fn_set_CreateTimeStamp; };
    ::System::Void set_CreateTimeStamp(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_CREATETIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_CREATETIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetEntityAnimNormalziedTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetEntityAnimNormalziedTime { static constexpr ::std::uintptr_t rva = 0xF795B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetEntityAnimNormalziedTime"; using Fn = Fn_get_TargetEntityAnimNormalziedTime; };
    ::System::Single get_TargetEntityAnimNormalziedTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_TARGETENTITYANIMNORMALZIEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_TARGETENTITYANIMNORMALZIEDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetEntityAnimNormalziedTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_TargetEntityAnimNormalziedTime { static constexpr ::std::uintptr_t rva = 0xF795B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetEntityAnimNormalziedTime"; using Fn = Fn_set_TargetEntityAnimNormalziedTime; };
    ::System::Void set_TargetEntityAnimNormalziedTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_TARGETENTITYANIMNORMALZIEDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_TARGETENTITYANIMNORMALZIEDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectAsyncLoadedCallback = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectAsyncLoadedCallback { static constexpr ::std::uintptr_t rva = 0xF795B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectAsyncLoadedCallback"; using Fn = Fn_get_EffectAsyncLoadedCallback; };
    ::Il2CppObject* get_EffectAsyncLoadedCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_EFFECTASYNCLOADEDCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_EFFECTASYNCLOADEDCALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectAsyncLoadedCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_EffectAsyncLoadedCallback { static constexpr ::std::uintptr_t rva = 0xF795B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectAsyncLoadedCallback"; using Fn = Fn_set_EffectAsyncLoadedCallback; };
    ::System::Void set_EffectAsyncLoadedCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_EFFECTASYNCLOADEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_EFFECTASYNCLOADEDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ReleaseCallback = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReleaseCallback { static constexpr ::std::uintptr_t rva = 0xF795BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReleaseCallback"; using Fn = Fn_get_ReleaseCallback; };
    ::Il2CppObject* get_ReleaseCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_RELEASECALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_RELEASECALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ReleaseCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ReleaseCallback { static constexpr ::std::uintptr_t rva = 0xF795BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReleaseCallback"; using Fn = Fn_set_ReleaseCallback; };
    ::System::Void set_ReleaseCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_RELEASECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_RELEASECALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttachPointName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttachPointName { static constexpr ::std::uintptr_t rva = 0xF795BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttachPointName"; using Fn = Fn_get_AttachPointName; };
    ::System::String* get_AttachPointName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ATTACHPOINTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ATTACHPOINTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttachPointName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AttachPointName { static constexpr ::std::uintptr_t rva = 0xF795BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttachPointName"; using Fn = Fn_set_AttachPointName; };
    ::System::Void set_AttachPointName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ATTACHPOINTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ATTACHPOINTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MutexEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MutexEntity { static constexpr ::std::uintptr_t rva = 0xF795BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MutexEntity"; using Fn = Fn_get_MutexEntity; };
    ::RPG::GameCore::GameEntity* get_MutexEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_MUTEXENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_MUTEXENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAttachToTargetEntity = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAttachToTargetEntity { static constexpr ::std::uintptr_t rva = 0xF795170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAttachToTargetEntity"; using Fn = Fn_set_IsAttachToTargetEntity; };
    ::System::Void set_IsAttachToTargetEntity(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ISATTACHTOTARGETENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ISATTACHTOTARGETENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAttachToTargetEntity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAttachToTargetEntity { static constexpr ::std::uintptr_t rva = 0xF795C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAttachToTargetEntity"; using Fn = Fn_get_IsAttachToTargetEntity; };
    ::System::Boolean get_IsAttachToTargetEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ISATTACHTOTARGETENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ISATTACHTOTARGETENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AttachTransform = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_set_AttachTransform { static constexpr ::std::uintptr_t rva = 0xF795C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AttachTransform"; using Fn = Fn_set_AttachTransform; };
    ::System::Void set_AttachTransform(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ATTACHTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_SET_ATTACHTRANSFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AttachTransform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttachTransform { static constexpr ::std::uintptr_t rva = 0xF795C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AttachTransform"; using Fn = Fn_get_AttachTransform; };
    ::UnityEngine::Transform* get_AttachTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ATTACHTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRIGGEREFFECTPARAMS_GET_ATTACHTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerEffectParams) == 0x1E0, "TriggerEffectParams size mismatch");
static_assert(offsetof(TriggerEffectParams, LittleGameEntity) == 0x10, "TriggerEffectParams.LittleGameEntity offset mismatch");
static_assert(offsetof(TriggerEffectParams, m_AttachTransform_k_u_BackingField) == 0x18, "TriggerEffectParams.m_AttachTransform_k_u_BackingField offset mismatch");
static_assert(offsetof(TriggerEffectParams, m_EffectAsyncLoadedCallback_k_u_BackingField) == 0x20, "TriggerEffectParams.m_EffectAsyncLoadedCallback_k_u_BackingField offset mismatch");
static_assert(offsetof(TriggerEffectParams, TargetEntity) == 0x28, "TriggerEffectParams.TargetEntity offset mismatch");
static_assert(offsetof(TriggerEffectParams, OverrideConfig) == 0x30, "TriggerEffectParams.OverrideConfig offset mismatch");
static_assert(offsetof(TriggerEffectParams, InitEffectState) == 0x38, "TriggerEffectParams.InitEffectState offset mismatch");
static_assert(offsetof(TriggerEffectParams, m_EffectInstance_k_u_BackingField) == 0x40, "TriggerEffectParams.m_EffectInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(TriggerEffectParams, EffectName) == 0x48, "TriggerEffectParams.EffectName offset mismatch");
static_assert(offsetof(TriggerEffectParams, ParamEntity) == 0x50, "TriggerEffectParams.ParamEntity offset mismatch");
static_assert(offsetof(TriggerEffectParams, m_RealPath_k_u_BackingField) == 0x58, "TriggerEffectParams.m_RealPath_k_u_BackingField offset mismatch");
static_assert(offsetof(TriggerEffectParams, AudioSwitchGroup) == 0x60, "TriggerEffectParams.AudioSwitchGroup offset mismatch");
static_assert(offsetof(TriggerEffectParams, UniqueEffectName) == 0x68, "TriggerEffectParams.UniqueEffectName offset mismatch");
static_assert(offsetof(TriggerEffectParams, Flags) == 0x70, "TriggerEffectParams.Flags offset mismatch");
static_assert(offsetof(TriggerEffectParams, AdvEffectExtraParams) == 0x78, "TriggerEffectParams.AdvEffectExtraParams offset mismatch");
static_assert(offsetof(TriggerEffectParams, SubObjectModifyDataList) == 0x80, "TriggerEffectParams.SubObjectModifyDataList offset mismatch");
static_assert(offsetof(TriggerEffectParams, m_RecordAnimator_k_u_BackingField) == 0x88, "TriggerEffectParams.m_RecordAnimator_k_u_BackingField offset mismatch");
static_assert(offsetof(TriggerEffectParams, LittleGameExtraParams) == 0x90, "TriggerEffectParams.LittleGameExtraParams offset mismatch");
static_assert(offsetof(TriggerEffectParams, AdvConfigName) == 0xC0, "TriggerEffectParams.AdvConfigName offset mismatch");
static_assert(offsetof(TriggerEffectParams, LodLoadedCallback) == 0xC8, "TriggerEffectParams.LodLoadedCallback offset mismatch");
static_assert(offsetof(TriggerEffectParams, CasterEntity) == 0xD0, "TriggerEffectParams.CasterEntity offset mismatch");
static_assert(offsetof(TriggerEffectParams, AudioSwitchName) == 0xD8, "TriggerEffectParams.AudioSwitchName offset mismatch");
static_assert(offsetof(TriggerEffectParams, BeforeResetCompleteCallback) == 0xE0, "TriggerEffectParams.BeforeResetCompleteCallback offset mismatch");
static_assert(offsetof(TriggerEffectParams, CompleteCallback) == 0xE8, "TriggerEffectParams.CompleteCallback offset mismatch");
static_assert(offsetof(TriggerEffectParams, m_AttachPointName_k_u_BackingField) == 0xF0, "TriggerEffectParams.m_AttachPointName_k_u_BackingField offset mismatch");
static_assert(offsetof(TriggerEffectParams, DynamicAttach) == 0xF8, "TriggerEffectParams.DynamicAttach offset mismatch");
static_assert(offsetof(TriggerEffectParams, LodUnloadCallback) == 0x100, "TriggerEffectParams.LodUnloadCallback offset mismatch");
static_assert(offsetof(TriggerEffectParams, TowardAttachPoint) == 0x108, "TriggerEffectParams.TowardAttachPoint offset mismatch");
static_assert(offsetof(TriggerEffectParams, m_ReleaseCallback_k_u_BackingField) == 0x110, "TriggerEffectParams.m_ReleaseCallback_k_u_BackingField offset mismatch");
static_assert(offsetof(TriggerEffectParams, IsForbidInitRenderCache) == 0x118, "TriggerEffectParams.IsForbidInitRenderCache offset mismatch");
static_assert(offsetof(TriggerEffectParams, IsForbidResetRenderCache) == 0x119, "TriggerEffectParams.IsForbidResetRenderCache offset mismatch");
static_assert(offsetof(TriggerEffectParams, IsNeedFadeIn) == 0x11A, "TriggerEffectParams.IsNeedFadeIn offset mismatch");
static_assert(offsetof(TriggerEffectParams, m_IsFirstLoad_k_u_BackingField) == 0x11B, "TriggerEffectParams.m_IsFirstLoad_k_u_BackingField offset mismatch");
static_assert(offsetof(TriggerEffectParams, TaskTimeScale) == 0x120, "TriggerEffectParams.TaskTimeScale offset mismatch");
static_assert(offsetof(TriggerEffectParams, ParamEntityUsage) == 0x130, "TriggerEffectParams.ParamEntityUsage offset mismatch");
static_assert(offsetof(TriggerEffectParams, PositionOffset) == 0x134, "TriggerEffectParams.PositionOffset offset mismatch");
static_assert(offsetof(TriggerEffectParams, m_TargetEntityAnimNormalziedTime_k_u_BackingField) == 0x144, "TriggerEffectParams.m_TargetEntityAnimNormalziedTime_k_u_BackingField offset mismatch");
static_assert(offsetof(TriggerEffectParams, CustomScale) == 0x148, "TriggerEffectParams.CustomScale offset mismatch");
static_assert(offsetof(TriggerEffectParams, m_CreateTimeStamp_k_u_BackingField) == 0x158, "TriggerEffectParams.m_CreateTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(TriggerEffectParams, AttachToTimelineVersion) == 0x15C, "TriggerEffectParams.AttachToTimelineVersion offset mismatch");
static_assert(offsetof(TriggerEffectParams, RotationOffset) == 0x160, "TriggerEffectParams.RotationOffset offset mismatch");
static_assert(offsetof(TriggerEffectParams, TowardTargetPosition) == 0x170, "TriggerEffectParams.TowardTargetPosition offset mismatch");
static_assert(offsetof(TriggerEffectParams, TowardMaxPitchAngle) == 0x17C, "TriggerEffectParams.TowardMaxPitchAngle offset mismatch");
static_assert(offsetof(TriggerEffectParams, SyncPropState) == 0x180, "TriggerEffectParams.SyncPropState offset mismatch");
static_assert(offsetof(TriggerEffectParams, m_IsReleased_k_u_BackingField) == 0x181, "TriggerEffectParams.m_IsReleased_k_u_BackingField offset mismatch");
static_assert(offsetof(TriggerEffectParams, m_DelayFirstLoad) == 0x182, "TriggerEffectParams.m_DelayFirstLoad offset mismatch");
static_assert(offsetof(TriggerEffectParams, m_UniqueParamID_k_u_BackingField) == 0x184, "TriggerEffectParams.m_UniqueParamID_k_u_BackingField offset mismatch");
static_assert(offsetof(TriggerEffectParams, IsForbidLod) == 0x188, "TriggerEffectParams.IsForbidLod offset mismatch");
static_assert(offsetof(TriggerEffectParams, IsUIEffect) == 0x189, "TriggerEffectParams.IsUIEffect offset mismatch");
static_assert(offsetof(TriggerEffectParams, IsEnableReplay) == 0x18A, "TriggerEffectParams.IsEnableReplay offset mismatch");
static_assert(offsetof(TriggerEffectParams, TowardRotatePitchOnly) == 0x18B, "TriggerEffectParams.TowardRotatePitchOnly offset mismatch");
static_assert(offsetof(TriggerEffectParams, AnchorPosition) == 0x18C, "TriggerEffectParams.AnchorPosition offset mismatch");
static_assert(offsetof(TriggerEffectParams, AttachToTimeline) == 0x19C, "TriggerEffectParams.AttachToTimeline offset mismatch");
static_assert(offsetof(TriggerEffectParams, IgnorePrefabAttachPoint) == 0x19D, "TriggerEffectParams.IgnorePrefabAttachPoint offset mismatch");
static_assert(offsetof(TriggerEffectParams, IsCRPEffect) == 0x19E, "TriggerEffectParams.IsCRPEffect offset mismatch");
static_assert(offsetof(TriggerEffectParams, FollowCasterTimeSlow) == 0x19F, "TriggerEffectParams.FollowCasterTimeSlow offset mismatch");
static_assert(offsetof(TriggerEffectParams, Delay) == 0x1A0, "TriggerEffectParams.Delay offset mismatch");
static_assert(offsetof(TriggerEffectParams, ForceSimulateImmediately) == 0x1A4, "TriggerEffectParams.ForceSimulateImmediately offset mismatch");
static_assert(offsetof(TriggerEffectParams, m_IsCulledHide_k_u_BackingField) == 0x1A5, "TriggerEffectParams.m_IsCulledHide_k_u_BackingField offset mismatch");
static_assert(offsetof(TriggerEffectParams, m_IsCulled_k_u_BackingField) == 0x1A6, "TriggerEffectParams.m_IsCulled_k_u_BackingField offset mismatch");
static_assert(offsetof(TriggerEffectParams, m_IsRealAttachToTargetEntity) == 0x1A7, "TriggerEffectParams.m_IsRealAttachToTargetEntity offset mismatch");
static_assert(offsetof(TriggerEffectParams, FollowFirstFrameOnLateTick) == 0x1A8, "TriggerEffectParams.FollowFirstFrameOnLateTick offset mismatch");
static_assert(offsetof(TriggerEffectParams, m_IsManualLOD_k_u_BackingField) == 0x1A9, "TriggerEffectParams.m_IsManualLOD_k_u_BackingField offset mismatch");
static_assert(offsetof(TriggerEffectParams, EnableSimulateTimeAlign) == 0x1AA, "TriggerEffectParams.EnableSimulateTimeAlign offset mismatch");
static_assert(offsetof(TriggerEffectParams, IsModifierAttached) == 0x1AB, "TriggerEffectParams.IsModifierAttached offset mismatch");
static_assert(offsetof(TriggerEffectParams, InitRotation) == 0x1AC, "TriggerEffectParams.InitRotation offset mismatch");
static_assert(offsetof(TriggerEffectParams, InitPosition) == 0x1C0, "TriggerEffectParams.InitPosition offset mismatch");
static_assert(offsetof(TriggerEffectParams, m_UniqueEffectID_k_u_BackingField) == 0x1D0, "TriggerEffectParams.m_UniqueEffectID_k_u_BackingField offset mismatch");
static_assert(offsetof(TriggerEffectParams, m_AliveState_k_u_BackingField) == 0x1D4, "TriggerEffectParams.m_AliveState_k_u_BackingField offset mismatch");
static_assert(offsetof(TriggerEffectParams, ScaleAdaptType) == 0x1D8, "TriggerEffectParams.ScaleAdaptType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
