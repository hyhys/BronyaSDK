#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/ModifierAddReason.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/ModifierState.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierDeathSource.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierStackingFlag.h"

#define RPG_GAMECORE_BASEMODIFIERINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xFA32740)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_DETACHALLEFFECTS_OFFSET UNITYSDK_OFFSET(0xFA31C90)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_TRYDESTORYMODIFIEREFFECT_OFFSET UNITYSDK_OFFSET(0xFA31DA0)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_ONATTACHEFFECTFADEOUTFINISH_OFFSET UNITYSDK_OFFSET(0xFA322D0)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_ONOTHERMODIFIERDESTROY_OFFSET UNITYSDK_OFFSET(0xFA32520)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_ONOTHERMODIFIERATTACHEFFECTFADEOUTFINISH_OFFSET UNITYSDK_OFFSET(0xFA32630)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFA33170)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_TICK_OFFSET UNITYSDK_OFFSET(0xFA333E0)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_DESTROY_OFFSET UNITYSDK_OFFSET(0xFA33440)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_ONREPLACE_OFFSET UNITYSDK_OFFSET(0xFA335F0)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_SETUPDYNAMICFLOATINJECTION_OFFSET UNITYSDK_OFFSET(0xFA32DE0)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_SETUPDYNAMICSTRINGINJECTION_OFFSET UNITYSDK_OFFSET(0xFA32F20)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_GETTASKLISTTEMPLATE_OFFSET UNITYSDK_OFFSET(0xFA33810)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_EXECUTEIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xFA339A0)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_STARTTICKEDSEQUENCE_OFFSET UNITYSDK_OFFSET(0xFA33DB0)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_TICKSEQUENCE_OFFSET UNITYSDK_OFFSET(0xFA33E70)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_SEQUENCEENDANDFLUSH_OFFSET UNITYSDK_OFFSET(0xFA34020)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_ONMODIFIERVALUECHANGED_OFFSET UNITYSDK_OFFSET(0xFA34180)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xFA341D0)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_NAME_OFFSET UNITYSDK_OFFSET(0xFA341E0)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_KEYFORSTATUSCONFIG_OFFSET UNITYSDK_OFFSET(0xFA341F0)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_STATE_OFFSET UNITYSDK_OFFSET(0xFA34200)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_STATE_OFFSET UNITYSDK_OFFSET(0xFA34210)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_STACKINGFLAG_OFFSET UNITYSDK_OFFSET(0xFA34220)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_STACKINGFLAG_OFFSET UNITYSDK_OFFSET(0xFA34230)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_BASECONFIG_OFFSET UNITYSDK_OFFSET(0xFA34240)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_BASECONFIG_OFFSET UNITYSDK_OFFSET(0xFA34250)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_TASKCONTEXT_OFFSET UNITYSDK_OFFSET(0xFA34260)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_TASKCONTEXT_OFFSET UNITYSDK_OFFSET(0xFA34270)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_CASTERENTITY_OFFSET UNITYSDK_OFFSET(0xFA34280)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_ISACTIVATING_OFFSET UNITYSDK_OFFSET(0xFA342F0)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_ISACTIVATING_OFFSET UNITYSDK_OFFSET(0xFA34300)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_ISEXECUTING_OFFSET UNITYSDK_OFFSET(0xFA34310)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_ISEXECUTINGIGNORETICKING_OFFSET UNITYSDK_OFFSET(0xFA34320)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_ISPENDINGDISPOSE_OFFSET UNITYSDK_OFFSET(0xFA34370)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_DEATHSOURCE_OFFSET UNITYSDK_OFFSET(0xFA34380)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_DEATHSOURCE_OFFSET UNITYSDK_OFFSET(0xFA34390)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xFA343A0)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_COUNT_OFFSET UNITYSDK_OFFSET(0xFA330A0)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_DYNAMICVALUES_OFFSET UNITYSDK_OFFSET(0xFA343B0)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_DYNAMICVALUES_OFFSET UNITYSDK_OFFSET(0xFA343C0)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_DYNAMICSTRINGS_OFFSET UNITYSDK_OFFSET(0xFA343D0)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_DYNAMICSTRINGS_OFFSET UNITYSDK_OFFSET(0xFA343E0)
#define RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_DELAYREPLACECASTER_OFFSET UNITYSDK_OFFSET(0xFA343F0)

