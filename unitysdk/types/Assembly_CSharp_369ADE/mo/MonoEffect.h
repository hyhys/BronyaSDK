#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xEB9BE20)
#define RPG_CLIENT_MONOEFFECT_AWAKE_OFFSET UNITYSDK_OFFSET(0xEB99D50)
#define RPG_CLIENT_MONOEFFECT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEB99EA0)
#define RPG_CLIENT_MONOEFFECT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEB9A080)
#define RPG_CLIENT_MONOEFFECT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEB9A230)
#define RPG_CLIENT_MONOEFFECT_SPAWNED_OFFSET UNITYSDK_OFFSET(0xEB9A930)
#define RPG_CLIENT_MONOEFFECT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xEB9A9E0)
#define RPG_CLIENT_MONOEFFECT_BEFOREDESTROY_OFFSET UNITYSDK_OFFSET(0xEB9AA90)
#define RPG_CLIENT_MONOEFFECT_PRERESET_OFFSET UNITYSDK_OFFSET(0xEB9AC00)
#define RPG_CLIENT_MONOEFFECT_GET_ISPRERESETFINISH_OFFSET UNITYSDK_OFFSET(0xEB9B030)
#define RPG_CLIENT_MONOEFFECT_SET_ISPRERESETFINISH_OFFSET UNITYSDK_OFFSET(0xEB9B040)
#define RPG_CLIENT_MONOEFFECT_INIT_OFFSET UNITYSDK_OFFSET(0xEB99DA0)
#define RPG_CLIENT_MONOEFFECT_SETLOCALSCALE_OFFSET UNITYSDK_OFFSET(0xEB9B220)
#define RPG_CLIENT_MONOEFFECT_GETLOCALSCALE_OFFSET UNITYSDK_OFFSET(0xEB9B410)
#define RPG_CLIENT_MONOEFFECT_SETTARGETENTITY_OFFSET UNITYSDK_OFFSET(0xEB9B470)
#define RPG_CLIENT_MONOEFFECT_GETTARGETENTITY_OFFSET UNITYSDK_OFFSET(0xEB9B620)
#define RPG_CLIENT_MONOEFFECT_GETCASTERENTITY_OFFSET UNITYSDK_OFFSET(0xEB9B6E0)
#define RPG_CLIENT_MONOEFFECT_GETATTACH_OFFSET UNITYSDK_OFFSET(0xEB9B7A0)
#define RPG_CLIENT_MONOEFFECT_GETTASKTIMESCALE_OFFSET UNITYSDK_OFFSET(0xEB9B7F0)
#define RPG_CLIENT_MONOEFFECT_ISAFTERFADE_OFFSET UNITYSDK_OFFSET(0xEB9B870)
#define RPG_CLIENT_MONOEFFECT_ISAFTERFINISH_OFFSET UNITYSDK_OFFSET(0xEB9B8D0)
#define RPG_CLIENT_MONOEFFECT_ISREMOVED_OFFSET UNITYSDK_OFFSET(0xEB9B930)
#define RPG_CLIENT_MONOEFFECT_ISCANREVIVE_OFFSET UNITYSDK_OFFSET(0xEB9B990)
#define RPG_CLIENT_MONOEFFECT_GET_UNIQUEEFFECTID_OFFSET UNITYSDK_OFFSET(0xEB9B9F0)
#define RPG_CLIENT_MONOEFFECT_SET_UNIQUEEFFECTID_OFFSET UNITYSDK_OFFSET(0xEB9BA00)
#define RPG_CLIENT_MONOEFFECT_GET_INSTANCEEFFECTID_OFFSET UNITYSDK_OFFSET(0xEB9BA10)
#define RPG_CLIENT_MONOEFFECT_SET_INSTANCEEFFECTID_OFFSET UNITYSDK_OFFSET(0xEB9BA20)
#define RPG_CLIENT_MONOEFFECT_GET_EFFECTNAME_OFFSET UNITYSDK_OFFSET(0xEB9BA30)
#define RPG_CLIENT_MONOEFFECT_SET_EFFECTNAME_OFFSET UNITYSDK_OFFSET(0xEB9BA40)
#define RPG_CLIENT_MONOEFFECT_GET_UNIQUEEFFECTNAME_OFFSET UNITYSDK_OFFSET(0xEB9BA50)
#define RPG_CLIENT_MONOEFFECT_SET_UNIQUEEFFECTNAME_OFFSET UNITYSDK_OFFSET(0xEB9BA60)
#define RPG_CLIENT_MONOEFFECT_GET_ISMANUALTICK_OFFSET UNITYSDK_OFFSET(0xEB9BA70)
#define RPG_CLIENT_MONOEFFECT_SET_ISMANUALTICK_OFFSET UNITYSDK_OFFSET(0xEB9BA80)
#define RPG_CLIENT_MONOEFFECT_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xEB9BA90)
#define RPG_CLIENT_MONOEFFECT_SET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xEB9BAA0)
#define RPG_CLIENT_MONOEFFECT_GET_ISMAZESKILLEFFECT_OFFSET UNITYSDK_OFFSET(0xEB9BAB0)
#define RPG_CLIENT_MONOEFFECT_SET_ISMAZESKILLEFFECT_OFFSET UNITYSDK_OFFSET(0xEB9BAC0)
#define RPG_CLIENT_MONOEFFECT_GET_ISUIEFFECT_OFFSET UNITYSDK_OFFSET(0xEB9BAD0)
#define RPG_CLIENT_MONOEFFECT_SET_ISUIEFFECT_OFFSET UNITYSDK_OFFSET(0xEB9BAE0)
#define RPG_CLIENT_MONOEFFECT_GET_ISCRPEFFECT_OFFSET UNITYSDK_OFFSET(0xEB9BAF0)
#define RPG_CLIENT_MONOEFFECT_SET_ISCRPEFFECT_OFFSET UNITYSDK_OFFSET(0xEB9BB00)
#define RPG_CLIENT_MONOEFFECT_SET_GORENDERERCACHE_OFFSET UNITYSDK_OFFSET(0xEB9BB10)
#define RPG_CLIENT_MONOEFFECT_GET_GORENDERERCACHE_OFFSET UNITYSDK_OFFSET(0xEB9B3B0)
#define RPG_CLIENT_MONOEFFECT_GET_BEHAVIOR_OFFSET UNITYSDK_OFFSET(0xEB9BB60)
#define RPG_CLIENT_MONOEFFECT_SET_BEHAVIOR_OFFSET UNITYSDK_OFFSET(0xEB9BB70)
#define RPG_CLIENT_MONOEFFECT_GET_OVERRIDECONFIG_OFFSET UNITYSDK_OFFSET(0xEB9BBC0)
#define RPG_CLIENT_MONOEFFECT_GET_ISRESET_OFFSET UNITYSDK_OFFSET(0xEB9BC20)
#define RPG_CLIENT_MONOEFFECT_GET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xEB9BC80)
#define RPG_CLIENT_MONOEFFECT_SET_GAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xEB9BC90)
#define RPG_CLIENT_MONOEFFECT_GETPATHINHIERARCHY_OFFSET UNITYSDK_OFFSET(0xEB9BCA0)

