#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/FormatString.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_TASKCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xFC4B020)
#define RPG_GAMECORE_TASKCONTEXT_COPYTO_OFFSET UNITYSDK_OFFSET(0xFC4A6C0)
#define RPG_GAMECORE_TASKCONTEXT_CLONE_OFFSET UNITYSDK_OFFSET(0xFC4A940)
#define RPG_GAMECORE_TASKCONTEXT_CLONEWITHTASKTEMPLATE_OFFSET UNITYSDK_OFFSET(0xFC4AA70)
#define RPG_GAMECORE_TASKCONTEXT_CLONEFROMSTANDALONEPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xFC4AC30)
#define RPG_GAMECORE_TASKCONTEXT_CLEAR_OFFSET UNITYSDK_OFFSET(0xFC4ACE0)
#define RPG_GAMECORE_TASKCONTEXT_CREATECHILDCONTEXT_OFFSET UNITYSDK_OFFSET(0xFC4AE40)
#define RPG_GAMECORE_TASKCONTEXT_GETSELFINSTANCE_OFFSET UNITYSDK_OFFSET(0xFC4AF60)
#define RPG_GAMECORE_TASKCONTEXT_GET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0xFC4B0A0)
#define RPG_GAMECORE_TASKCONTEXT_SET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0xFC4B0B0)
#define RPG_GAMECORE_TASKCONTEXT_GET_GAMEWORLD_OFFSET UNITYSDK_OFFSET(0xFC4B110)
#define RPG_GAMECORE_TASKCONTEXT_GET_CASTERENTITY_OFFSET UNITYSDK_OFFSET(0xFC4B120)
#define RPG_GAMECORE_TASKCONTEXT_GET_TASKACTIONTARGET_OFFSET UNITYSDK_OFFSET(0xFC4B2F0)
#define RPG_GAMECORE_TASKCONTEXT_SET_TASKACTIONTARGET_OFFSET UNITYSDK_OFFSET(0xFC4B300)
#define RPG_GAMECORE_TASKCONTEXT_GET_SOURCEENTITY_OFFSET UNITYSDK_OFFSET(0xFC4B310)
#define RPG_GAMECORE_TASKCONTEXT_GET_SAFESOURCEENTITY_OFFSET UNITYSDK_OFFSET(0xFC4B3F0)
#define RPG_GAMECORE_TASKCONTEXT_GET_OWNERABILITYINSTANCE_OFFSET UNITYSDK_OFFSET(0xFC4B480)
#define RPG_GAMECORE_TASKCONTEXT_SET_OWNERABILITYINSTANCE_OFFSET UNITYSDK_OFFSET(0xFC4B490)
#define RPG_GAMECORE_TASKCONTEXT_ISBELONGTOPERFORMANCEREPLAYENV_OFFSET UNITYSDK_OFFSET(0xFC4B4A0)
#define RPG_GAMECORE_TASKCONTEXT_ISBELONGTOSTANDALONEPERFORMANCEENV_OFFSET UNITYSDK_OFFSET(0xFC4B640)
#define RPG_GAMECORE_TASKCONTEXT_SHOULDBLOCKTASKBYPERFORMANCEREPLAY_OFFSET UNITYSDK_OFFSET(0xFC4B7B0)
#define RPG_GAMECORE_TASKCONTEXT_SHOULDBLOCKTASKBYSTANDALONEPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xFC4B960)
#define RPG_GAMECORE_TASKCONTEXT_ISPERFORMANCELEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xFC4B820)
#define RPG_GAMECORE_TASKCONTEXT_GET_PARAMREGISTER_OFFSET UNITYSDK_OFFSET(0xFC4B9D0)
#define RPG_GAMECORE_TASKCONTEXT_GET_CURRENTPARAMDATA_OFFSET UNITYSDK_OFFSET(0xFC4BA30)
#define RPG_GAMECORE_TASKCONTEXT_TOSTRING_OFFSET UNITYSDK_OFFSET(0xFC4BB10)
#define RPG_GAMECORE_TASKCONTEXT_GETBELONGEDCONFIGNAME_OFFSET UNITYSDK_OFFSET(0xFC4BB90)
#define RPG_GAMECORE_TASKCONTEXT_EVALUATE_OFFSET UNITYSDK_OFFSET(0xFC4BE10)
#define RPG_GAMECORE_TASKCONTEXT_TRYEVALUATE_OFFSET UNITYSDK_OFFSET(0xFC4BF20)
#define RPG_GAMECORE_TASKCONTEXT_TRYEVALUATE_OFFSET_2 UNITYSDK_OFFSET(0xFC4BF80)
#define RPG_GAMECORE_TASKCONTEXT_EVALUATE_OFFSET_2 UNITYSDK_OFFSET(0xFC4C910)
#define RPG_GAMECORE_TASKCONTEXT_EVALUATE_OFFSET_3 UNITYSDK_OFFSET(0xFC4CEF0)
#define RPG_GAMECORE_TASKCONTEXT_EVALUATE_OFFSET_4 UNITYSDK_OFFSET(0xFC4D050)
#define RPG_GAMECORE_TASKCONTEXT_EVALUATE_OFFSET_5 UNITYSDK_OFFSET(0xFC4D200)
#define RPG_GAMECORE_TASKCONTEXT_EVALUATE_OFFSET_7 UNITYSDK_OFFSET(0xFC4D360)
#define RPG_GAMECORE_TASKCONTEXT_EVALUATE_OFFSET_9 UNITYSDK_OFFSET(0xFC4D4E0)
#define RPG_GAMECORE_TASKCONTEXT_EVALUATETARGET_OFFSET UNITYSDK_OFFSET(0xFC4DA00)
#define RPG_GAMECORE_TASKCONTEXT_EVALUATETARGET_OFFSET_2 UNITYSDK_OFFSET(0xFC4E0A0)
#define RPG_GAMECORE_TASKCONTEXT_EVALUATESINGLETARGET_OFFSET UNITYSDK_OFFSET(0xFC4E130)
#define RPG_GAMECORE_TASKCONTEXT_RPG_GAMECORE_IDYNAMICVALUEPROVIDER_EVALUATE_OFFSET UNITYSDK_OFFSET(0xFC4E220)
#define RPG_GAMECORE_TASKCONTEXT_RPG_GAMECORE_IALIASEVALUATOR_EVALUATEALIAS_OFFSET UNITYSDK_OFFSET(0xFC4E290)
#define RPG_GAMECORE_TASKCONTEXT_GET_ISSUBLEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xFC4E310)
#define RPG_GAMECORE_TASKCONTEXT_GET_OWNERGROUPENTITY_OFFSET UNITYSDK_OFFSET(0xFC4E370)
#define RPG_GAMECORE_TASKCONTEXT_GETOWNERCUSTOMDATA_OFFSET UNITYSDK_OFFSET(0xFC4C550)
#define RPG_GAMECORE_TASKCONTEXT_EVALUATEORDEFAULT_OFFSET UNITYSDK_OFFSET(0xFC4E960)
#define RPG_GAMECORE_TASKCONTEXT_EVALUATEORDEFAULT_OFFSET_2 UNITYSDK_OFFSET(0xFC4E9C0)
#define RPG_GAMECORE_TASKCONTEXT_EVALUATEORDEFAULT_OFFSET_3 UNITYSDK_OFFSET(0xFC4EA20)
#define RPG_GAMECORE_TASKCONTEXT_EVALUATEORDEFAULT_OFFSET_4 UNITYSDK_OFFSET(0xFC4EA90)
#define RPG_GAMECORE_TASKCONTEXT_MAPRESPATH_OFFSET UNITYSDK_OFFSET(0xFC4EAF0)
#define RPG_GAMECORE_TASKCONTEXT_GET_LITTLEGAMESTATETREEENTITY_OFFSET UNITYSDK_OFFSET(0xFC4ED70)
#define RPG_GAMECORE_TASKCONTEXT_GET_LITTLEGAMELEVELGRAPHENTITY_OFFSET UNITYSDK_OFFSET(0xFC4E920)

