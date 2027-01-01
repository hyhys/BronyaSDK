#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModifierInstance.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierHitEffectStacking.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xF9E9560)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_OVERRIDEONHITEFFECT_OFFSET UNITYSDK_OFFSET(0xF9E6990)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ATTACHEFFECT_OFFSET UNITYSDK_OFFSET(0xF9E6A80)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_DETACHEFFECT_OFFSET UNITYSDK_OFFSET(0xF9E73F0)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_REATTACHEFFECTTARGET_OFFSET UNITYSDK_OFFSET(0xF9E7BD0)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_TRYATTACHMUTEXEFFECTS_OFFSET UNITYSDK_OFFSET(0xF9E81A0)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_EVALUATEMVECTOR3_OFFSET UNITYSDK_OFFSET(0xF9E8880)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_BINDBEHAVIORFLAGEFFECTS_OFFSET UNITYSDK_OFFSET(0xF9E89E0)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_TRIGGEREFFECT_OFFSET UNITYSDK_OFFSET(0xF9E9010)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_TRYREMOVEASYNCLOADINGEFFECT_OFFSET UNITYSDK_OFFSET(0xF9E7740)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_TRYUPDATEASYNCLOADINGEFFECTTARGET_OFFSET UNITYSDK_OFFSET(0xF9E7EF0)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ONASYNCLOADEFFECTFINISH_OFFSET UNITYSDK_OFFSET(0xF9E93A0)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GETOWNERABILITYCOMPONENT_OFFSET UNITYSDK_OFFSET(0xF9E8830)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF9E9F90)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GETOWNER_OFFSET UNITYSDK_OFFSET(0xF9EA360)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_DESTROY_OFFSET UNITYSDK_OFFSET(0xF9EA220)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ONACTIVATE_OFFSET UNITYSDK_OFFSET(0xF9EA970)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ONADDED_OFFSET UNITYSDK_OFFSET(0xF9EACE0)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ONMODIFIERCASTERCHANGED_OFFSET UNITYSDK_OFFSET(0xF9EAD50)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ONSTACK_OFFSET UNITYSDK_OFFSET(0xF9EABB0)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_UNSTACK_OFFSET UNITYSDK_OFFSET(0xF9EADA0)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_HASEVENT_OFFSET UNITYSDK_OFFSET(0xF9EAEF0)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_EXECUTEEVENT_OFFSET UNITYSDK_OFFSET(0xF9EAB20)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_CONTAINSBEHAVIORFLAG_OFFSET UNITYSDK_OFFSET(0xF9EAF60)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_TICK_OFFSET UNITYSDK_OFFSET(0xF9EAFF0)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_STACKPROPERTY_OFFSET UNITYSDK_OFFSET(0xF9EB350)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_SETMODIFIERCLIENTONLY_OFFSET UNITYSDK_OFFSET(0xF9EB430)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ADDUNSTACKMODIFIER_OFFSET UNITYSDK_OFFSET(0xF9EB480)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_REMOVEUNSTACKMODIFIER_OFFSET UNITYSDK_OFFSET(0xF9EB5A0)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GENADVENTUREMODIFIERINSTANCEID_OFFSET UNITYSDK_OFFSET(0xF9E9F40)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ADDGLOBALWEAKNESS_OFFSET UNITYSDK_OFFSET(0xF9EB6E0)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_OVERRIDEBEHAVIORFLAGPARAM_OFFSET UNITYSDK_OFFSET(0xF9EB820)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ADDADVFEATUREPARAM_OFFSET UNITYSDK_OFFSET(0xF9EB880)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GETADVFEATUREPARAM_OFFSET UNITYSDK_OFFSET(0xF9EB940)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ONMODIFIERDESTROY_OFFSET UNITYSDK_OFFSET(0xF9EA3C0)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_SETUPSEQUENCE_OFFSET UNITYSDK_OFFSET(0xF9E9DA0)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_POPSTACKEDPROPERTIES_OFFSET UNITYSDK_OFFSET(0xF9EADF0)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF9EBA20)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF9EBA30)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GET_ISCOUNTDOWNAFTERBATTLE_OFFSET UNITYSDK_OFFSET(0xF9EBAF0)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xF9EBB10)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GET_CURRENTLIFE_OFFSET UNITYSDK_OFFSET(0xF9EB2F0)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_SET_CURRENTLIFE_OFFSET UNITYSDK_OFFSET(0xF9E9EC0)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GET_CASTER_OFFSET UNITYSDK_OFFSET(0xF9E7390)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GET_OVERRIDEALERTLEVEL_OFFSET UNITYSDK_OFFSET(0xF9EBB20)
#define RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_SET_OVERRIDEALERTLEVEL_OFFSET UNITYSDK_OFFSET(0xF9EBB30)