namespace RPG::Client {
namespace offsets {
struct MonoEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73081u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsPreResetFinish_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_UniqueEffectID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_InstanceEffectID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_LatestTickFrame = 0x24u;
    static constexpr ::std::size_t kField_m_EffectName_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_UniqueEffectName_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsManualTick_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsActive_k_u_BackingField = 0x39u;
    static constexpr ::std::size_t kField_m_IsMazeSkillEffect_k_u_BackingField = 0x3Au;
    static constexpr ::std::size_t kField_m_IsUIEffect_k_u_BackingField = 0x3Bu;
    static constexpr ::std::size_t kField_m_IsCRPEffect_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_GameObject_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_TriggerParams = 0x48u;
    static constexpr ::std::size_t kField_AdaptScale = 0x50u;
    static constexpr ::std::size_t kField_Delay = 0x54u;
    static constexpr ::std::size_t kField_LocalOffset = 0x58u;
    static constexpr ::std::size_t kField_LocalRotationOffset = 0x64u;
    static constexpr ::std::size_t kField_SelfTimeSlow = 0x70u;
    static constexpr ::std::size_t kField_LocalScale = 0x74u;
    static constexpr ::std::size_t kField_MaxLifeTime = 0x80u;
    static constexpr ::std::size_t kField_WorldOffset = 0x84u;
    static constexpr ::std::size_t kField_EnableSimulateTimeAlign = 0x90u;
    static constexpr ::std::size_t kField_EnablePOSM = 0x91u;
    static constexpr ::std::size_t kField_DontSyncCasterVisibility = 0x92u;
    static constexpr ::std::size_t kField_DontSyncCharaMatEffectVisibility = 0x93u;
    static constexpr ::std::size_t kField_DontSyncCharacterStealthState = 0x94u;
    static constexpr ::std::size_t kField_DontDisableIfAttachedIsDisabled = 0x95u;
    static constexpr ::std::size_t kField_DontSyncCasterDitherAlpha = 0x96u;
    static constexpr ::std::size_t kField_SyncVisibilityDitherAlpha = 0x97u;
    static constexpr ::std::size_t kField_SyncVisibilityDitherAlphaThreshold = 0x98u;
    static constexpr ::std::size_t kField_AttachPoint = 0xA0u;
    static constexpr ::std::size_t kField_HideOnTargetScaled = 0xA8u;
    static constexpr ::std::size_t kField_RandomAttachPoints = 0xB0u;
    static constexpr ::std::size_t kField_ForceShow = 0xB8u;
    static constexpr ::std::size_t kField_FollowTimeScale = 0xB9u;
    static constexpr ::std::size_t kField_ShaderSimulationSpeedEnable = 0xBAu;
    static constexpr ::std::size_t kField_FollowEntityTimeScale = 0xBBu;
    static constexpr ::std::size_t kField_FollowEntityAnimVisualTimeScale = 0xBCu;
    static constexpr ::std::size_t kField_IsCrossMapLifeTime = 0xBDu;
    static constexpr ::std::size_t kField_DontFinishOnTargetEntityDie = 0xBEu;
    static constexpr ::std::size_t kField_EnableReplay = 0xBFu;
    static constexpr ::std::size_t kField_AutoHideIfTargetFreezed = 0xC0u;
    static constexpr ::std::size_t kField_m_AnimationList = 0xC8u;
    static constexpr ::std::size_t kField_m_AnimatorList = 0xD0u;
    static constexpr ::std::size_t kField_m_ParticleSystemList = 0xD8u;
    static constexpr ::std::size_t kField_m_TrailRenderList = 0xE0u;
    static constexpr ::std::size_t kField_m_LineRenderAnimList = 0xE8u;
    static constexpr ::std::size_t kField_EffectPrefab = 0xF0u;
    static constexpr ::std::size_t kField_m_AttachTransformRef = 0xF8u;
    static constexpr ::std::size_t kField_m_Behavior = 0x100u;
    static constexpr ::std::size_t kField_m_IsInit = 0x108u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB9BE20u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEB99D50u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEB99EA0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEB9A080u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEB9A230u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xEB9A930u;
    static constexpr int kSlot_Spawned = 8;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xEB9A9E0u;
    static constexpr int kSlot_Despawned = 9;
    static constexpr ::std::uintptr_t kRva_BeforeDestroy = 0xEB9AA90u;
    static constexpr int kSlot_BeforeDestroy = 4;
    static constexpr ::std::uintptr_t kRva_PreReset = 0xEB9AC00u;
    static constexpr int kSlot_PreReset = 5;
    static constexpr ::std::uintptr_t kRva_get_IsPreResetFinish = 0xEB9B030u;
    static constexpr int kSlot_get_IsPreResetFinish = 6;
    static constexpr ::std::uintptr_t kRva_set_IsPreResetFinish = 0xEB9B040u;
    static constexpr int kSlot_set_IsPreResetFinish = 7;
    static constexpr ::std::uintptr_t kRva_Init = 0xEB99DA0u;
    static constexpr ::std::uintptr_t kRva_SetLocalScale = 0xEB9B220u;
    static constexpr ::std::uintptr_t kRva_GetLocalScale = 0xEB9B410u;
    static constexpr ::std::uintptr_t kRva_SetTargetEntity = 0xEB9B470u;
    static constexpr ::std::uintptr_t kRva_GetTargetEntity = 0xEB9B620u;
    static constexpr ::std::uintptr_t kRva_GetCasterEntity = 0xEB9B6E0u;
    static constexpr ::std::uintptr_t kRva_GetAttach = 0xEB9B7A0u;
    static constexpr ::std::uintptr_t kRva_GetTaskTimeScale = 0xEB9B7F0u;
    static constexpr ::std::uintptr_t kRva_IsAfterFade = 0xEB9B870u;
    static constexpr ::std::uintptr_t kRva_IsAfterFinish = 0xEB9B8D0u;
    static constexpr ::std::uintptr_t kRva_IsRemoved = 0xEB9B930u;
    static constexpr ::std::uintptr_t kRva_IsCanRevive = 0xEB9B990u;
    static constexpr ::std::uintptr_t kRva_get_UniqueEffectID = 0xEB9B9F0u;
    static constexpr ::std::uintptr_t kRva_set_UniqueEffectID = 0xEB9BA00u;
    static constexpr ::std::uintptr_t kRva_get_InstanceEffectID = 0xEB9BA10u;
    static constexpr ::std::uintptr_t kRva_set_InstanceEffectID = 0xEB9BA20u;
    static constexpr ::std::uintptr_t kRva_get_EffectName = 0xEB9BA30u;
    static constexpr ::std::uintptr_t kRva_set_EffectName = 0xEB9BA40u;
    static constexpr ::std::uintptr_t kRva_get_UniqueEffectName = 0xEB9BA50u;
    static constexpr ::std::uintptr_t kRva_set_UniqueEffectName = 0xEB9BA60u;
    static constexpr ::std::uintptr_t kRva_get_IsManualTick = 0xEB9BA70u;
    static constexpr ::std::uintptr_t kRva_set_IsManualTick = 0xEB9BA80u;
    static constexpr ::std::uintptr_t kRva_get_IsActive = 0xEB9BA90u;
    static constexpr ::std::uintptr_t kRva_set_IsActive = 0xEB9BAA0u;
    static constexpr ::std::uintptr_t kRva_get_IsMazeSkillEffect = 0xEB9BAB0u;
    static constexpr ::std::uintptr_t kRva_set_IsMazeSkillEffect = 0xEB9BAC0u;
    static constexpr ::std::uintptr_t kRva_get_IsUIEffect = 0xEB9BAD0u;
    static constexpr ::std::uintptr_t kRva_set_IsUIEffect = 0xEB9BAE0u;
    static constexpr ::std::uintptr_t kRva_get_IsCRPEffect = 0xEB9BAF0u;
    static constexpr ::std::uintptr_t kRva_set_IsCRPEffect = 0xEB9BB00u;
    static constexpr ::std::uintptr_t kRva_set_GoRendererCache = 0xEB9BB10u;
    static constexpr ::std::uintptr_t kRva_get_GoRendererCache = 0xEB9B3B0u;
    static constexpr ::std::uintptr_t kRva_get_Behavior = 0xEB9BB60u;
    static constexpr ::std::uintptr_t kRva_set_Behavior = 0xEB9BB70u;
    static constexpr ::std::uintptr_t kRva_get_OverrideConfig = 0xEB9BBC0u;
    static constexpr ::std::uintptr_t kRva_get_IsReset = 0xEB9BC20u;
    static constexpr ::std::uintptr_t kRva_get_GameObject = 0xEB9BC80u;
    static constexpr ::std::uintptr_t kRva_set_GameObject = 0xEB9BC90u;
    static constexpr ::std::uintptr_t kRva_GetPathInHierarchy = 0xEB9BCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffect_TypeDefinitionIndex = 73081u;
#pragma pack(push, 1)
class MonoEffect : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean m_IsPreResetFinish_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_UniqueEffectID_k_u_BackingField; // 0x1C
    ::System::UInt32 m_InstanceEffectID_k_u_BackingField; // 0x20
    ::System::Int32 LatestTickFrame; // 0x24
    ::System::String* m_EffectName_k_u_BackingField; // 0x28
    ::System::String* m_UniqueEffectName_k_u_BackingField; // 0x30
    ::System::Boolean m_IsManualTick_k_u_BackingField; // 0x38
    ::System::Boolean m_IsActive_k_u_BackingField; // 0x39
    ::System::Boolean m_IsMazeSkillEffect_k_u_BackingField; // 0x3A
    ::System::Boolean m_IsUIEffect_k_u_BackingField; // 0x3B
    ::System::Boolean m_IsCRPEffect_k_u_BackingField; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::UnityEngine::GameObject* m_GameObject_k_u_BackingField; // 0x40
    ::RPG::Client::TriggerEffectParams* TriggerParams; // 0x48
    ::System::Single AdaptScale; // 0x50
    ::System::Single Delay; // 0x54
    ::UnityEngine::Vector3 LocalOffset; // 0x58
    ::UnityEngine::Vector3 LocalRotationOffset; // 0x64
    ::System::Single SelfTimeSlow; // 0x70
    ::UnityEngine::Vector3 LocalScale; // 0x74
    ::System::Single MaxLifeTime; // 0x80
    ::UnityEngine::Vector3 WorldOffset; // 0x84
    ::System::Boolean EnableSimulateTimeAlign; // 0x90
    ::System::Boolean EnablePOSM; // 0x91
    ::System::Boolean DontSyncCasterVisibility; // 0x92
    ::System::Boolean DontSyncCharaMatEffectVisibility; // 0x93
    ::System::Boolean DontSyncCharacterStealthState; // 0x94
    ::System::Boolean DontDisableIfAttachedIsDisabled; // 0x95
    ::System::Boolean DontSyncCasterDitherAlpha; // 0x96
    ::System::Boolean SyncVisibilityDitherAlpha; // 0x97
    ::System::Single SyncVisibilityDitherAlphaThreshold; // 0x98
    ::std::uint8_t _pad_0x9C[0x4];
    ::System::String* AttachPoint; // 0xA0
    ::System::Boolean HideOnTargetScaled; // 0xA8
    ::std::uint8_t _pad_0xA9[0x7];
    ::Il2CppArray<::System::String*>* RandomAttachPoints; // 0xB0
    ::System::Boolean ForceShow; // 0xB8
    ::System::Boolean FollowTimeScale; // 0xB9
    ::System::Boolean ShaderSimulationSpeedEnable; // 0xBA
    ::System::Boolean FollowEntityTimeScale; // 0xBB
    ::System::Boolean FollowEntityAnimVisualTimeScale; // 0xBC
    ::System::Boolean IsCrossMapLifeTime; // 0xBD
    ::System::Boolean DontFinishOnTargetEntityDie; // 0xBE
    ::System::Boolean EnableReplay; // 0xBF
    ::System::Boolean AutoHideIfTargetFreezed; // 0xC0
    ::std::uint8_t _pad_0xC1[0x7];
    ::Il2CppObject* m_AnimationList; // 0xC8
    ::Il2CppObject* m_AnimatorList; // 0xD0
    ::Il2CppObject* m_ParticleSystemList; // 0xD8
    ::Il2CppObject* m_TrailRenderList; // 0xE0
    ::Il2CppObject* m_LineRenderAnimList; // 0xE8
    ::UnityEngine::Object* EffectPrefab; // 0xF0
    ::UnityEngine::Transform* m_AttachTransformRef; // 0xF8
    ::RPG::Client::MonoEffectBehavior* m_Behavior; // 0x100
    ::System::Boolean m_IsInit; // 0x108
    ::std::uint8_t _tail_pad_0x109[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB9BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEB99D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEB99EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEB9A080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEB9A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xEB9A930u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xEB9A9E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_BeforeDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeforeDestroy { static constexpr ::std::uintptr_t rva = 0xEB9AA90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BeforeDestroy"; using Fn = Fn_BeforeDestroy; };
    ::System::Void BeforeDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_BEFOREDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_BEFOREDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BeforeDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PreReset = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PreReset { static constexpr ::std::uintptr_t rva = 0xEB9AC00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "PreReset"; using Fn = Fn_PreReset; };
    ::System::Boolean PreReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_PRERESET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_PRERESET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_PreReset() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsPreResetFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPreResetFinish { static constexpr ::std::uintptr_t rva = 0xEB9B030u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsPreResetFinish"; using Fn = Fn_get_IsPreResetFinish; };
    ::System::Boolean get_IsPreResetFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_GET_ISPRERESETFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_GET_ISPRERESETFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPreResetFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_IsPreResetFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPreResetFinish { static constexpr ::std::uintptr_t rva = 0xEB9B040u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_IsPreResetFinish"; using Fn = Fn_set_IsPreResetFinish; };
    ::System::Void set_IsPreResetFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_SET_ISPRERESETFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_SET_ISPRERESETFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IsPreResetFinish(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEB99DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLocalScale = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetLocalScale { static constexpr ::std::uintptr_t rva = 0xEB9B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalScale"; using Fn = Fn_SetLocalScale; };
    ::System::Void SetLocalScale(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_SETLOCALSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_SETLOCALSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLocalScale = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLocalScale { static constexpr ::std::uintptr_t rva = 0xEB9B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalScale"; using Fn = Fn_GetLocalScale; };
    ::UnityEngine::Vector3 GetLocalScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_GETLOCALSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_GETLOCALSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTargetEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SetTargetEntity { static constexpr ::std::uintptr_t rva = 0xEB9B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTargetEntity"; using Fn = Fn_SetTargetEntity; };
    ::System::Void SetTargetEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_SETTARGETENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_SETTARGETENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTargetEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTargetEntity { static constexpr ::std::uintptr_t rva = 0xEB9B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetEntity"; using Fn = Fn_GetTargetEntity; };
    ::RPG::GameCore::GameEntity* GetTargetEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_GETTARGETENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_GETTARGETENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCasterEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCasterEntity { static constexpr ::std::uintptr_t rva = 0xEB9B6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCasterEntity"; using Fn = Fn_GetCasterEntity; };
    ::RPG::GameCore::GameEntity* GetCasterEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_GETCASTERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_GETCASTERENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAttach = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAttach { static constexpr ::std::uintptr_t rva = 0xEB9B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttach"; using Fn = Fn_GetAttach; };
    ::UnityEngine::Transform* GetAttach(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_GETATTACH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_GETATTACH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTaskTimeScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetTaskTimeScale { static constexpr ::std::uintptr_t rva = 0xEB9B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTaskTimeScale"; using Fn = Fn_GetTaskTimeScale; };
    ::System::Single GetTaskTimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_GETTASKTIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_GETTASKTIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAfterFade = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAfterFade { static constexpr ::std::uintptr_t rva = 0xEB9B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAfterFade"; using Fn = Fn_IsAfterFade; };
    ::System::Boolean IsAfterFade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_ISAFTERFADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_ISAFTERFADE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAfterFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAfterFinish { static constexpr ::std::uintptr_t rva = 0xEB9B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAfterFinish"; using Fn = Fn_IsAfterFinish; };
    ::System::Boolean IsAfterFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_ISAFTERFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_ISAFTERFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRemoved = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsRemoved { static constexpr ::std::uintptr_t rva = 0xEB9B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRemoved"; using Fn = Fn_IsRemoved; };
    ::System::Boolean IsRemoved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_ISREMOVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_ISREMOVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsCanRevive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCanRevive { static constexpr ::std::uintptr_t rva = 0xEB9B990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCanRevive"; using Fn = Fn_IsCanRevive; };
    ::System::Boolean IsCanRevive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_ISCANREVIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_ISCANREVIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UniqueEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueEffectID { static constexpr ::std::uintptr_t rva = 0xEB9B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueEffectID"; using Fn = Fn_get_UniqueEffectID; };
    ::System::UInt32 get_UniqueEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_GET_UNIQUEEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_GET_UNIQUEEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UniqueEffectID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UniqueEffectID { static constexpr ::std::uintptr_t rva = 0xEB9BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UniqueEffectID"; using Fn = Fn_set_UniqueEffectID; };
    ::System::Void set_UniqueEffectID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_SET_UNIQUEEFFECTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_SET_UNIQUEEFFECTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InstanceEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InstanceEffectID { static constexpr ::std::uintptr_t rva = 0xEB9BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceEffectID"; using Fn = Fn_get_InstanceEffectID; };
    ::System::UInt32 get_InstanceEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_GET_INSTANCEEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_GET_INSTANCEEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InstanceEffectID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_InstanceEffectID { static constexpr ::std::uintptr_t rva = 0xEB9BA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceEffectID"; using Fn = Fn_set_InstanceEffectID; };
    ::System::Void set_InstanceEffectID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_SET_INSTANCEEFFECTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_SET_INSTANCEEFFECTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffectName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectName { static constexpr ::std::uintptr_t rva = 0xEB9BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectName"; using Fn = Fn_get_EffectName; };
    ::System::String* get_EffectName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_GET_EFFECTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_GET_EFFECTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_EffectName { static constexpr ::std::uintptr_t rva = 0xEB9BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectName"; using Fn = Fn_set_EffectName; };
    ::System::Void set_EffectName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_SET_EFFECTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_SET_EFFECTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UniqueEffectName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UniqueEffectName { static constexpr ::std::uintptr_t rva = 0xEB9BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UniqueEffectName"; using Fn = Fn_get_UniqueEffectName; };
    ::System::String* get_UniqueEffectName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_GET_UNIQUEEFFECTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_GET_UNIQUEEFFECTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UniqueEffectName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UniqueEffectName { static constexpr ::std::uintptr_t rva = 0xEB9BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UniqueEffectName"; using Fn = Fn_set_UniqueEffectName; };
    ::System::Void set_UniqueEffectName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_SET_UNIQUEEFFECTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_SET_UNIQUEEFFECTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsManualTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsManualTick { static constexpr ::std::uintptr_t rva = 0xEB9BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsManualTick"; using Fn = Fn_get_IsManualTick; };
    ::System::Boolean get_IsManualTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_GET_ISMANUALTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_GET_ISMANUALTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsManualTick = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsManualTick { static constexpr ::std::uintptr_t rva = 0xEB9BA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsManualTick"; using Fn = Fn_set_IsManualTick; };
    ::System::Void set_IsManualTick(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_SET_ISMANUALTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_SET_ISMANUALTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActive { static constexpr ::std::uintptr_t rva = 0xEB9BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActive"; using Fn = Fn_get_IsActive; };
    ::System::Boolean get_IsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_GET_ISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_GET_ISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActive { static constexpr ::std::uintptr_t rva = 0xEB9BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActive"; using Fn = Fn_set_IsActive; };
    ::System::Void set_IsActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_SET_ISACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_SET_ISACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsMazeSkillEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMazeSkillEffect { static constexpr ::std::uintptr_t rva = 0xEB9BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMazeSkillEffect"; using Fn = Fn_get_IsMazeSkillEffect; };
    ::System::Boolean get_IsMazeSkillEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_GET_ISMAZESKILLEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_GET_ISMAZESKILLEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsMazeSkillEffect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsMazeSkillEffect { static constexpr ::std::uintptr_t rva = 0xEB9BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsMazeSkillEffect"; using Fn = Fn_set_IsMazeSkillEffect; };
    ::System::Void set_IsMazeSkillEffect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_SET_ISMAZESKILLEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_SET_ISMAZESKILLEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUIEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUIEffect { static constexpr ::std::uintptr_t rva = 0xEB9BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUIEffect"; using Fn = Fn_get_IsUIEffect; };
    ::System::Boolean get_IsUIEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_GET_ISUIEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_GET_ISUIEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUIEffect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUIEffect { static constexpr ::std::uintptr_t rva = 0xEB9BAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUIEffect"; using Fn = Fn_set_IsUIEffect; };
    ::System::Void set_IsUIEffect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_SET_ISUIEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_SET_ISUIEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCRPEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCRPEffect { static constexpr ::std::uintptr_t rva = 0xEB9BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCRPEffect"; using Fn = Fn_get_IsCRPEffect; };
    ::System::Boolean get_IsCRPEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_GET_ISCRPEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_GET_ISCRPEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCRPEffect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCRPEffect { static constexpr ::std::uintptr_t rva = 0xEB9BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCRPEffect"; using Fn = Fn_set_IsCRPEffect; };
    ::System::Void set_IsCRPEffect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_SET_ISCRPEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_SET_ISCRPEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_GoRendererCache = ::System::Void (*)(void*, ::DEBEAKKOHLN*, const ::MethodInfo*);
    struct Hook_set_GoRendererCache { static constexpr ::std::uintptr_t rva = 0xEB9BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GoRendererCache"; using Fn = Fn_set_GoRendererCache; };
    ::System::Void set_GoRendererCache(::DEBEAKKOHLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_SET_GORENDERERCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEBEAKKOHLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_SET_GORENDERERCACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GoRendererCache = ::DEBEAKKOHLN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoRendererCache { static constexpr ::std::uintptr_t rva = 0xEB9B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoRendererCache"; using Fn = Fn_get_GoRendererCache; };
    ::DEBEAKKOHLN* get_GoRendererCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_GET_GORENDERERCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEBEAKKOHLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_GET_GORENDERERCACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Behavior = ::RPG::Client::MonoEffectBehavior* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Behavior { static constexpr ::std::uintptr_t rva = 0xEB9BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Behavior"; using Fn = Fn_get_Behavior; };
    ::RPG::Client::MonoEffectBehavior* get_Behavior(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_GET_BEHAVIOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectBehavior* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_GET_BEHAVIOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Behavior = ::System::Void (*)(void*, ::RPG::Client::MonoEffectBehavior*, const ::MethodInfo*);
    struct Hook_set_Behavior { static constexpr ::std::uintptr_t rva = 0xEB9BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Behavior"; using Fn = Fn_set_Behavior; };
    ::System::Void set_Behavior(::RPG::Client::MonoEffectBehavior* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_SET_BEHAVIOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffectBehavior*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_SET_BEHAVIOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OverrideConfig = ::RPG::GameCore::OverrideMonoEffectConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideConfig { static constexpr ::std::uintptr_t rva = 0xEB9BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideConfig"; using Fn = Fn_get_OverrideConfig; };
    ::RPG::GameCore::OverrideMonoEffectConfig* get_OverrideConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_GET_OVERRIDECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::OverrideMonoEffectConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_GET_OVERRIDECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReset = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReset { static constexpr ::std::uintptr_t rva = 0xEB9BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReset"; using Fn = Fn_get_IsReset; };
    ::System::Boolean get_IsReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_GET_ISRESET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_GET_ISRESET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameObject { static constexpr ::std::uintptr_t rva = 0xEB9BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameObject"; using Fn = Fn_get_GameObject; };
    ::UnityEngine::GameObject* get_GameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_GET_GAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_GET_GAMEOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameObject = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_GameObject { static constexpr ::std::uintptr_t rva = 0xEB9BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameObject"; using Fn = Fn_set_GameObject; };
    ::System::Void set_GameObject(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_SET_GAMEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_SET_GAMEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPathInHierarchy = ::System::String* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetPathInHierarchy { static constexpr ::std::uintptr_t rva = 0xEB9BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPathInHierarchy"; using Fn = Fn_GetPathInHierarchy; };
    static ::System::String* GetPathInHierarchy(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECT_GETPATHINHIERARCHY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECT_GETPATHINHIERARCHY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffect) == 0x110, "MonoEffect size mismatch");
static_assert(offsetof(MonoEffect, m_IsPreResetFinish_k_u_BackingField) == 0x18, "MonoEffect.m_IsPreResetFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoEffect, m_UniqueEffectID_k_u_BackingField) == 0x1C, "MonoEffect.m_UniqueEffectID_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoEffect, m_InstanceEffectID_k_u_BackingField) == 0x20, "MonoEffect.m_InstanceEffectID_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoEffect, LatestTickFrame) == 0x24, "MonoEffect.LatestTickFrame offset mismatch");
static_assert(offsetof(MonoEffect, m_EffectName_k_u_BackingField) == 0x28, "MonoEffect.m_EffectName_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoEffect, m_UniqueEffectName_k_u_BackingField) == 0x30, "MonoEffect.m_UniqueEffectName_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoEffect, m_IsManualTick_k_u_BackingField) == 0x38, "MonoEffect.m_IsManualTick_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoEffect, m_IsActive_k_u_BackingField) == 0x39, "MonoEffect.m_IsActive_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoEffect, m_IsMazeSkillEffect_k_u_BackingField) == 0x3A, "MonoEffect.m_IsMazeSkillEffect_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoEffect, m_IsUIEffect_k_u_BackingField) == 0x3B, "MonoEffect.m_IsUIEffect_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoEffect, m_IsCRPEffect_k_u_BackingField) == 0x3C, "MonoEffect.m_IsCRPEffect_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoEffect, m_GameObject_k_u_BackingField) == 0x40, "MonoEffect.m_GameObject_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoEffect, TriggerParams) == 0x48, "MonoEffect.TriggerParams offset mismatch");
static_assert(offsetof(MonoEffect, AdaptScale) == 0x50, "MonoEffect.AdaptScale offset mismatch");
static_assert(offsetof(MonoEffect, Delay) == 0x54, "MonoEffect.Delay offset mismatch");
static_assert(offsetof(MonoEffect, LocalOffset) == 0x58, "MonoEffect.LocalOffset offset mismatch");
static_assert(offsetof(MonoEffect, LocalRotationOffset) == 0x64, "MonoEffect.LocalRotationOffset offset mismatch");
static_assert(offsetof(MonoEffect, SelfTimeSlow) == 0x70, "MonoEffect.SelfTimeSlow offset mismatch");
static_assert(offsetof(MonoEffect, LocalScale) == 0x74, "MonoEffect.LocalScale offset mismatch");
static_assert(offsetof(MonoEffect, MaxLifeTime) == 0x80, "MonoEffect.MaxLifeTime offset mismatch");
static_assert(offsetof(MonoEffect, WorldOffset) == 0x84, "MonoEffect.WorldOffset offset mismatch");
static_assert(offsetof(MonoEffect, EnableSimulateTimeAlign) == 0x90, "MonoEffect.EnableSimulateTimeAlign offset mismatch");
static_assert(offsetof(MonoEffect, EnablePOSM) == 0x91, "MonoEffect.EnablePOSM offset mismatch");
static_assert(offsetof(MonoEffect, DontSyncCasterVisibility) == 0x92, "MonoEffect.DontSyncCasterVisibility offset mismatch");
static_assert(offsetof(MonoEffect, DontSyncCharaMatEffectVisibility) == 0x93, "MonoEffect.DontSyncCharaMatEffectVisibility offset mismatch");
static_assert(offsetof(MonoEffect, DontSyncCharacterStealthState) == 0x94, "MonoEffect.DontSyncCharacterStealthState offset mismatch");
static_assert(offsetof(MonoEffect, DontDisableIfAttachedIsDisabled) == 0x95, "MonoEffect.DontDisableIfAttachedIsDisabled offset mismatch");
static_assert(offsetof(MonoEffect, DontSyncCasterDitherAlpha) == 0x96, "MonoEffect.DontSyncCasterDitherAlpha offset mismatch");
static_assert(offsetof(MonoEffect, SyncVisibilityDitherAlpha) == 0x97, "MonoEffect.SyncVisibilityDitherAlpha offset mismatch");
static_assert(offsetof(MonoEffect, SyncVisibilityDitherAlphaThreshold) == 0x98, "MonoEffect.SyncVisibilityDitherAlphaThreshold offset mismatch");
static_assert(offsetof(MonoEffect, AttachPoint) == 0xA0, "MonoEffect.AttachPoint offset mismatch");
static_assert(offsetof(MonoEffect, HideOnTargetScaled) == 0xA8, "MonoEffect.HideOnTargetScaled offset mismatch");
static_assert(offsetof(MonoEffect, RandomAttachPoints) == 0xB0, "MonoEffect.RandomAttachPoints offset mismatch");
static_assert(offsetof(MonoEffect, ForceShow) == 0xB8, "MonoEffect.ForceShow offset mismatch");
static_assert(offsetof(MonoEffect, FollowTimeScale) == 0xB9, "MonoEffect.FollowTimeScale offset mismatch");
static_assert(offsetof(MonoEffect, ShaderSimulationSpeedEnable) == 0xBA, "MonoEffect.ShaderSimulationSpeedEnable offset mismatch");
static_assert(offsetof(MonoEffect, FollowEntityTimeScale) == 0xBB, "MonoEffect.FollowEntityTimeScale offset mismatch");
static_assert(offsetof(MonoEffect, FollowEntityAnimVisualTimeScale) == 0xBC, "MonoEffect.FollowEntityAnimVisualTimeScale offset mismatch");
static_assert(offsetof(MonoEffect, IsCrossMapLifeTime) == 0xBD, "MonoEffect.IsCrossMapLifeTime offset mismatch");
static_assert(offsetof(MonoEffect, DontFinishOnTargetEntityDie) == 0xBE, "MonoEffect.DontFinishOnTargetEntityDie offset mismatch");
static_assert(offsetof(MonoEffect, EnableReplay) == 0xBF, "MonoEffect.EnableReplay offset mismatch");
static_assert(offsetof(MonoEffect, AutoHideIfTargetFreezed) == 0xC0, "MonoEffect.AutoHideIfTargetFreezed offset mismatch");
static_assert(offsetof(MonoEffect, m_AnimationList) == 0xC8, "MonoEffect.m_AnimationList offset mismatch");
static_assert(offsetof(MonoEffect, m_AnimatorList) == 0xD0, "MonoEffect.m_AnimatorList offset mismatch");
static_assert(offsetof(MonoEffect, m_ParticleSystemList) == 0xD8, "MonoEffect.m_ParticleSystemList offset mismatch");
static_assert(offsetof(MonoEffect, m_TrailRenderList) == 0xE0, "MonoEffect.m_TrailRenderList offset mismatch");
static_assert(offsetof(MonoEffect, m_LineRenderAnimList) == 0xE8, "MonoEffect.m_LineRenderAnimList offset mismatch");
static_assert(offsetof(MonoEffect, EffectPrefab) == 0xF0, "MonoEffect.EffectPrefab offset mismatch");
static_assert(offsetof(MonoEffect, m_AttachTransformRef) == 0xF8, "MonoEffect.m_AttachTransformRef offset mismatch");
static_assert(offsetof(MonoEffect, m_Behavior) == 0x100, "MonoEffect.m_Behavior offset mismatch");
static_assert(offsetof(MonoEffect, m_IsInit) == 0x108, "MonoEffect.m_IsInit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