namespace RPG::GameCore {
namespace offsets {
struct BaseModifierInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56723u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InitDynamicStringsInjections = 0x10u;
    static constexpr ::std::size_t kField_m_DynamicValues_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DynamicStrings_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TaskContext_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_EffectList = 0x38u;
    static constexpr ::std::size_t kField_m_BaseConfig_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_DelayReplaceAbility = 0x48u;
    static constexpr ::std::size_t kField_InitDynamicFloatInjections = 0x50u;
    static constexpr ::std::size_t kField_InfectSource = 0x58u;
    static constexpr ::std::size_t kField_m_MutexEffectList = 0x60u;
    static constexpr ::std::size_t kField_m_TmpEffectList = 0x68u;
    static constexpr ::std::size_t kField_m_CasterEntity = 0x70u;
    static constexpr ::std::size_t kField_m_TickingSequenceCount = 0x78u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x7Cu;
    static constexpr ::std::size_t kField_m_Count = 0x80u;
    static constexpr ::std::size_t kField_InitCount = 0x84u;
    static constexpr ::std::size_t kField_m_DeathSource_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_StackingFlag_k_u_BackingField = 0x8Cu;
    static constexpr ::std::size_t kField_AddReason = 0x90u;
    static constexpr ::std::size_t kField_m_ExecutingSequenceCount = 0x94u;
    static constexpr ::std::size_t kField_SilenceAdd = 0x98u;
    static constexpr ::std::size_t kField_m_IsPendingDispose = 0x99u;
    static constexpr ::std::size_t kField_m_IsActivating_k_u_BackingField = 0x9Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA32740u;
    static constexpr ::std::uintptr_t kRva_DetachAllEffects = 0xFA31C90u;
    static constexpr ::std::uintptr_t kRva_m_TryDestoryModifierEffect = 0xFA31DA0u;
    static constexpr ::std::uintptr_t kRva_m_OnAttachEffectFadeOutFinish = 0xFA322D0u;
    static constexpr ::std::uintptr_t kRva_m_OnOtherModifierDestroy = 0xFA32520u;
    static constexpr ::std::uintptr_t kRva_m_OnOtherModifierAttachEffectFadeOutFinish = 0xFA32630u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFA33170u;
    static constexpr int kSlot_Dispose = 23;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFA333E0u;
    static constexpr int kSlot_Tick = 24;
    static constexpr ::std::uintptr_t kRva_Destroy = 0xFA33440u;
    static constexpr int kSlot_Destroy = 25;
    static constexpr int kSlot_OnAdded = 17;
    static constexpr int kSlot_OnActivate = 18;
    static constexpr ::std::uintptr_t kRva_OnReplace = 0xFA335F0u;
    static constexpr int kSlot_OnReplace = 19;
    static constexpr ::std::uintptr_t kRva_SetupDynamicFloatInjection = 0xFA32DE0u;
    static constexpr ::std::uintptr_t kRva_SetupDynamicStringInjection = 0xFA32F20u;
    static constexpr ::std::uintptr_t kRva_GetTaskListTemplate = 0xFA33810u;
    static constexpr ::std::uintptr_t kRva_m_ExecuteImmediately = 0xFA339A0u;
    static constexpr ::std::uintptr_t kRva_m_StartTickedSequence = 0xFA33DB0u;
    static constexpr ::std::uintptr_t kRva_m_TickSequence = 0xFA33E70u;
    static constexpr ::std::uintptr_t kRva_m_SequenceEndAndFlush = 0xFA34020u;
    static constexpr int kSlot_m_SequenceEndAndFlush = 31;
    static constexpr ::std::uintptr_t kRva_m_OnModifierValueChanged = 0xFA34180u;
    static constexpr int kSlot_m_OnModifierValueChanged = 32;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xFA341D0u;
    static constexpr int kSlot_get_Name = 4;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xFA341E0u;
    static constexpr ::std::uintptr_t kRva_get_KeyForStatusConfig = 0xFA341F0u;
    static constexpr int kSlot_get_KeyForStatusConfig = 33;
    static constexpr ::std::uintptr_t kRva_get_State = 0xFA34200u;
    static constexpr int kSlot_get_State = 6;
    static constexpr ::std::uintptr_t kRva_set_State = 0xFA34210u;
    static constexpr ::std::uintptr_t kRva_get_StackingFlag = 0xFA34220u;
    static constexpr int kSlot_get_StackingFlag = 10;
    static constexpr ::std::uintptr_t kRva_set_StackingFlag = 0xFA34230u;
    static constexpr ::std::uintptr_t kRva_get_BaseConfig = 0xFA34240u;
    static constexpr int kSlot_get_BaseConfig = 7;
    static constexpr ::std::uintptr_t kRva_set_BaseConfig = 0xFA34250u;
    static constexpr ::std::uintptr_t kRva_get_TaskContext = 0xFA34260u;
    static constexpr int kSlot_get_TaskContext = 5;
    static constexpr ::std::uintptr_t kRva_set_TaskContext = 0xFA34270u;
    static constexpr ::std::uintptr_t kRva_get_CasterEntity = 0xFA34280u;
    static constexpr ::std::uintptr_t kRva_get_IsActivating = 0xFA342F0u;
    static constexpr ::std::uintptr_t kRva_set_IsActivating = 0xFA34300u;
    static constexpr ::std::uintptr_t kRva_get_IsExecuting = 0xFA34310u;
    static constexpr int kSlot_get_IsExecuting = 11;
    static constexpr ::std::uintptr_t kRva_get_IsExecutingIgnoreTicking = 0xFA34320u;
    static constexpr ::std::uintptr_t kRva_get_IsPendingDispose = 0xFA34370u;
    static constexpr int kSlot_get_IsPendingDispose = 12;
    static constexpr ::std::uintptr_t kRva_get_DeathSource = 0xFA34380u;
    static constexpr ::std::uintptr_t kRva_set_DeathSource = 0xFA34390u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xFA343A0u;
    static constexpr int kSlot_get_Count = 13;
    static constexpr ::std::uintptr_t kRva_set_Count = 0xFA330A0u;
    static constexpr int kSlot_set_Count = 14;
    static constexpr ::std::uintptr_t kRva_get_DynamicValues = 0xFA343B0u;
    static constexpr int kSlot_get_DynamicValues = 8;
    static constexpr ::std::uintptr_t kRva_set_DynamicValues = 0xFA343C0u;
    static constexpr ::std::uintptr_t kRva_get_DynamicStrings = 0xFA343D0u;
    static constexpr int kSlot_get_DynamicStrings = 9;
    static constexpr ::std::uintptr_t kRva_set_DynamicStrings = 0xFA343E0u;
    static constexpr ::std::uintptr_t kRva_get_DelayReplaceCaster = 0xFA343F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseModifierInstance_TypeDefinitionIndex = 56723u;
#pragma pack(push, 1)
class BaseModifierInstance : public ::Il2CppObject {
public:
    using ModifierEffectData = ::RPG::GameCore::BaseModifierInstance__ModifierEffectData;
    using ModifierMutexEffectData = ::RPG::GameCore::BaseModifierInstance__ModifierMutexEffectData;
    using u_u_c_u_DisplayClass4_0 = ::RPG::GameCore::BaseModifierInstance__u_u_c_u_DisplayClass4_0;
    ::Il2CppList<::GODJKFFNCNI>* InitDynamicStringsInjections; // 0x10
    ::ENEIHJJPNPI* m_DynamicValues_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::String*>* m_DynamicStrings_k_u_BackingField; // 0x20
    ::System::String* m_Name_k_u_BackingField; // 0x28
    ::RPG::GameCore::TaskContext* m_TaskContext_k_u_BackingField; // 0x30
    ::Il2CppList<::RPG::GameCore::BaseModifierInstance__ModifierEffectData*>* m_EffectList; // 0x38
    ::RPG::GameCore::ModifierConfig* m_BaseConfig_k_u_BackingField; // 0x40
    ::MBBEBLGELAP* m_DelayReplaceAbility; // 0x48
    ::Il2CppList<::CFJJFFMMEAF>* InitDynamicFloatInjections; // 0x50
    ::RPG::GameCore::TurnBasedModifierInstance* InfectSource; // 0x58
    ::Il2CppList<::RPG::GameCore::BaseModifierInstance__ModifierMutexEffectData*>* m_MutexEffectList; // 0x60
    ::Il2CppList<::RPG::GameCore::BaseModifierInstance__ModifierEffectData*>* m_TmpEffectList; // 0x68
    ::RPG::GameCore::GameEntity* m_CasterEntity; // 0x70
    ::System::Int32 m_TickingSequenceCount; // 0x78
    ::RPG::GameCore::ModifierState m_State_k_u_BackingField; // 0x7C
    ::System::Int32 m_Count; // 0x80
    ::System::Int32 InitCount; // 0x84
    ::RPG::GameCore::ModifierDeathSource m_DeathSource_k_u_BackingField; // 0x88
    ::RPG::GameCore::ModifierStackingFlag m_StackingFlag_k_u_BackingField; // 0x8C
    ::RPG::GameCore::ModifierAddReason AddReason; // 0x90
    ::System::Int32 m_ExecutingSequenceCount; // 0x94
    ::System::Boolean SilenceAdd; // 0x98
    ::System::Boolean m_IsPendingDispose; // 0x99
    ::System::Boolean m_IsActivating_k_u_BackingField; // 0x9A
    ::std::uint8_t _tail_pad_0x9B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::ModifierConfig*, ::RPG::GameCore::GameEntity*, ::HPICNGFLLCA*, ::PGJINBJDAHN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA32740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::RPG::GameCore::ModifierConfig* a2, ::RPG::GameCore::GameEntity* a3, ::HPICNGFLLCA* a4, ::PGJINBJDAHN* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::ModifierConfig*, ::RPG::GameCore::GameEntity*, ::HPICNGFLLCA*, ::PGJINBJDAHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DetachAllEffects = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DetachAllEffects { static constexpr ::std::uintptr_t rva = 0xFA31C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetachAllEffects"; using Fn = Fn_DetachAllEffects; };
    ::System::Void DetachAllEffects(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_DETACHALLEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_DETACHALLEFFECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryDestoryModifierEffect = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::BaseModifierInstance__ModifierEffectData*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_TryDestoryModifierEffect { static constexpr ::std::uintptr_t rva = 0xFA31DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryDestoryModifierEffect"; using Fn = Fn_m_TryDestoryModifierEffect; };
    ::System::Void m_TryDestoryModifierEffect(::Il2CppList<::RPG::GameCore::BaseModifierInstance__ModifierEffectData*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_TRYDESTORYMODIFIEREFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::BaseModifierInstance__ModifierEffectData*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_TRYDESTORYMODIFIEREFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnAttachEffectFadeOutFinish = ::System::Void (*)(void*, ::RPG::GameCore::BaseModifierInstance__ModifierEffectData*, const ::MethodInfo*);
    struct Hook_m_OnAttachEffectFadeOutFinish { static constexpr ::std::uintptr_t rva = 0xFA322D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAttachEffectFadeOutFinish"; using Fn = Fn_m_OnAttachEffectFadeOutFinish; };
    ::System::Void m_OnAttachEffectFadeOutFinish(::RPG::GameCore::BaseModifierInstance__ModifierEffectData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_ONATTACHEFFECTFADEOUTFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BaseModifierInstance__ModifierEffectData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_ONATTACHEFFECTFADEOUTFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnOtherModifierDestroy = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnOtherModifierDestroy { static constexpr ::std::uintptr_t rva = 0xFA32520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOtherModifierDestroy"; using Fn = Fn_m_OnOtherModifierDestroy; };
    ::System::Void m_OnOtherModifierDestroy(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_ONOTHERMODIFIERDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_ONOTHERMODIFIERDESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnOtherModifierAttachEffectFadeOutFinish = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnOtherModifierAttachEffectFadeOutFinish { static constexpr ::std::uintptr_t rva = 0xFA32630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOtherModifierAttachEffectFadeOutFinish"; using Fn = Fn_m_OnOtherModifierAttachEffectFadeOutFinish; };
    ::System::Void m_OnOtherModifierAttachEffectFadeOutFinish(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_ONOTHERMODIFIERATTACHEFFECTFADEOUTFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_ONOTHERMODIFIERATTACHEFFECTFADEOUTFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFA33170u; static constexpr int slot = 23; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFA333E0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_Destroy = ::System::Void (*)(void*, ::RPG::GameCore::ModifierDeathSource, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0xFA33440u; static constexpr int slot = 25; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(::RPG::GameCore::ModifierDeathSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ModifierDeathSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_DESTROY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Destroy(::RPG::GameCore::ModifierDeathSource a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    ::System::Void CallVirtual_OnAdded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    ::System::Void CallVirtual_OnActivate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_OnReplace = ::System::Void (*)(void*, ::MBBEBLGELAP*, ::PGJINBJDAHN*, const ::MethodInfo*);
    struct Hook_OnReplace { static constexpr ::std::uintptr_t rva = 0xFA335F0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "OnReplace"; using Fn = Fn_OnReplace; };
    ::System::Void OnReplace(::MBBEBLGELAP* a1, ::PGJINBJDAHN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_ONREPLACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBBEBLGELAP*, ::PGJINBJDAHN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_ONREPLACE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReplace(::MBBEBLGELAP* a1, ::PGJINBJDAHN* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_SetupDynamicFloatInjection = ::System::Void (*)(void*, ::Il2CppList<::CFJJFFMMEAF>*, const ::MethodInfo*);
    struct Hook_SetupDynamicFloatInjection { static constexpr ::std::uintptr_t rva = 0xFA32DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupDynamicFloatInjection"; using Fn = Fn_SetupDynamicFloatInjection; };
    ::System::Void SetupDynamicFloatInjection(::Il2CppList<::CFJJFFMMEAF>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_SETUPDYNAMICFLOATINJECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::CFJJFFMMEAF>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_SETUPDYNAMICFLOATINJECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupDynamicStringInjection = ::System::Void (*)(void*, ::Il2CppList<::GODJKFFNCNI>*, const ::MethodInfo*);
    struct Hook_SetupDynamicStringInjection { static constexpr ::std::uintptr_t rva = 0xFA32F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupDynamicStringInjection"; using Fn = Fn_SetupDynamicStringInjection; };
    ::System::Void SetupDynamicStringInjection(::Il2CppList<::GODJKFFNCNI>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_SETUPDYNAMICSTRINGINJECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::GODJKFFNCNI>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_SETUPDYNAMICSTRINGINJECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTaskListTemplate = ::RPG::GameCore::TaskListTemplate* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetTaskListTemplate { static constexpr ::std::uintptr_t rva = 0xFA33810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTaskListTemplate"; using Fn = Fn_GetTaskListTemplate; };
    ::RPG::GameCore::TaskListTemplate* GetTaskListTemplate(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_GETTASKLISTTEMPLATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskListTemplate* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_GETTASKLISTTEMPLATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ExecuteImmediately = ::System::Void (*)(void*, ::KFELGAIGHAP*, ::LPNPMKNMMOK*, ::System::Boolean, ::RPG::GameCore::TurnBasedModifierEvent, const ::MethodInfo*);
    struct Hook_m_ExecuteImmediately { static constexpr ::std::uintptr_t rva = 0xFA339A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExecuteImmediately"; using Fn = Fn_m_ExecuteImmediately; };
    ::System::Void m_ExecuteImmediately(::KFELGAIGHAP* a1, ::LPNPMKNMMOK* a2, ::System::Boolean a3, ::RPG::GameCore::TurnBasedModifierEvent a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_EXECUTEIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFELGAIGHAP*, ::LPNPMKNMMOK*, ::System::Boolean, ::RPG::GameCore::TurnBasedModifierEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_EXECUTEIMMEDIATELY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_StartTickedSequence = ::System::Void (*)(void*, ::KFELGAIGHAP*, const ::MethodInfo*);
    struct Hook_m_StartTickedSequence { static constexpr ::std::uintptr_t rva = 0xFA33DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartTickedSequence"; using Fn = Fn_m_StartTickedSequence; };
    ::System::Void m_StartTickedSequence(::KFELGAIGHAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_STARTTICKEDSEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFELGAIGHAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_STARTTICKEDSEQUENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickSequence = ::System::Void (*)(void*, ::KFELGAIGHAP*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickSequence { static constexpr ::std::uintptr_t rva = 0xFA33E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickSequence"; using Fn = Fn_m_TickSequence; };
    ::System::Void m_TickSequence(::KFELGAIGHAP* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_TICKSEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFELGAIGHAP*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_TICKSEQUENCE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SequenceEndAndFlush = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SequenceEndAndFlush { static constexpr ::std::uintptr_t rva = 0xFA34020u; static constexpr int slot = 31; static constexpr ::std::string_view name = "_SequenceEndAndFlush"; using Fn = Fn_m_SequenceEndAndFlush; };
    ::System::Void m_SequenceEndAndFlush(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_SEQUENCEENDANDFLUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_SEQUENCEENDANDFLUSH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SequenceEndAndFlush() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_m_OnModifierValueChanged = ::System::Void (*)(void*, ::RPG::GameCore::ModifierValueBindType, const ::MethodInfo*);
    struct Hook_m_OnModifierValueChanged { static constexpr ::std::uintptr_t rva = 0xFA34180u; static constexpr int slot = 32; static constexpr ::std::string_view name = "_OnModifierValueChanged"; using Fn = Fn_m_OnModifierValueChanged; };
    ::System::Void m_OnModifierValueChanged(::RPG::GameCore::ModifierValueBindType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_ONMODIFIERVALUECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ModifierValueBindType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_ONMODIFIERVALUECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnModifierValueChanged(::RPG::GameCore::ModifierValueBindType a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xFA341D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xFA341E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_KeyForStatusConfig = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeyForStatusConfig { static constexpr ::std::uintptr_t rva = 0xFA341F0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_KeyForStatusConfig"; using Fn = Fn_get_KeyForStatusConfig; };
    ::System::String* get_KeyForStatusConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_KEYFORSTATUSCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_KEYFORSTATUSCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_KeyForStatusConfig() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_State = ::RPG::GameCore::ModifierState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xFA34200u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::GameCore::ModifierState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ModifierState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ModifierState CallVirtual_get_State() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ModifierState>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::GameCore::ModifierState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xFA34210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::GameCore::ModifierState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ModifierState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StackingFlag = ::RPG::GameCore::ModifierStackingFlag (*)(void*, const ::MethodInfo*);
    struct Hook_get_StackingFlag { static constexpr ::std::uintptr_t rva = 0xFA34220u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_StackingFlag"; using Fn = Fn_get_StackingFlag; };
    ::RPG::GameCore::ModifierStackingFlag get_StackingFlag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_STACKINGFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ModifierStackingFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_STACKINGFLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ModifierStackingFlag CallVirtual_get_StackingFlag() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ModifierStackingFlag>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_StackingFlag = ::System::Void (*)(void*, ::RPG::GameCore::ModifierStackingFlag, const ::MethodInfo*);
    struct Hook_set_StackingFlag { static constexpr ::std::uintptr_t rva = 0xFA34230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StackingFlag"; using Fn = Fn_set_StackingFlag; };
    ::System::Void set_StackingFlag(::RPG::GameCore::ModifierStackingFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_STACKINGFLAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ModifierStackingFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_STACKINGFLAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseConfig = ::RPG::GameCore::ModifierConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseConfig { static constexpr ::std::uintptr_t rva = 0xFA34240u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_BaseConfig"; using Fn = Fn_get_BaseConfig; };
    ::RPG::GameCore::ModifierConfig* get_BaseConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_BASECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ModifierConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_BASECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::ModifierConfig* CallVirtual_get_BaseConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::ModifierConfig*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_BaseConfig = ::System::Void (*)(void*, ::RPG::GameCore::ModifierConfig*, const ::MethodInfo*);
    struct Hook_set_BaseConfig { static constexpr ::std::uintptr_t rva = 0xFA34250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseConfig"; using Fn = Fn_set_BaseConfig; };
    ::System::Void set_BaseConfig(::RPG::GameCore::ModifierConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_BASECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ModifierConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_BASECONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TaskContext = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TaskContext { static constexpr ::std::uintptr_t rva = 0xFA34260u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_TaskContext"; using Fn = Fn_get_TaskContext; };
    ::RPG::GameCore::TaskContext* get_TaskContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_TASKCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_TASKCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskContext* CallVirtual_get_TaskContext() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskContext*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_TaskContext = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_set_TaskContext { static constexpr ::std::uintptr_t rva = 0xFA34270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TaskContext"; using Fn = Fn_set_TaskContext; };
    ::System::Void set_TaskContext(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_TASKCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_TASKCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CasterEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CasterEntity { static constexpr ::std::uintptr_t rva = 0xFA34280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CasterEntity"; using Fn = Fn_get_CasterEntity; };
    ::RPG::GameCore::GameEntity* get_CasterEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_CASTERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_CASTERENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActivating = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActivating { static constexpr ::std::uintptr_t rva = 0xFA342F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActivating"; using Fn = Fn_get_IsActivating; };
    ::System::Boolean get_IsActivating(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_ISACTIVATING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_ISACTIVATING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsActivating = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActivating { static constexpr ::std::uintptr_t rva = 0xFA34300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActivating"; using Fn = Fn_set_IsActivating; };
    ::System::Void set_IsActivating(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_ISACTIVATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_ISACTIVATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsExecuting = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExecuting { static constexpr ::std::uintptr_t rva = 0xFA34310u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IsExecuting"; using Fn = Fn_get_IsExecuting; };
    ::System::Boolean get_IsExecuting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_ISEXECUTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_ISEXECUTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsExecuting() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_IsExecutingIgnoreTicking = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExecutingIgnoreTicking { static constexpr ::std::uintptr_t rva = 0xFA34320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExecutingIgnoreTicking"; using Fn = Fn_get_IsExecutingIgnoreTicking; };
    ::System::Boolean get_IsExecutingIgnoreTicking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_ISEXECUTINGIGNORETICKING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_ISEXECUTINGIGNORETICKING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPendingDispose = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPendingDispose { static constexpr ::std::uintptr_t rva = 0xFA34370u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_IsPendingDispose"; using Fn = Fn_get_IsPendingDispose; };
    ::System::Boolean get_IsPendingDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_ISPENDINGDISPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_ISPENDINGDISPOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPendingDispose() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_DeathSource = ::RPG::GameCore::ModifierDeathSource (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeathSource { static constexpr ::std::uintptr_t rva = 0xFA34380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeathSource"; using Fn = Fn_get_DeathSource; };
    ::RPG::GameCore::ModifierDeathSource get_DeathSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_DEATHSOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ModifierDeathSource (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_DEATHSOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeathSource = ::System::Void (*)(void*, ::RPG::GameCore::ModifierDeathSource, const ::MethodInfo*);
    struct Hook_set_DeathSource { static constexpr ::std::uintptr_t rva = 0xFA34390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeathSource"; using Fn = Fn_set_DeathSource; };
    ::System::Void set_DeathSource(::RPG::GameCore::ModifierDeathSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_DEATHSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ModifierDeathSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_DEATHSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xFA343A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_Count = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Count { static constexpr ::std::uintptr_t rva = 0xFA330A0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "set_Count"; using Fn = Fn_set_Count; };
    ::System::Void set_Count(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_COUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_COUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Count(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_get_DynamicValues = ::ENEIHJJPNPI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DynamicValues { static constexpr ::std::uintptr_t rva = 0xFA343B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_DynamicValues"; using Fn = Fn_get_DynamicValues; };
    ::ENEIHJJPNPI* get_DynamicValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_DYNAMICVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ENEIHJJPNPI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_DYNAMICVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::ENEIHJJPNPI* CallVirtual_get_DynamicValues() {
        return ::unitysdk::invoke_virtual<::ENEIHJJPNPI*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_DynamicValues = ::System::Void (*)(void*, ::ENEIHJJPNPI*, const ::MethodInfo*);
    struct Hook_set_DynamicValues { static constexpr ::std::uintptr_t rva = 0xFA343C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DynamicValues"; using Fn = Fn_set_DynamicValues; };
    ::System::Void set_DynamicValues(::ENEIHJJPNPI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_DYNAMICVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENEIHJJPNPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_DYNAMICVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DynamicStrings = ::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DynamicStrings { static constexpr ::std::uintptr_t rva = 0xFA343D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_DynamicStrings"; using Fn = Fn_get_DynamicStrings; };
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::String*>* get_DynamicStrings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_DYNAMICSTRINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_DYNAMICSTRINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::String*>* CallVirtual_get_DynamicStrings() {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_DynamicStrings = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::String*>*, const ::MethodInfo*);
    struct Hook_set_DynamicStrings { static constexpr ::std::uintptr_t rva = 0xFA343E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DynamicStrings"; using Fn = Fn_set_DynamicStrings; };
    ::System::Void set_DynamicStrings(::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_DYNAMICSTRINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_SET_DYNAMICSTRINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DelayReplaceCaster = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DelayReplaceCaster { static constexpr ::std::uintptr_t rva = 0xFA343F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DelayReplaceCaster"; using Fn = Fn_get_DelayReplaceCaster; };
    ::RPG::GameCore::GameEntity* get_DelayReplaceCaster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_DELAYREPLACECASTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BASEMODIFIERINSTANCE_GET_DELAYREPLACECASTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseModifierInstance) == 0xA0, "BaseModifierInstance size mismatch");
static_assert(offsetof(BaseModifierInstance, InitDynamicStringsInjections) == 0x10, "BaseModifierInstance.InitDynamicStringsInjections offset mismatch");
static_assert(offsetof(BaseModifierInstance, m_DynamicValues_k_u_BackingField) == 0x18, "BaseModifierInstance.m_DynamicValues_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseModifierInstance, m_DynamicStrings_k_u_BackingField) == 0x20, "BaseModifierInstance.m_DynamicStrings_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseModifierInstance, m_Name_k_u_BackingField) == 0x28, "BaseModifierInstance.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseModifierInstance, m_TaskContext_k_u_BackingField) == 0x30, "BaseModifierInstance.m_TaskContext_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseModifierInstance, m_EffectList) == 0x38, "BaseModifierInstance.m_EffectList offset mismatch");
static_assert(offsetof(BaseModifierInstance, m_BaseConfig_k_u_BackingField) == 0x40, "BaseModifierInstance.m_BaseConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseModifierInstance, m_DelayReplaceAbility) == 0x48, "BaseModifierInstance.m_DelayReplaceAbility offset mismatch");
static_assert(offsetof(BaseModifierInstance, InitDynamicFloatInjections) == 0x50, "BaseModifierInstance.InitDynamicFloatInjections offset mismatch");
static_assert(offsetof(BaseModifierInstance, InfectSource) == 0x58, "BaseModifierInstance.InfectSource offset mismatch");
static_assert(offsetof(BaseModifierInstance, m_MutexEffectList) == 0x60, "BaseModifierInstance.m_MutexEffectList offset mismatch");
static_assert(offsetof(BaseModifierInstance, m_TmpEffectList) == 0x68, "BaseModifierInstance.m_TmpEffectList offset mismatch");
static_assert(offsetof(BaseModifierInstance, m_CasterEntity) == 0x70, "BaseModifierInstance.m_CasterEntity offset mismatch");
static_assert(offsetof(BaseModifierInstance, m_TickingSequenceCount) == 0x78, "BaseModifierInstance.m_TickingSequenceCount offset mismatch");
static_assert(offsetof(BaseModifierInstance, m_State_k_u_BackingField) == 0x7C, "BaseModifierInstance.m_State_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseModifierInstance, m_Count) == 0x80, "BaseModifierInstance.m_Count offset mismatch");
static_assert(offsetof(BaseModifierInstance, InitCount) == 0x84, "BaseModifierInstance.InitCount offset mismatch");
static_assert(offsetof(BaseModifierInstance, m_DeathSource_k_u_BackingField) == 0x88, "BaseModifierInstance.m_DeathSource_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseModifierInstance, m_StackingFlag_k_u_BackingField) == 0x8C, "BaseModifierInstance.m_StackingFlag_k_u_BackingField offset mismatch");
static_assert(offsetof(BaseModifierInstance, AddReason) == 0x90, "BaseModifierInstance.AddReason offset mismatch");
static_assert(offsetof(BaseModifierInstance, m_ExecutingSequenceCount) == 0x94, "BaseModifierInstance.m_ExecutingSequenceCount offset mismatch");
static_assert(offsetof(BaseModifierInstance, SilenceAdd) == 0x98, "BaseModifierInstance.SilenceAdd offset mismatch");
static_assert(offsetof(BaseModifierInstance, m_IsPendingDispose) == 0x99, "BaseModifierInstance.m_IsPendingDispose offset mismatch");
static_assert(offsetof(BaseModifierInstance, m_IsActivating_k_u_BackingField) == 0x9A, "BaseModifierInstance.m_IsActivating_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