namespace RPG::GameCore {
namespace offsets {
struct AdventureModifierInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56703u;
    static constexpr ::std::size_t kSize = 0x120u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ModifierTaskList = 0xA0u;
    static constexpr ::std::size_t kField_m_EventSequenceArr = 0xA8u;
    static constexpr ::std::size_t kField_m_OwnerAbilityComponent = 0xB0u;
    static constexpr ::std::size_t kField_m_AsycLoadingEffects = 0xB8u;
    static constexpr ::std::size_t kField_m_UnStackByModifierList = 0xC0u;
    static constexpr ::std::size_t kField_m_FeatureParams = 0xC8u;
    static constexpr ::std::size_t kField_m_SpecifiedCaster = 0xD0u;
    static constexpr ::std::size_t kField_m_ConfigRef = 0xD8u;
    static constexpr ::std::size_t kField_m_StackPropertyList = 0xE0u;
    static constexpr ::std::size_t kField_BindingAffectedEntities = 0xE8u;
    static constexpr ::std::size_t kField_BuffID = 0xF0u;
    static constexpr ::std::size_t kField_m_HitEffectOverride = 0xF4u;
    static constexpr ::std::size_t kField_m_Level = 0xF8u;
    static constexpr ::std::size_t kField_ModifierInstanceID = 0xFCu;
    static constexpr ::std::size_t kField_m_OverrideAlertLevel_k_u_BackingField = 0x100u;
    static constexpr ::std::size_t kField_SkillSeqID = 0x108u;
    static constexpr ::std::size_t kField_m_HitEffectStacking = 0x10Cu;
    static constexpr ::std::size_t kField_IsClientOnly = 0x110u;
    static constexpr ::std::size_t kField_m_AddGlobalWeakness = 0x111u;
    static constexpr ::std::size_t kField_ServerSynced = 0x112u;
    static constexpr ::std::size_t kField_InitLifeTime = 0x114u;
    static constexpr ::std::size_t kField_m_LifeAccumulated = 0x118u;
    static constexpr ::std::size_t kField_m_LifeLimitation = 0x11Cu;
    static constexpr ::std::uint32_t kStatic_AdventureModifierInstanceCount = 0x6710u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF9E9560u;
    static constexpr ::std::uintptr_t kRva_OverrideOnHitEffect = 0xF9E6990u;
    static constexpr ::std::uintptr_t kRva_AttachEffect = 0xF9E6A80u;
    static constexpr ::std::uintptr_t kRva_DetachEffect = 0xF9E73F0u;
    static constexpr ::std::uintptr_t kRva_ReattachEffectTarget = 0xF9E7BD0u;
    static constexpr ::std::uintptr_t kRva_m_TryAttachMutexEffects = 0xF9E81A0u;
    static constexpr int kSlot_m_TryAttachMutexEffects = 21;
    static constexpr ::std::uintptr_t kRva_m_EvaluateMVector3 = 0xF9E8880u;
    static constexpr ::std::uintptr_t kRva_m_BindBehaviorFlagEffects = 0xF9E89E0u;
    static constexpr ::std::uintptr_t kRva_m_TriggerEffect = 0xF9E9010u;
    static constexpr ::std::uintptr_t kRva_m_TryRemoveAsyncLoadingEffect = 0xF9E7740u;
    static constexpr ::std::uintptr_t kRva_m_TryUpdateAsyncLoadingEffectTarget = 0xF9E7EF0u;
    static constexpr ::std::uintptr_t kRva_m_OnAsyncLoadEffectFinish = 0xF9E93A0u;
    static constexpr ::std::uintptr_t kRva_GetOwnerAbilityComponent = 0xF9E8830u;
    static constexpr int kSlot_GetOwnerAbilityComponent = 22;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF9E9F90u;
    static constexpr int kSlot_Dispose = 23;
    static constexpr ::std::uintptr_t kRva_GetOwner = 0xF9EA360u;
    static constexpr ::std::uintptr_t kRva_Destroy = 0xF9EA220u;
    static constexpr int kSlot_Destroy = 25;
    static constexpr ::std::uintptr_t kRva_OnActivate = 0xF9EA970u;
    static constexpr int kSlot_OnActivate = 27;
    static constexpr ::std::uintptr_t kRva_OnAdded = 0xF9EACE0u;
    static constexpr int kSlot_OnAdded = 26;
    static constexpr ::std::uintptr_t kRva_OnModifierCasterChanged = 0xF9EAD50u;
    static constexpr int kSlot_OnModifierCasterChanged = 30;
    static constexpr ::std::uintptr_t kRva_OnStack = 0xF9EABB0u;
    static constexpr int kSlot_OnStack = 28;
    static constexpr ::std::uintptr_t kRva_UnStack = 0xF9EADA0u;
    static constexpr int kSlot_UnStack = 29;
    static constexpr ::std::uintptr_t kRva_HasEvent = 0xF9EAEF0u;
    static constexpr ::std::uintptr_t kRva_ExecuteEvent = 0xF9EAB20u;
    static constexpr ::std::uintptr_t kRva_ContainsBehaviorFlag = 0xF9EAF60u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF9EAFF0u;
    static constexpr int kSlot_Tick = 24;
    static constexpr ::std::uintptr_t kRva_StackProperty = 0xF9EB350u;
    static constexpr ::std::uintptr_t kRva_SetModifierClientOnly = 0xF9EB430u;
    static constexpr ::std::uintptr_t kRva_AddUnStackModifier = 0xF9EB480u;
    static constexpr ::std::uintptr_t kRva_RemoveUnStackModifier = 0xF9EB5A0u;
    static constexpr ::std::uintptr_t kRva_GenAdventureModifierInstanceID = 0xF9E9F40u;
    static constexpr ::std::uintptr_t kRva_AddGlobalWeakness = 0xF9EB6E0u;
    static constexpr ::std::uintptr_t kRva_OverrideBehaviorFlagParam = 0xF9EB820u;
    static constexpr ::std::uintptr_t kRva_AddAdvFeatureParam = 0xF9EB880u;
    static constexpr ::std::uintptr_t kRva_GetAdvFeatureParam = 0xF9EB940u;
    static constexpr ::std::uintptr_t kRva_m_OnModifierDestroy = 0xF9EA3C0u;
    static constexpr ::std::uintptr_t kRva_m_SetupSequence = 0xF9E9DA0u;
    static constexpr ::std::uintptr_t kRva_m_PopStackedProperties = 0xF9EADF0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF9EBA20u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xF9EBA30u;
    static constexpr ::std::uintptr_t kRva_get_IsCountDownAfterBattle = 0xF9EBAF0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xF9EBB10u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLife = 0xF9EB2F0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentLife = 0xF9E9EC0u;
    static constexpr ::std::uintptr_t kRva_get_Caster = 0xF9E7390u;
    static constexpr ::std::uintptr_t kRva_get_OverrideAlertLevel = 0xF9EBB20u;
    static constexpr ::std::uintptr_t kRva_set_OverrideAlertLevel = 0xF9EBB30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureModifierInstance_TypeDefinitionIndex = 56703u;
#pragma pack(push, 1)
class AdventureModifierInstance : public ::RPG::GameCore::BaseModifierInstance {
public:
    using StackPropertySlot = ::RPG::GameCore::AdventureModifierInstance__StackPropertySlot;
    using u_u_c_u_DisplayClass1_0 = ::RPG::GameCore::AdventureModifierInstance__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::GameCore::AdventureModifierInstance__u_u_c_u_DisplayClass4_0;
    ::KFELGAIGHAP* m_ModifierTaskList; // 0xA0
    ::Il2CppArray<::KFELGAIGHAP*>* m_EventSequenceArr; // 0xA8
    ::RPG::GameCore::AdventureAbilityComponent* m_OwnerAbilityComponent; // 0xB0
    ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GameEntity*>* m_AsycLoadingEffects; // 0xB8
    ::Il2CppList<::RPG::GameCore::AdventureModifierInstance*>* m_UnStackByModifierList; // 0xC0
    ::Il2CppDictionary<::RPG::GameCore::AdventureModifierBehaviorFlag, ::PAJHIBDCGDG*>* m_FeatureParams; // 0xC8
    ::RPG::GameCore::GameEntity* m_SpecifiedCaster; // 0xD0
    ::RPG::GameCore::AdventureModifierConfig* m_ConfigRef; // 0xD8
    ::Il2CppList<::RPG::GameCore::AdventureModifierInstance__StackPropertySlot>* m_StackPropertyList; // 0xE0
    ::Il2CppList<::RPG::GameCore::GameEntity*>* BindingAffectedEntities; // 0xE8
    ::System::UInt32 BuffID; // 0xF0
    ::System::Int32 m_HitEffectOverride; // 0xF4
    ::System::UInt32 m_Level; // 0xF8
    ::System::UInt32 ModifierInstanceID; // 0xFC
    ::std::uint8_t m_OverrideAlertLevel_k_u_BackingField[0x8]; // 0x100 (opaque: System.Nullable<RPG.GameCore.AdventureBehaviorClampAlertLevel>)
    ::System::UInt32 SkillSeqID; // 0x108
    ::RPG::GameCore::ModifierHitEffectStacking m_HitEffectStacking; // 0x10C
    ::System::Boolean IsClientOnly; // 0x110
    ::System::Boolean m_AddGlobalWeakness; // 0x111
    ::System::Boolean ServerSynced; // 0x112
    ::std::uint8_t _pad_0x113[0x1];
    ::System::Single InitLifeTime; // 0x114
    ::System::Single m_LifeAccumulated; // 0x118
    ::System::Single m_LifeLimitation; // 0x11C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_AdventureModifierInstanceCount() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(AdventureModifierInstance_TypeDefinitionIndex, 0x6710u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::AdventureModifierConfig*, ::RPG::GameCore::AdventureAbilityComponent*, ::HPICNGFLLCA*, ::System::UInt32, ::RPG::GameCore::AdventureModifierInitParams*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF9E9560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::RPG::GameCore::AdventureModifierConfig* a2, ::RPG::GameCore::AdventureAbilityComponent* a3, ::HPICNGFLLCA* a4, ::System::UInt32 a5, ::RPG::GameCore::AdventureModifierInitParams* a6, ::RPG::GameCore::GameEntity* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::AdventureModifierConfig*, ::RPG::GameCore::AdventureAbilityComponent*, ::HPICNGFLLCA*, ::System::UInt32, ::RPG::GameCore::AdventureModifierInitParams*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_OverrideOnHitEffect = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Boolean, ::RPG::MVector3, ::RPG::GameCore::ModifierHitEffectStacking, const ::MethodInfo*);
    struct Hook_OverrideOnHitEffect { static constexpr ::std::uintptr_t rva = 0xF9E6990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideOnHitEffect"; using Fn = Fn_OverrideOnHitEffect; };
    ::System::Void OverrideOnHitEffect(::System::String* a1, ::System::Int32 a2, ::System::Boolean a3, ::RPG::MVector3 a4, ::RPG::GameCore::ModifierHitEffectStacking a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_OVERRIDEONHITEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Boolean, ::RPG::MVector3, ::RPG::GameCore::ModifierHitEffectStacking, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_OVERRIDEONHITEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AttachEffect = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::String*, ::RPG::MVector3, ::RPG::MVector3, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>*, ::RPG::GameCore::EffectMutexType, ::System::Single, ::System::Int32, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_AttachEffect { static constexpr ::std::uintptr_t rva = 0xF9E6A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttachEffect"; using Fn = Fn_AttachEffect; };
    ::System::Void AttachEffect(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::System::String* a3, ::RPG::MVector3 a4, ::RPG::MVector3 a5, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>* a6, ::RPG::GameCore::EffectMutexType a7, ::System::Single a8, ::System::Int32 a9, ::System::Single a10, ::System::String* a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ATTACHEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::String*, ::RPG::MVector3, ::RPG::MVector3, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>*, ::RPG::GameCore::EffectMutexType, ::System::Single, ::System::Int32, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ATTACHEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_DetachEffect = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DetachEffect { static constexpr ::std::uintptr_t rva = 0xF9E73F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachEffect"; using Fn = Fn_DetachEffect; };
    ::System::Void DetachEffect(::System::String* a1, ::RPG::GameCore::GameEntity* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_DETACHEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_DETACHEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ReattachEffectTarget = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReattachEffectTarget { static constexpr ::std::uintptr_t rva = 0xF9E7BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReattachEffectTarget"; using Fn = Fn_ReattachEffectTarget; };
    ::System::Void ReattachEffectTarget(::System::String* a1, ::RPG::GameCore::GameEntity* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_REATTACHEFFECTTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_REATTACHEFFECTTARGET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_TryAttachMutexEffects = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::BaseModifierInstance__ModifierEffectData*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_TryAttachMutexEffects { static constexpr ::std::uintptr_t rva = 0xF9E81A0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "_TryAttachMutexEffects"; using Fn = Fn_m_TryAttachMutexEffects; };
    ::System::Void m_TryAttachMutexEffects(::Il2CppList<::RPG::GameCore::BaseModifierInstance__ModifierEffectData*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_TRYATTACHMUTEXEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::BaseModifierInstance__ModifierEffectData*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_TRYATTACHMUTEXEFFECTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_m_TryAttachMutexEffects(::Il2CppList<::RPG::GameCore::BaseModifierInstance__ModifierEffectData*>* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_m_EvaluateMVector3 = ::RPG::MVector3 (*)(void*, ::RPG::GameCore::DynamicVector3*, const ::MethodInfo*);
    struct Hook_m_EvaluateMVector3 { static constexpr ::std::uintptr_t rva = 0xF9E8880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EvaluateMVector3"; using Fn = Fn_m_EvaluateMVector3; };
    ::RPG::MVector3 m_EvaluateMVector3(::RPG::GameCore::DynamicVector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_EVALUATEMVECTOR3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::RPG::GameCore::DynamicVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_EVALUATEMVECTOR3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindBehaviorFlagEffects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BindBehaviorFlagEffects { static constexpr ::std::uintptr_t rva = 0xF9E89E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindBehaviorFlagEffects"; using Fn = Fn_m_BindBehaviorFlagEffects; };
    ::System::Void m_BindBehaviorFlagEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_BINDBEHAVIORFLAGEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_BINDBEHAVIORFLAGEFFECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerEffect = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::String*, ::RPG::MVector3, ::RPG::MVector3, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>*, ::RPG::GameCore::EffectMutexType, ::System::Single, ::System::Int32, ::System::Single, ::System::String*, const ::MethodInfo*);
    struct Hook_m_TriggerEffect { static constexpr ::std::uintptr_t rva = 0xF9E9010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerEffect"; using Fn = Fn_m_TriggerEffect; };
    ::System::Void m_TriggerEffect(::RPG::GameCore::GameEntity* a1, ::System::String* a2, ::System::String* a3, ::RPG::MVector3 a4, ::RPG::MVector3 a5, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>* a6, ::RPG::GameCore::EffectMutexType a7, ::System::Single a8, ::System::Int32 a9, ::System::Single a10, ::System::String* a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_TRIGGEREFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, ::System::String*, ::RPG::MVector3, ::RPG::MVector3, ::Il2CppArray<::RPG::GameCore::MonoEffectFlag>*, ::RPG::GameCore::EffectMutexType, ::System::Single, ::System::Int32, ::System::Single, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_TRIGGEREFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_m_TryRemoveAsyncLoadingEffect = ::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_TryRemoveAsyncLoadingEffect { static constexpr ::std::uintptr_t rva = 0xF9E7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRemoveAsyncLoadingEffect"; using Fn = Fn_m_TryRemoveAsyncLoadingEffect; };
    ::System::Boolean m_TryRemoveAsyncLoadingEffect(::System::String* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_TRYREMOVEASYNCLOADINGEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_TRYREMOVEASYNCLOADINGEFFECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryUpdateAsyncLoadingEffectTarget = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_TryUpdateAsyncLoadingEffectTarget { static constexpr ::std::uintptr_t rva = 0xF9E7EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryUpdateAsyncLoadingEffectTarget"; using Fn = Fn_m_TryUpdateAsyncLoadingEffectTarget; };
    ::System::Void m_TryUpdateAsyncLoadingEffectTarget(::System::String* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_TRYUPDATEASYNCLOADINGEFFECTTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_TRYUPDATEASYNCLOADINGEFFECTTARGET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnAsyncLoadEffectFinish = ::System::Void (*)(void*, ::RPG::GameCore::BaseModifierInstance__ModifierEffectData*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_m_OnAsyncLoadEffectFinish { static constexpr ::std::uintptr_t rva = 0xF9E93A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAsyncLoadEffectFinish"; using Fn = Fn_m_OnAsyncLoadEffectFinish; };
    ::System::Void m_OnAsyncLoadEffectFinish(::RPG::GameCore::BaseModifierInstance__ModifierEffectData* a1, ::RPG::Client::MonoEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ONASYNCLOADEFFECTFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BaseModifierInstance__ModifierEffectData*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ONASYNCLOADEFFECTFINISH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOwnerAbilityComponent = ::RPG::GameCore::GameComponentBase* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOwnerAbilityComponent { static constexpr ::std::uintptr_t rva = 0xF9E8830u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GetOwnerAbilityComponent"; using Fn = Fn_GetOwnerAbilityComponent; };
    ::RPG::GameCore::GameComponentBase* GetOwnerAbilityComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GETOWNERABILITYCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameComponentBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GETOWNERABILITYCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameComponentBase* CallVirtual_GetOwnerAbilityComponent() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameComponentBase*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF9E9F90u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_GetOwner = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOwner { static constexpr ::std::uintptr_t rva = 0xF9EA360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOwner"; using Fn = Fn_GetOwner; };
    ::RPG::GameCore::GameEntity* GetOwner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GETOWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GETOWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Destroy = ::System::Void (*)(void*, ::RPG::GameCore::ModifierDeathSource, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0xF9EA220u; static constexpr int slot = 25; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(::RPG::GameCore::ModifierDeathSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ModifierDeathSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_DESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Destroy(::RPG::GameCore::ModifierDeathSource a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_OnActivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnActivate { static constexpr ::std::uintptr_t rva = 0xF9EA970u; static constexpr int slot = 27; static constexpr ::std::string_view name = "OnActivate"; using Fn = Fn_OnActivate; };
    ::System::Void OnActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ONACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ONACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnActivate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_OnAdded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAdded { static constexpr ::std::uintptr_t rva = 0xF9EACE0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "OnAdded"; using Fn = Fn_OnAdded; };
    ::System::Void OnAdded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ONADDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ONADDED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAdded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_OnModifierCasterChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModifierCasterChanged { static constexpr ::std::uintptr_t rva = 0xF9EAD50u; static constexpr int slot = 30; static constexpr ::std::string_view name = "OnModifierCasterChanged"; using Fn = Fn_OnModifierCasterChanged; };
    ::System::Void OnModifierCasterChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ONMODIFIERCASTERCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ONMODIFIERCASTERCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModifierCasterChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_OnStack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnStack { static constexpr ::std::uintptr_t rva = 0xF9EABB0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "OnStack"; using Fn = Fn_OnStack; };
    ::System::Void OnStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ONSTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ONSTACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnStack() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_UnStack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnStack { static constexpr ::std::uintptr_t rva = 0xF9EADA0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "UnStack"; using Fn = Fn_UnStack; };
    ::System::Void UnStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_UNSTACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_UNSTACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnStack() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_HasEvent = ::System::Boolean (*)(void*, ::RPG::GameCore::AdventureModifierEvent, const ::MethodInfo*);
    struct Hook_HasEvent { static constexpr ::std::uintptr_t rva = 0xF9EAEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasEvent"; using Fn = Fn_HasEvent; };
    ::System::Boolean HasEvent(::RPG::GameCore::AdventureModifierEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_HASEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AdventureModifierEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_HASEVENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExecuteEvent = ::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierEvent, ::LPNPMKNMMOK*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ExecuteEvent { static constexpr ::std::uintptr_t rva = 0xF9EAB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteEvent"; using Fn = Fn_ExecuteEvent; };
    ::System::Void ExecuteEvent(::RPG::GameCore::AdventureModifierEvent a1, ::LPNPMKNMMOK* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_EXECUTEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierEvent, ::LPNPMKNMMOK*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_EXECUTEEVENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ContainsBehaviorFlag = ::System::Boolean (*)(void*, ::RPG::GameCore::AdventureModifierBehaviorFlag, const ::MethodInfo*);
    struct Hook_ContainsBehaviorFlag { static constexpr ::std::uintptr_t rva = 0xF9EAF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsBehaviorFlag"; using Fn = Fn_ContainsBehaviorFlag; };
    ::System::Boolean ContainsBehaviorFlag(::RPG::GameCore::AdventureModifierBehaviorFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_CONTAINSBEHAVIORFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AdventureModifierBehaviorFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_CONTAINSBEHAVIORFLAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF9EAFF0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_StackProperty = ::System::Void (*)(void*, ::RPG::GameCore::AdventureAbilityProperty, ::RPG::GameCore::FixPoint, ::RPG::GameCore::AdventureAbilityComponent*, const ::MethodInfo*);
    struct Hook_StackProperty { static constexpr ::std::uintptr_t rva = 0xF9EB350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StackProperty"; using Fn = Fn_StackProperty; };
    ::System::Void StackProperty(::RPG::GameCore::AdventureAbilityProperty a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::AdventureAbilityComponent* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_STACKPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureAbilityProperty, ::RPG::GameCore::FixPoint, ::RPG::GameCore::AdventureAbilityComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_STACKPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetModifierClientOnly = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetModifierClientOnly { static constexpr ::std::uintptr_t rva = 0xF9EB430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetModifierClientOnly"; using Fn = Fn_SetModifierClientOnly; };
    ::System::Void SetModifierClientOnly(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_SETMODIFIERCLIENTONLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_SETMODIFIERCLIENTONLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddUnStackModifier = ::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierInstance*, const ::MethodInfo*);
    struct Hook_AddUnStackModifier { static constexpr ::std::uintptr_t rva = 0xF9EB480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUnStackModifier"; using Fn = Fn_AddUnStackModifier; };
    ::System::Void AddUnStackModifier(::RPG::GameCore::AdventureModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ADDUNSTACKMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ADDUNSTACKMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveUnStackModifier = ::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierInstance*, const ::MethodInfo*);
    struct Hook_RemoveUnStackModifier { static constexpr ::std::uintptr_t rva = 0xF9EB5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveUnStackModifier"; using Fn = Fn_RemoveUnStackModifier; };
    ::System::Void RemoveUnStackModifier(::RPG::GameCore::AdventureModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_REMOVEUNSTACKMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_REMOVEUNSTACKMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenAdventureModifierInstanceID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GenAdventureModifierInstanceID { static constexpr ::std::uintptr_t rva = 0xF9E9F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenAdventureModifierInstanceID"; using Fn = Fn_GenAdventureModifierInstanceID; };
    static ::System::UInt32 GenAdventureModifierInstanceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GENADVENTUREMODIFIERINSTANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GENADVENTUREMODIFIERINSTANCEID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AddGlobalWeakness = ::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, ::RPG::GameCore::MonsterRank, const ::MethodInfo*);
    struct Hook_AddGlobalWeakness { static constexpr ::std::uintptr_t rva = 0xF9EB6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGlobalWeakness"; using Fn = Fn_AddGlobalWeakness; };
    ::System::Void AddGlobalWeakness(::RPG::GameCore::AttackDamageType a1, ::RPG::GameCore::MonsterRank a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ADDGLOBALWEAKNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, ::RPG::GameCore::MonsterRank, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ADDGLOBALWEAKNESS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OverrideBehaviorFlagParam = ::System::Void (*)(void*, ::RPG::GameCore::AdventureBehaviorClampAlertLevel, const ::MethodInfo*);
    struct Hook_OverrideBehaviorFlagParam { static constexpr ::std::uintptr_t rva = 0xF9EB820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideBehaviorFlagParam"; using Fn = Fn_OverrideBehaviorFlagParam; };
    ::System::Void OverrideBehaviorFlagParam(::RPG::GameCore::AdventureBehaviorClampAlertLevel a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_OVERRIDEBEHAVIORFLAGPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureBehaviorClampAlertLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_OVERRIDEBEHAVIORFLAGPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddAdvFeatureParam = ::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierBehaviorFlag, ::PAJHIBDCGDG*, const ::MethodInfo*);
    struct Hook_AddAdvFeatureParam { static constexpr ::std::uintptr_t rva = 0xF9EB880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddAdvFeatureParam"; using Fn = Fn_AddAdvFeatureParam; };
    ::System::Void AddAdvFeatureParam(::RPG::GameCore::AdventureModifierBehaviorFlag a1, ::PAJHIBDCGDG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ADDADVFEATUREPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierBehaviorFlag, ::PAJHIBDCGDG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ADDADVFEATUREPARAM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAdvFeatureParam = ::PAJHIBDCGDG* (*)(void*, ::RPG::GameCore::AdventureModifierBehaviorFlag, const ::MethodInfo*);
    struct Hook_GetAdvFeatureParam { static constexpr ::std::uintptr_t rva = 0xF9EB940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdvFeatureParam"; using Fn = Fn_GetAdvFeatureParam; };
    ::PAJHIBDCGDG* GetAdvFeatureParam(::RPG::GameCore::AdventureModifierBehaviorFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GETADVFEATUREPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PAJHIBDCGDG* (*)(void*, ::RPG::GameCore::AdventureModifierBehaviorFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GETADVFEATUREPARAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnModifierDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnModifierDestroy { static constexpr ::std::uintptr_t rva = 0xF9EA3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnModifierDestroy"; using Fn = Fn_m_OnModifierDestroy; };
    ::System::Void m_OnModifierDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ONMODIFIERDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_ONMODIFIERDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupSequence = ::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierEvent, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook_m_SetupSequence { static constexpr ::std::uintptr_t rva = 0xF9E9DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupSequence"; using Fn = Fn_m_SetupSequence; };
    ::System::Void m_SetupSequence(::RPG::GameCore::AdventureModifierEvent a1, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_SETUPSEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierEvent, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_SETUPSEQUENCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_PopStackedProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PopStackedProperties { static constexpr ::std::uintptr_t rva = 0xF9EADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PopStackedProperties"; using Fn = Fn_m_PopStackedProperties; };
    ::System::Void m_PopStackedProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_POPSTACKEDPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_POPSTACKEDPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF9EBA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xF9EBA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCountDownAfterBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCountDownAfterBattle { static constexpr ::std::uintptr_t rva = 0xF9EBAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCountDownAfterBattle"; using Fn = Fn_get_IsCountDownAfterBattle; };
    ::System::Boolean get_IsCountDownAfterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GET_ISCOUNTDOWNAFTERBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GET_ISCOUNTDOWNAFTERBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::GameCore::AdventureModifierConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xF9EBB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::GameCore::AdventureModifierConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureModifierConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentLife = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLife { static constexpr ::std::uintptr_t rva = 0xF9EB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLife"; using Fn = Fn_get_CurrentLife; };
    ::System::Single get_CurrentLife(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GET_CURRENTLIFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GET_CURRENTLIFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentLife = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CurrentLife { static constexpr ::std::uintptr_t rva = 0xF9E9EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentLife"; using Fn = Fn_set_CurrentLife; };
    ::System::Void set_CurrentLife(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_SET_CURRENTLIFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_SET_CURRENTLIFE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Caster = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Caster { static constexpr ::std::uintptr_t rva = 0xF9E7390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Caster"; using Fn = Fn_get_Caster; };
    ::RPG::GameCore::GameEntity* get_Caster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GET_CASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GET_CASTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OverrideAlertLevel = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OverrideAlertLevel { static constexpr ::std::uintptr_t rva = 0xF9EBB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OverrideAlertLevel"; using Fn = Fn_get_OverrideAlertLevel; };
    ::Il2CppObject* get_OverrideAlertLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GET_OVERRIDEALERTLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_GET_OVERRIDEALERTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OverrideAlertLevel = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_OverrideAlertLevel { static constexpr ::std::uintptr_t rva = 0xF9EBB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OverrideAlertLevel"; using Fn = Fn_set_OverrideAlertLevel; };
    ::System::Void set_OverrideAlertLevel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_SET_OVERRIDEALERTLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREMODIFIERINSTANCE_SET_OVERRIDEALERTLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureModifierInstance) == 0x120, "AdventureModifierInstance size mismatch");
static_assert(offsetof(AdventureModifierInstance, m_ModifierTaskList) == 0xA0, "AdventureModifierInstance.m_ModifierTaskList offset mismatch");
static_assert(offsetof(AdventureModifierInstance, m_EventSequenceArr) == 0xA8, "AdventureModifierInstance.m_EventSequenceArr offset mismatch");
static_assert(offsetof(AdventureModifierInstance, m_OwnerAbilityComponent) == 0xB0, "AdventureModifierInstance.m_OwnerAbilityComponent offset mismatch");
static_assert(offsetof(AdventureModifierInstance, m_AsycLoadingEffects) == 0xB8, "AdventureModifierInstance.m_AsycLoadingEffects offset mismatch");
static_assert(offsetof(AdventureModifierInstance, m_UnStackByModifierList) == 0xC0, "AdventureModifierInstance.m_UnStackByModifierList offset mismatch");
static_assert(offsetof(AdventureModifierInstance, m_FeatureParams) == 0xC8, "AdventureModifierInstance.m_FeatureParams offset mismatch");
static_assert(offsetof(AdventureModifierInstance, m_SpecifiedCaster) == 0xD0, "AdventureModifierInstance.m_SpecifiedCaster offset mismatch");
static_assert(offsetof(AdventureModifierInstance, m_ConfigRef) == 0xD8, "AdventureModifierInstance.m_ConfigRef offset mismatch");
static_assert(offsetof(AdventureModifierInstance, m_StackPropertyList) == 0xE0, "AdventureModifierInstance.m_StackPropertyList offset mismatch");
static_assert(offsetof(AdventureModifierInstance, BindingAffectedEntities) == 0xE8, "AdventureModifierInstance.BindingAffectedEntities offset mismatch");
static_assert(offsetof(AdventureModifierInstance, BuffID) == 0xF0, "AdventureModifierInstance.BuffID offset mismatch");
static_assert(offsetof(AdventureModifierInstance, m_HitEffectOverride) == 0xF4, "AdventureModifierInstance.m_HitEffectOverride offset mismatch");
static_assert(offsetof(AdventureModifierInstance, m_Level) == 0xF8, "AdventureModifierInstance.m_Level offset mismatch");
static_assert(offsetof(AdventureModifierInstance, ModifierInstanceID) == 0xFC, "AdventureModifierInstance.ModifierInstanceID offset mismatch");
static_assert(offsetof(AdventureModifierInstance, m_OverrideAlertLevel_k_u_BackingField) == 0x100, "AdventureModifierInstance.m_OverrideAlertLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(AdventureModifierInstance, SkillSeqID) == 0x108, "AdventureModifierInstance.SkillSeqID offset mismatch");
static_assert(offsetof(AdventureModifierInstance, m_HitEffectStacking) == 0x10C, "AdventureModifierInstance.m_HitEffectStacking offset mismatch");
static_assert(offsetof(AdventureModifierInstance, IsClientOnly) == 0x110, "AdventureModifierInstance.IsClientOnly offset mismatch");
static_assert(offsetof(AdventureModifierInstance, m_AddGlobalWeakness) == 0x111, "AdventureModifierInstance.m_AddGlobalWeakness offset mismatch");
static_assert(offsetof(AdventureModifierInstance, ServerSynced) == 0x112, "AdventureModifierInstance.ServerSynced offset mismatch");
static_assert(offsetof(AdventureModifierInstance, InitLifeTime) == 0x114, "AdventureModifierInstance.InitLifeTime offset mismatch");
static_assert(offsetof(AdventureModifierInstance, m_LifeAccumulated) == 0x118, "AdventureModifierInstance.m_LifeAccumulated offset mismatch");
static_assert(offsetof(AdventureModifierInstance, m_LifeLimitation) == 0x11C, "AdventureModifierInstance.m_LifeLimitation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