namespace RPG::GameCore {
namespace offsets {
struct TaskContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57072u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OwnerGraph = 0x10u;
    static constexpr ::std::size_t kField_m_GameWorld = 0x18u;
    static constexpr ::std::size_t kField_RootState = 0x20u;
    static constexpr ::std::size_t kField_OwnerModifierInstance = 0x28u;
    static constexpr ::std::size_t kField_m_OwnerEntity = 0x30u;
    static constexpr ::std::size_t kField_SourceAbilityInst = 0x38u;
    static constexpr ::std::size_t kField_LittleGameEntity = 0x40u;
    static constexpr ::std::size_t kField_m_OwnerAbilityInstance_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_Knowledge = 0x50u;
    static constexpr ::std::size_t kField_TaskTemplate = 0x58u;
    static constexpr ::std::size_t kField_ExtraParamStack = 0x60u;
    static constexpr ::std::size_t kField_m_TaskActionTarget_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_Instigator = 0x70u;
    static constexpr ::std::size_t kField_LittleGameAbilityContext = 0x78u;
    static constexpr ::std::size_t kField_m_EvaluatorInstanceDict = 0x80u;
    static constexpr ::std::size_t kField_AIRoot = 0x88u;
    static constexpr ::std::size_t kField_AidDetail = 0x90u;
    static constexpr ::std::size_t kField_PerformanceReplayController = 0x98u;
    static constexpr ::std::size_t kField_IsInAnimEvent = 0x99u;
    static constexpr ::std::size_t kField_StandalonePerformanceController = 0x9Au;
    static constexpr ::std::size_t kField_FinishImmediatelyInPerformanceFlag = 0x9Bu;
    static constexpr ::std::size_t kField_StimulusPos = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC4B020u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0xFC4A6C0u;
    static constexpr int kSlot_CopyTo = 6;
    static constexpr ::std::uintptr_t kRva_Clone = 0xFC4A940u;
    static constexpr int kSlot_Clone = 7;
    static constexpr ::std::uintptr_t kRva_CloneWithTaskTemplate = 0xFC4AA70u;
    static constexpr ::std::uintptr_t kRva_CloneFromStandalonePerformance = 0xFC4AC30u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFC4ACE0u;
    static constexpr int kSlot_Clear = 8;
    static constexpr ::std::uintptr_t kRva_CreateChildContext = 0xFC4AE40u;
    static constexpr ::std::uintptr_t kRva_m_GetSelfInstance = 0xFC4AF60u;
    static constexpr int kSlot_m_GetSelfInstance = 9;
    static constexpr ::std::uintptr_t kRva_get_OwnerEntity = 0xFC4B0A0u;
    static constexpr int kSlot_get_OwnerEntity = 10;
    static constexpr ::std::uintptr_t kRva_set_OwnerEntity = 0xFC4B0B0u;
    static constexpr int kSlot_set_OwnerEntity = 11;
    static constexpr ::std::uintptr_t kRva_get_GameWorld = 0xFC4B110u;
    static constexpr ::std::uintptr_t kRva_get_CasterEntity = 0xFC4B120u;
    static constexpr ::std::uintptr_t kRva_get_TaskActionTarget = 0xFC4B2F0u;
    static constexpr ::std::uintptr_t kRva_set_TaskActionTarget = 0xFC4B300u;
    static constexpr ::std::uintptr_t kRva_get_SourceEntity = 0xFC4B310u;
    static constexpr ::std::uintptr_t kRva_get_SafeSourceEntity = 0xFC4B3F0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerAbilityInstance = 0xFC4B480u;
    static constexpr int kSlot_get_OwnerAbilityInstance = 12;
    static constexpr ::std::uintptr_t kRva_set_OwnerAbilityInstance = 0xFC4B490u;
    static constexpr int kSlot_set_OwnerAbilityInstance = 13;
    static constexpr ::std::uintptr_t kRva_IsBelongToPerformanceReplayEnv = 0xFC4B4A0u;
    static constexpr ::std::uintptr_t kRva_IsBelongToStandalonePerformanceEnv = 0xFC4B640u;
    static constexpr ::std::uintptr_t kRva_ShouldBlockTaskByPerformanceReplay = 0xFC4B7B0u;
    static constexpr ::std::uintptr_t kRva_ShouldBlockTaskByStandalonePerformance = 0xFC4B960u;
    static constexpr ::std::uintptr_t kRva_IsPerformanceLevelGraph = 0xFC4B820u;
    static constexpr ::std::uintptr_t kRva_get_ParamRegister = 0xFC4B9D0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentParamData = 0xFC4BA30u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xFC4BB10u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GetBelongedConfigName = 0xFC4BB90u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xFC4BE10u;
    static constexpr ::std::uintptr_t kRva_TryEvaluate = 0xFC4BF20u;
    static constexpr ::std::uintptr_t kRva_TryEvaluate_2 = 0xFC4BF80u;
    static constexpr ::std::uintptr_t kRva_Evaluate_2 = 0xFC4C910u;
    static constexpr ::std::uintptr_t kRva_Evaluate_3 = 0xFC4CEF0u;
    static constexpr ::std::uintptr_t kRva_Evaluate_4 = 0xFC4D050u;
    static constexpr ::std::uintptr_t kRva_Evaluate_5 = 0xFC4D200u;
    static constexpr ::std::uintptr_t kRva_Evaluate_7 = 0xFC4D360u;
    static constexpr ::std::uintptr_t kRva_Evaluate_9 = 0xFC4D4E0u;
    static constexpr ::std::uintptr_t kRva_EvaluateTarget = 0xFC4DA00u;
    static constexpr ::std::uintptr_t kRva_EvaluateTarget_2 = 0xFC4E0A0u;
    static constexpr ::std::uintptr_t kRva_EvaluateSingleTarget = 0xFC4E130u;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IDynamicValueProvider_Evaluate = 0xFC4E220u;
    static constexpr int kSlot_RPG_GameCore_IDynamicValueProvider_Evaluate = 4;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAliasEvaluator_EvaluateAlias = 0xFC4E290u;
    static constexpr int kSlot_RPG_GameCore_IAliasEvaluator_EvaluateAlias = 5;
    static constexpr ::std::uintptr_t kRva_get_IsSubLevelGraph = 0xFC4E310u;
    static constexpr ::std::uintptr_t kRva_get_OwnerGroupEntity = 0xFC4E370u;
    static constexpr ::std::uintptr_t kRva_GetOwnerCustomData = 0xFC4C550u;
    static constexpr ::std::uintptr_t kRva_EvaluateOrDefault = 0xFC4E960u;
    static constexpr ::std::uintptr_t kRva_EvaluateOrDefault_2 = 0xFC4E9C0u;
    static constexpr ::std::uintptr_t kRva_EvaluateOrDefault_3 = 0xFC4EA20u;
    static constexpr ::std::uintptr_t kRva_EvaluateOrDefault_4 = 0xFC4EA90u;
    static constexpr ::std::uintptr_t kRva_MapResPath = 0xFC4EAF0u;
    static constexpr ::std::uintptr_t kRva_get_LittleGameStateTreeEntity = 0xFC4ED70u;
    static constexpr ::std::uintptr_t kRva_get_LittleGameLevelGraphEntity = 0xFC4E920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TaskContext_TypeDefinitionIndex = 57072u;
#pragma pack(push, 1)
class TaskContext : public ::Il2CppObject {
public:
    ::RPG::GameCore::LevelGraph* OwnerGraph; // 0x10
    ::RPG::GameCore::GameWorld* m_GameWorld; // 0x18
    ::BBOFEHOPCEC* RootState; // 0x20
    ::HIOAMIPNLIN* OwnerModifierInstance; // 0x28
    ::RPG::GameCore::GameEntity* m_OwnerEntity; // 0x30
    ::MBBEBLGELAP* SourceAbilityInst; // 0x38
    ::Entitas::IEntity* LittleGameEntity; // 0x40
    ::MBBEBLGELAP* m_OwnerAbilityInstance_k_u_BackingField; // 0x48
    ::OONGDLIDJJJ* Knowledge; // 0x50
    ::CLPGGJNLFPL* TaskTemplate; // 0x58
    ::GAGIJDJFKAB* ExtraParamStack; // 0x60
    ::RPG::GameCore::GameEntity* m_TaskActionTarget_k_u_BackingField; // 0x68
    ::RPG::GameCore::GameEntity* Instigator; // 0x70
    ::IOGNBKGNPFD* LittleGameAbilityContext; // 0x78
    ::Il2CppDictionary<::RPG::GameCore::JsonConfig*, ::EILOGENDCCG*>* m_EvaluatorInstanceDict; // 0x80
    ::BBOFEHOPCEC* AIRoot; // 0x88
    ::AICDMFFGNIH* AidDetail; // 0x90
    ::System::Boolean PerformanceReplayController; // 0x98
    ::System::Boolean IsInAnimEvent; // 0x99
    ::System::Boolean StandalonePerformanceController; // 0x9A
    ::System::Boolean FinishImmediatelyInPerformanceFlag; // 0x9B
    ::RPG::MVector3 StimulusPos; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC4B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0xFC4A6C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::RPG::GameCore::TaskContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo(::RPG::GameCore::TaskContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Clone = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xFC4A940u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::RPG::GameCore::TaskContext* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskContext* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskContext*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_CloneWithTaskTemplate = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_CloneWithTaskTemplate { static constexpr ::std::uintptr_t rva = 0xFC4AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloneWithTaskTemplate"; using Fn = Fn_CloneWithTaskTemplate; };
    ::RPG::GameCore::TaskContext* CloneWithTaskTemplate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_CLONEWITHTASKTEMPLATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_CLONEWITHTASKTEMPLATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CloneFromStandalonePerformance = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_CloneFromStandalonePerformance { static constexpr ::std::uintptr_t rva = 0xFC4AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloneFromStandalonePerformance"; using Fn = Fn_CloneFromStandalonePerformance; };
    ::RPG::GameCore::TaskContext* CloneFromStandalonePerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_CLONEFROMSTANDALONEPERFORMANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_CLONEFROMSTANDALONEPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFC4ACE0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_CreateChildContext = ::FGHGHOHCAKF* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateChildContext { static constexpr ::std::uintptr_t rva = 0xFC4AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateChildContext"; using Fn = Fn_CreateChildContext; };
    ::FGHGHOHCAKF* CreateChildContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_CREATECHILDCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FGHGHOHCAKF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_CREATECHILDCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSelfInstance = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSelfInstance { static constexpr ::std::uintptr_t rva = 0xFC4AF60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_GetSelfInstance"; using Fn = Fn_m_GetSelfInstance; };
    ::RPG::GameCore::TaskContext* m_GetSelfInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_GETSELFINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_GETSELFINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::TaskContext* CallVirtual_m_GetSelfInstance() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::TaskContext*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_OwnerEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerEntity { static constexpr ::std::uintptr_t rva = 0xFC4B0A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_OwnerEntity"; using Fn = Fn_get_OwnerEntity; };
    ::RPG::GameCore::GameEntity* get_OwnerEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_GET_OWNERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_GET_OWNERENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_get_OwnerEntity() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_OwnerEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_OwnerEntity { static constexpr ::std::uintptr_t rva = 0xFC4B0B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "set_OwnerEntity"; using Fn = Fn_set_OwnerEntity; };
    ::System::Void set_OwnerEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_SET_OWNERENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_SET_OWNERENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OwnerEntity(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_get_GameWorld = ::RPG::GameCore::GameWorld* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameWorld { static constexpr ::std::uintptr_t rva = 0xFC4B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameWorld"; using Fn = Fn_get_GameWorld; };
    ::RPG::GameCore::GameWorld* get_GameWorld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_GET_GAMEWORLD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameWorld* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_GET_GAMEWORLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CasterEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CasterEntity { static constexpr ::std::uintptr_t rva = 0xFC4B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CasterEntity"; using Fn = Fn_get_CasterEntity; };
    ::RPG::GameCore::GameEntity* get_CasterEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_GET_CASTERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_GET_CASTERENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TaskActionTarget = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TaskActionTarget { static constexpr ::std::uintptr_t rva = 0xFC4B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TaskActionTarget"; using Fn = Fn_get_TaskActionTarget; };
    ::RPG::GameCore::GameEntity* get_TaskActionTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_GET_TASKACTIONTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_GET_TASKACTIONTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TaskActionTarget = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_TaskActionTarget { static constexpr ::std::uintptr_t rva = 0xFC4B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TaskActionTarget"; using Fn = Fn_set_TaskActionTarget; };
    ::System::Void set_TaskActionTarget(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_SET_TASKACTIONTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_SET_TASKACTIONTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SourceEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceEntity { static constexpr ::std::uintptr_t rva = 0xFC4B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceEntity"; using Fn = Fn_get_SourceEntity; };
    ::RPG::GameCore::GameEntity* get_SourceEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_GET_SOURCEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_GET_SOURCEENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SafeSourceEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SafeSourceEntity { static constexpr ::std::uintptr_t rva = 0xFC4B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SafeSourceEntity"; using Fn = Fn_get_SafeSourceEntity; };
    ::RPG::GameCore::GameEntity* get_SafeSourceEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_GET_SAFESOURCEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_GET_SAFESOURCEENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerAbilityInstance = ::MBBEBLGELAP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerAbilityInstance { static constexpr ::std::uintptr_t rva = 0xFC4B480u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_OwnerAbilityInstance"; using Fn = Fn_get_OwnerAbilityInstance; };
    ::MBBEBLGELAP* get_OwnerAbilityInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_GET_OWNERABILITYINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MBBEBLGELAP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_GET_OWNERABILITYINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::MBBEBLGELAP* CallVirtual_get_OwnerAbilityInstance() {
        return ::unitysdk::invoke_virtual<::MBBEBLGELAP*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_OwnerAbilityInstance = ::System::Void (*)(void*, ::MBBEBLGELAP*, const ::MethodInfo*);
    struct Hook_set_OwnerAbilityInstance { static constexpr ::std::uintptr_t rva = 0xFC4B490u; static constexpr int slot = 13; static constexpr ::std::string_view name = "set_OwnerAbilityInstance"; using Fn = Fn_set_OwnerAbilityInstance; };
    ::System::Void set_OwnerAbilityInstance(::MBBEBLGELAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_SET_OWNERABILITYINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBBEBLGELAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_SET_OWNERABILITYINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OwnerAbilityInstance(::MBBEBLGELAP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_IsBelongToPerformanceReplayEnv = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBelongToPerformanceReplayEnv { static constexpr ::std::uintptr_t rva = 0xFC4B4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBelongToPerformanceReplayEnv"; using Fn = Fn_IsBelongToPerformanceReplayEnv; };
    ::System::Boolean IsBelongToPerformanceReplayEnv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_ISBELONGTOPERFORMANCEREPLAYENV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_ISBELONGTOPERFORMANCEREPLAYENV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsBelongToStandalonePerformanceEnv = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBelongToStandalonePerformanceEnv { static constexpr ::std::uintptr_t rva = 0xFC4B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBelongToStandalonePerformanceEnv"; using Fn = Fn_IsBelongToStandalonePerformanceEnv; };
    ::System::Boolean IsBelongToStandalonePerformanceEnv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_ISBELONGTOSTANDALONEPERFORMANCEENV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_ISBELONGTOSTANDALONEPERFORMANCEENV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldBlockTaskByPerformanceReplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldBlockTaskByPerformanceReplay { static constexpr ::std::uintptr_t rva = 0xFC4B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldBlockTaskByPerformanceReplay"; using Fn = Fn_ShouldBlockTaskByPerformanceReplay; };
    ::System::Boolean ShouldBlockTaskByPerformanceReplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_SHOULDBLOCKTASKBYPERFORMANCEREPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_SHOULDBLOCKTASKBYPERFORMANCEREPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldBlockTaskByStandalonePerformance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldBlockTaskByStandalonePerformance { static constexpr ::std::uintptr_t rva = 0xFC4B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldBlockTaskByStandalonePerformance"; using Fn = Fn_ShouldBlockTaskByStandalonePerformance; };
    ::System::Boolean ShouldBlockTaskByStandalonePerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_SHOULDBLOCKTASKBYSTANDALONEPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_SHOULDBLOCKTASKBYSTANDALONEPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPerformanceLevelGraph = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPerformanceLevelGraph { static constexpr ::std::uintptr_t rva = 0xFC4B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPerformanceLevelGraph"; using Fn = Fn_IsPerformanceLevelGraph; };
    ::System::Boolean IsPerformanceLevelGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_ISPERFORMANCELEVELGRAPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_ISPERFORMANCELEVELGRAPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParamRegister = ::AELMAJAHPCP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamRegister { static constexpr ::std::uintptr_t rva = 0xFC4B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamRegister"; using Fn = Fn_get_ParamRegister; };
    ::AELMAJAHPCP* get_ParamRegister(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_GET_PARAMREGISTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AELMAJAHPCP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_GET_PARAMREGISTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentParamData = ::LPNPMKNMMOK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentParamData { static constexpr ::std::uintptr_t rva = 0xFC4BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentParamData"; using Fn = Fn_get_CurrentParamData; };
    ::LPNPMKNMMOK* get_CurrentParamData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_GET_CURRENTPARAMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LPNPMKNMMOK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_GET_CURRENTPARAMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xFC4BB10u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GetBelongedConfigName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBelongedConfigName { static constexpr ::std::uintptr_t rva = 0xFC4BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBelongedConfigName"; using Fn = Fn_GetBelongedConfigName; };
    ::System::String* GetBelongedConfigName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_GETBELONGEDCONFIGNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_GETBELONGEDCONFIGNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Evaluate = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xFC4BE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::RPG::GameCore::FixPoint Evaluate(::RPG::GameCore::DynamicFloat* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_EVALUATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryEvaluate = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*);
    struct Hook_TryEvaluate { static constexpr ::std::uintptr_t rva = 0xFC4BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEvaluate"; using Fn = Fn_TryEvaluate; };
    ::RPG::GameCore::FixPoint TryEvaluate(::RPG::GameCore::DynamicFloat* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_TRYEVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_TRYEVALUATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryEvaluate_2 = ::System::String* (*)(void*, ::RPG::GameCore::DynamicString*, const ::MethodInfo*);
    struct Hook_TryEvaluate_2 { static constexpr ::std::uintptr_t rva = 0xFC4BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEvaluate"; using Fn = Fn_TryEvaluate_2; };
    ::System::String* TryEvaluate_2(::RPG::GameCore::DynamicString* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_TRYEVALUATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::DynamicString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_TRYEVALUATE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Evaluate_2 = ::System::String* (*)(void*, ::RPG::GameCore::DynamicString*, const ::MethodInfo*);
    struct Hook_Evaluate_2 { static constexpr ::std::uintptr_t rva = 0xFC4C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate_2; };
    ::System::String* Evaluate_2(::RPG::GameCore::DynamicString* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_EVALUATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::DynamicString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_EVALUATE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Evaluate_3 = ::System::Boolean (*)(void*, ::RPG::GameCore::DynamicBool*, const ::MethodInfo*);
    struct Hook_Evaluate_3 { static constexpr ::std::uintptr_t rva = 0xFC4CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate_3; };
    ::System::Boolean Evaluate_3(::RPG::GameCore::DynamicBool* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_EVALUATE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::DynamicBool*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_EVALUATE_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Evaluate_4 = ::Il2CppArray<::System::String*>* (*)(void*, ::RPG::GameCore::DynamicStringList*, const ::MethodInfo*);
    struct Hook_Evaluate_4 { static constexpr ::std::uintptr_t rva = 0xFC4D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate_4; };
    ::Il2CppArray<::System::String*>* Evaluate_4(::RPG::GameCore::DynamicStringList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_EVALUATE_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::RPG::GameCore::DynamicStringList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_EVALUATE_OFFSET_4);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Evaluate_5 = ::RPG::GameCore::DynamicJsonConfig* (*)(void*, ::RPG::GameCore::DynamicJson*, const ::MethodInfo*);
    struct Hook_Evaluate_5 { static constexpr ::std::uintptr_t rva = 0xFC4D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate_5; };
    ::RPG::GameCore::DynamicJsonConfig* Evaluate_5(::RPG::GameCore::DynamicJson* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_EVALUATE_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DynamicJsonConfig* (*)(void*, ::RPG::GameCore::DynamicJson*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_EVALUATE_OFFSET_5);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Evaluate_7 = ::Il2CppArray<::RPG::GameCore::DynamicJsonConfig*>* (*)(void*, ::RPG::GameCore::DynamicJsonList*, const ::MethodInfo*);
    struct Hook_Evaluate_7 { static constexpr ::std::uintptr_t rva = 0xFC4D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate_7; };
    ::Il2CppArray<::RPG::GameCore::DynamicJsonConfig*>* Evaluate_7(::RPG::GameCore::DynamicJsonList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_EVALUATE_OFFSET_7 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::DynamicJsonConfig*>* (*)(void*, ::RPG::GameCore::DynamicJsonList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_EVALUATE_OFFSET_7);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Evaluate_9 = ::System::String* (*)(void*, ::RPG::GameCore::FormatString, const ::MethodInfo*);
    struct Hook_Evaluate_9 { static constexpr ::std::uintptr_t rva = 0xFC4D4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate_9; };
    ::System::String* Evaluate_9(::RPG::GameCore::FormatString a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_EVALUATE_OFFSET_9 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::FormatString, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_EVALUATE_OFFSET_9);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EvaluateTarget = ::System::Void (*)(void*, ::RPG::GameCore::TargetEvaluator*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*);
    struct Hook_EvaluateTarget { static constexpr ::std::uintptr_t rva = 0xFC4DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateTarget"; using Fn = Fn_EvaluateTarget; };
    ::System::Void EvaluateTarget(::RPG::GameCore::TargetEvaluator* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, ::RPG::GameCore::AliveStateMask a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_EVALUATETARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TargetEvaluator*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_EVALUATETARGET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EvaluateTarget_2 = ::System::Void (*)(void*, ::RPG::GameCore::TargetEvaluator*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EvaluateTarget_2 { static constexpr ::std::uintptr_t rva = 0xFC4E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateTarget"; using Fn = Fn_EvaluateTarget_2; };
    ::System::Void EvaluateTarget_2(::RPG::GameCore::TargetEvaluator* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_EVALUATETARGET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TargetEvaluator*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_EVALUATETARGET_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EvaluateSingleTarget = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::TargetEvaluator*, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*);
    struct Hook_EvaluateSingleTarget { static constexpr ::std::uintptr_t rva = 0xFC4E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateSingleTarget"; using Fn = Fn_EvaluateSingleTarget; };
    ::RPG::GameCore::GameEntity* EvaluateSingleTarget(::RPG::GameCore::TargetEvaluator* a1, ::RPG::GameCore::AliveStateMask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_EVALUATESINGLETARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::TargetEvaluator*, ::RPG::GameCore::AliveStateMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_EVALUATESINGLETARGET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RPG_GameCore_IDynamicValueProvider_Evaluate = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IDynamicValueProvider_Evaluate { static constexpr ::std::uintptr_t rva = 0xFC4E220u; static constexpr int slot = 4; static constexpr ::std::string_view name = "RPG.GameCore.IDynamicValueProvider.Evaluate"; using Fn = Fn_RPG_GameCore_IDynamicValueProvider_Evaluate; };
    ::RPG::GameCore::FixPoint RPG_GameCore_IDynamicValueProvider_Evaluate(::RPG::GameCore::StringHash a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_RPG_GAMECORE_IDYNAMICVALUEPROVIDER_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_RPG_GAMECORE_IDYNAMICVALUEPROVIDER_EVALUATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_RPG_GameCore_IDynamicValueProvider_Evaluate(::RPG::GameCore::StringHash a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_RPG_GameCore_IAliasEvaluator_EvaluateAlias = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::TaskConfig*, ::RPG::GameCore::StringHash, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAliasEvaluator_EvaluateAlias { static constexpr ::std::uintptr_t rva = 0xFC4E290u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RPG.GameCore.IAliasEvaluator.EvaluateAlias"; using Fn = Fn_RPG_GameCore_IAliasEvaluator_EvaluateAlias; };
    ::RPG::GameCore::FixPoint RPG_GameCore_IAliasEvaluator_EvaluateAlias(::RPG::GameCore::TaskConfig* a1, ::RPG::GameCore::StringHash a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_RPG_GAMECORE_IALIASEVALUATOR_EVALUATEALIAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::TaskConfig*, ::RPG::GameCore::StringHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_RPG_GAMECORE_IALIASEVALUATOR_EVALUATEALIAS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_RPG_GameCore_IAliasEvaluator_EvaluateAlias(::RPG::GameCore::TaskConfig* a1, ::RPG::GameCore::StringHash a2) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_get_IsSubLevelGraph = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSubLevelGraph { static constexpr ::std::uintptr_t rva = 0xFC4E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSubLevelGraph"; using Fn = Fn_get_IsSubLevelGraph; };
    ::System::Boolean get_IsSubLevelGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_GET_ISSUBLEVELGRAPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_GET_ISSUBLEVELGRAPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerGroupEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerGroupEntity { static constexpr ::std::uintptr_t rva = 0xFC4E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerGroupEntity"; using Fn = Fn_get_OwnerGroupEntity; };
    ::RPG::GameCore::GameEntity* get_OwnerGroupEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_GET_OWNERGROUPENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_GET_OWNERGROUPENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOwnerCustomData = ::JBFFCBPMKEF* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOwnerCustomData { static constexpr ::std::uintptr_t rva = 0xFC4C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOwnerCustomData"; using Fn = Fn_GetOwnerCustomData; };
    ::JBFFCBPMKEF* GetOwnerCustomData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_GETOWNERCUSTOMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBFFCBPMKEF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_GETOWNERCUSTOMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EvaluateOrDefault = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*);
    struct Hook_EvaluateOrDefault { static constexpr ::std::uintptr_t rva = 0xFC4E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateOrDefault"; using Fn = Fn_EvaluateOrDefault; };
    ::RPG::GameCore::FixPoint EvaluateOrDefault(::RPG::GameCore::DynamicFloat* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_EVALUATEORDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_EVALUATEORDEFAULT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EvaluateOrDefault_2 = ::System::String* (*)(void*, ::RPG::GameCore::DynamicString*, const ::MethodInfo*);
    struct Hook_EvaluateOrDefault_2 { static constexpr ::std::uintptr_t rva = 0xFC4E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateOrDefault"; using Fn = Fn_EvaluateOrDefault_2; };
    ::System::String* EvaluateOrDefault_2(::RPG::GameCore::DynamicString* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_EVALUATEORDEFAULT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::DynamicString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_EVALUATEORDEFAULT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EvaluateOrDefault_3 = ::Il2CppArray<::System::String*>* (*)(void*, ::RPG::GameCore::DynamicStringList*, const ::MethodInfo*);
    struct Hook_EvaluateOrDefault_3 { static constexpr ::std::uintptr_t rva = 0xFC4EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateOrDefault"; using Fn = Fn_EvaluateOrDefault_3; };
    ::Il2CppArray<::System::String*>* EvaluateOrDefault_3(::RPG::GameCore::DynamicStringList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_EVALUATEORDEFAULT_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, ::RPG::GameCore::DynamicStringList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_EVALUATEORDEFAULT_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EvaluateOrDefault_4 = ::System::Boolean (*)(void*, ::RPG::GameCore::DynamicBool*, const ::MethodInfo*);
    struct Hook_EvaluateOrDefault_4 { static constexpr ::std::uintptr_t rva = 0xFC4EA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateOrDefault"; using Fn = Fn_EvaluateOrDefault_4; };
    ::System::Boolean EvaluateOrDefault_4(::RPG::GameCore::DynamicBool* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_EVALUATEORDEFAULT_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::DynamicBool*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_EVALUATEORDEFAULT_OFFSET_4);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MapResPath = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MapResPath { static constexpr ::std::uintptr_t rva = 0xFC4EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MapResPath"; using Fn = Fn_MapResPath; };
    ::System::String* MapResPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_MAPRESPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_MAPRESPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LittleGameStateTreeEntity = ::GLEPMONEPEM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LittleGameStateTreeEntity { static constexpr ::std::uintptr_t rva = 0xFC4ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LittleGameStateTreeEntity"; using Fn = Fn_get_LittleGameStateTreeEntity; };
    ::GLEPMONEPEM* get_LittleGameStateTreeEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_GET_LITTLEGAMESTATETREEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLEPMONEPEM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_GET_LITTLEGAMESTATETREEENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LittleGameLevelGraphEntity = ::PFPHICGLMBI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LittleGameLevelGraphEntity { static constexpr ::std::uintptr_t rva = 0xFC4E920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LittleGameLevelGraphEntity"; using Fn = Fn_get_LittleGameLevelGraphEntity; };
    ::PFPHICGLMBI* get_LittleGameLevelGraphEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TASKCONTEXT_GET_LITTLEGAMELEVELGRAPHENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFPHICGLMBI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TASKCONTEXT_GET_LITTLEGAMELEVELGRAPHENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TaskContext) == 0xA8, "TaskContext size mismatch");
static_assert(offsetof(TaskContext, OwnerGraph) == 0x10, "TaskContext.OwnerGraph offset mismatch");
static_assert(offsetof(TaskContext, m_GameWorld) == 0x18, "TaskContext.m_GameWorld offset mismatch");
static_assert(offsetof(TaskContext, RootState) == 0x20, "TaskContext.RootState offset mismatch");
static_assert(offsetof(TaskContext, OwnerModifierInstance) == 0x28, "TaskContext.OwnerModifierInstance offset mismatch");
static_assert(offsetof(TaskContext, m_OwnerEntity) == 0x30, "TaskContext.m_OwnerEntity offset mismatch");
static_assert(offsetof(TaskContext, SourceAbilityInst) == 0x38, "TaskContext.SourceAbilityInst offset mismatch");
static_assert(offsetof(TaskContext, LittleGameEntity) == 0x40, "TaskContext.LittleGameEntity offset mismatch");
static_assert(offsetof(TaskContext, m_OwnerAbilityInstance_k_u_BackingField) == 0x48, "TaskContext.m_OwnerAbilityInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(TaskContext, Knowledge) == 0x50, "TaskContext.Knowledge offset mismatch");
static_assert(offsetof(TaskContext, TaskTemplate) == 0x58, "TaskContext.TaskTemplate offset mismatch");
static_assert(offsetof(TaskContext, ExtraParamStack) == 0x60, "TaskContext.ExtraParamStack offset mismatch");
static_assert(offsetof(TaskContext, m_TaskActionTarget_k_u_BackingField) == 0x68, "TaskContext.m_TaskActionTarget_k_u_BackingField offset mismatch");
static_assert(offsetof(TaskContext, Instigator) == 0x70, "TaskContext.Instigator offset mismatch");
static_assert(offsetof(TaskContext, LittleGameAbilityContext) == 0x78, "TaskContext.LittleGameAbilityContext offset mismatch");
static_assert(offsetof(TaskContext, m_EvaluatorInstanceDict) == 0x80, "TaskContext.m_EvaluatorInstanceDict offset mismatch");
static_assert(offsetof(TaskContext, AIRoot) == 0x88, "TaskContext.AIRoot offset mismatch");
static_assert(offsetof(TaskContext, AidDetail) == 0x90, "TaskContext.AidDetail offset mismatch");
static_assert(offsetof(TaskContext, PerformanceReplayController) == 0x98, "TaskContext.PerformanceReplayController offset mismatch");
static_assert(offsetof(TaskContext, IsInAnimEvent) == 0x99, "TaskContext.IsInAnimEvent offset mismatch");
static_assert(offsetof(TaskContext, StandalonePerformanceController) == 0x9A, "TaskContext.StandalonePerformanceController offset mismatch");
static_assert(offsetof(TaskContext, FinishImmediatelyInPerformanceFlag) == 0x9B, "TaskContext.FinishImmediatelyInPerformanceFlag offset mismatch");
static_assert(offsetof(TaskContext, StimulusPos) == 0x9C, "TaskContext.StimulusPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
