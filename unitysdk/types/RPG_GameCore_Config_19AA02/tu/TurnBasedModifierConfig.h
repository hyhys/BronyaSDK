#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierLifeStepMoment.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierWorking.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillTargetType.h"

#define RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD1F270)
#define RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FD20630)
#define RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FD1F1A0)
#define RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_FROMBINARYIMPL_OFFSET UNITYSDK_OFFSET(0x1FD1F300)
#define RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_CHECKBEHAVIORFLAGLISTCONTAINS_OFFSET UNITYSDK_OFFSET(0x1FD20010)
#define RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_CONTAINSBEHAVIORFLAG_OFFSET UNITYSDK_OFFSET(0x1FD20100)
#define RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_CONTAINSBEHAVIORFLAG_OFFSET_2 UNITYSDK_OFFSET(0x1FD201F0)
#define RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_CONTAINSBEHAVIORFLAG_OFFSET_3 UNITYSDK_OFFSET(0x1FD20360)
#define RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_GETCALLBACKINFO_OFFSET UNITYSDK_OFFSET(0x1FD204E0)
#define RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_GETCALLBACK_OFFSET UNITYSDK_OFFSET(0x1FD20530)
#define RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_HASCALLBACK_OFFSET UNITYSDK_OFFSET(0x1FD20590)
#define RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_GETUIEFFECTPATH_OFFSET UNITYSDK_OFFSET(0x1FD205E0)
#define RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_GETUIMINIEFFECTPATH_OFFSET UNITYSDK_OFFSET(0x1FD20600)
#define RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_GETUIPOSITION_OFFSET UNITYSDK_OFFSET(0x1FD20620)

namespace RPG::GameCore {
namespace offsets {
struct TurnBasedModifierConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19011u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LifeTime = 0x38u;
    static constexpr ::std::size_t kField_MaxLayer = 0x3Cu;
    static constexpr ::std::size_t kField_LayerAddWhenStack = 0x40u;
    static constexpr ::std::size_t kField_WorkingTurn = 0x48u;
    static constexpr ::std::size_t kField_LifeStepMoment = 0x4Cu;
    static constexpr ::std::size_t kField_PerformTime = 0x50u;
    static constexpr ::std::size_t kField_TargetSelectRestrict = 0x58u;
    static constexpr ::std::size_t kField_TargetSelectRestrictType = 0x60u;
    static constexpr ::std::size_t kField_ApplyBehaviorFlagBindEffects = 0x64u;
    static constexpr ::std::size_t kField_BehaviorFlagList = 0x68u;
    static constexpr ::std::size_t kField_UseSnapshotEntity = 0x70u;
    static constexpr ::std::size_t kField_UIConfig = 0x78u;
    static constexpr ::std::size_t kField_EffectPriority = 0x80u;
    static constexpr ::std::size_t kField_ModifierAffectedPreshowConfig = 0x88u;
    static constexpr ::std::size_t kField_ModifierCreateEntityPreshowConfig = 0x90u;
    static constexpr ::std::size_t kField_ModifierStancePreshowConfig = 0x98u;
    static constexpr ::std::size_t kField_OnDynamicValueChange = 0xA0u;
    static constexpr ::std::size_t kField_OnAbilityPropertyChange = 0xA8u;
    static constexpr ::std::size_t kField_OnElationPointChange = 0xB0u;
    static constexpr ::std::size_t kField_m_CallbackList = 0xB8u;
    static constexpr ::std::size_t kField_m_PriorityList = 0xC0u;
    static constexpr ::std::size_t kField_AdditionConfig = 0xC8u;
    static constexpr ::std::size_t kField_IsGlobalModifier = 0xD0u;
    static constexpr ::std::uint32_t kStatic_m_ModifierEventPriorityNameList = 0x6330u;
    static constexpr ::std::uint32_t kStatic_m_ModifierEventNameList = 0x6338u;
    static constexpr ::std::uint32_t kStatic_EnableInlineCheck = 0x3810u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD1F270u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FD20630u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FD1F1A0u;
    static constexpr ::std::uintptr_t kRva_FromBinaryImpl = 0x1FD1F300u;
    static constexpr ::std::uintptr_t kRva_CheckBehaviorFlagListContains = 0x1FD20010u;
    static constexpr ::std::uintptr_t kRva_ContainsBehaviorFlag = 0x1FD20100u;
    static constexpr ::std::uintptr_t kRva_ContainsBehaviorFlag_2 = 0x1FD201F0u;
    static constexpr ::std::uintptr_t kRva_ContainsBehaviorFlag_3 = 0x1FD20360u;
    static constexpr ::std::uintptr_t kRva_GetCallbackInfo = 0x1FD204E0u;
    static constexpr ::std::uintptr_t kRva_GetCallback = 0x1FD20530u;
    static constexpr ::std::uintptr_t kRva_HasCallback = 0x1FD20590u;
    static constexpr ::std::uintptr_t kRva_GetUIEffectPath = 0x1FD205E0u;
    static constexpr ::std::uintptr_t kRva_GetUIMiniEffectPath = 0x1FD20600u;
    static constexpr ::std::uintptr_t kRva_GetUIPosition = 0x1FD20620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TurnBasedModifierConfig_TypeDefinitionIndex = 19011u;
#pragma pack(push, 1)
class TurnBasedModifierConfig : public ::RPG::GameCore::ModifierConfig {
public:
    ::System::Int32 LifeTime; // 0x38
    ::System::Int32 MaxLayer; // 0x3C
    ::RPG::GameCore::DynamicFloat* LayerAddWhenStack; // 0x40
    ::RPG::GameCore::ModifierWorking WorkingTurn; // 0x48
    ::RPG::GameCore::ModifierLifeStepMoment LifeStepMoment; // 0x4C
    ::RPG::GameCore::DynamicFloat* PerformTime; // 0x50
    ::RPG::GameCore::TargetEvaluator* TargetSelectRestrict; // 0x58
    ::RPG::GameCore::SkillTargetType TargetSelectRestrictType; // 0x60
    ::System::Boolean ApplyBehaviorFlagBindEffects; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* BehaviorFlagList; // 0x68
    ::System::Boolean UseSnapshotEntity; // 0x70
    ::std::uint8_t _pad_0x71[0x7];
    ::RPG::GameCore::TurnBasedModifierUIConfig* UIConfig; // 0x78
    ::System::String* EffectPriority; // 0x80
    ::RPG::GameCore::ModifierAffectedPreshowConfig* ModifierAffectedPreshowConfig; // 0x88
    ::RPG::GameCore::ModifierCreateEntityPreshowConfig* ModifierCreateEntityPreshowConfig; // 0x90
    ::RPG::GameCore::ModifierStancePreshowConfig* ModifierStancePreshowConfig; // 0x98
    ::Il2CppArray<::RPG::GameCore::DynamicValueRangeGroup*>* OnDynamicValueChange; // 0xA0
    ::Il2CppArray<::RPG::GameCore::AbilityPropertyRangeGroup*>* OnAbilityPropertyChange; // 0xA8
    ::Il2CppArray<::RPG::GameCore::DynamicValueRangeCallback*>* OnElationPointChange; // 0xB0
    ::Il2CppArray<::RPG::GameCore::TurnBasedModifierCallbackConfig*>* m_CallbackList; // 0xB8
    ::Il2CppArray<::RPG::GameCore::TurnBasedModifierCallbackPriority*>* m_PriorityList; // 0xC0
    ::RPG::GameCore::TurnBasedModifierAdditionConfig* AdditionConfig; // 0xC8
    ::System::Boolean IsGlobalModifier; // 0xD0
    ::std::uint8_t _tail_pad_0xD1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_m_ModifierEventPriorityNameList() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(TurnBasedModifierConfig_TypeDefinitionIndex, 0x6330u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_m_ModifierEventNameList() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(TurnBasedModifierConfig_TypeDefinitionIndex, 0x6338u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_EnableInlineCheck() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TurnBasedModifierConfig_TypeDefinitionIndex, 0x3810u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD1F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FD20630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnBasedModifierConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FD1F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TurnBasedModifierConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnBasedModifierConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromBinaryImpl = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnBasedModifierConfig*, const ::MethodInfo*);
    struct Hook_FromBinaryImpl { static constexpr ::std::uintptr_t rva = 0x1FD1F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinaryImpl"; using Fn = Fn_FromBinaryImpl; };
    static ::System::Void FromBinaryImpl(::FCOEMCEDLNL* a1, ::RPG::GameCore::TurnBasedModifierConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_FROMBINARYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TurnBasedModifierConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_FROMBINARYIMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckBehaviorFlagListContains = ::System::Boolean (*)(void*, ::RPG::GameCore::ModifierBehaviorFlag, const ::MethodInfo*);
    struct Hook_CheckBehaviorFlagListContains { static constexpr ::std::uintptr_t rva = 0x1FD20010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckBehaviorFlagListContains"; using Fn = Fn_CheckBehaviorFlagListContains; };
    ::System::Boolean CheckBehaviorFlagListContains(::RPG::GameCore::ModifierBehaviorFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_CHECKBEHAVIORFLAGLISTCONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ModifierBehaviorFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_CHECKBEHAVIORFLAGLISTCONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContainsBehaviorFlag = ::System::Boolean (*)(void*, ::RPG::GameCore::ModifierBehaviorFlag, const ::MethodInfo*);
    struct Hook_ContainsBehaviorFlag { static constexpr ::std::uintptr_t rva = 0x1FD20100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsBehaviorFlag"; using Fn = Fn_ContainsBehaviorFlag; };
    ::System::Boolean ContainsBehaviorFlag(::RPG::GameCore::ModifierBehaviorFlag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_CONTAINSBEHAVIORFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ModifierBehaviorFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_CONTAINSBEHAVIORFLAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContainsBehaviorFlag_2 = ::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>*, const ::MethodInfo*);
    struct Hook_ContainsBehaviorFlag_2 { static constexpr ::std::uintptr_t rva = 0x1FD201F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsBehaviorFlag"; using Fn = Fn_ContainsBehaviorFlag_2; };
    ::System::Boolean ContainsBehaviorFlag_2(::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_CONTAINSBEHAVIORFLAG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::RPG::GameCore::ModifierBehaviorFlag>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_CONTAINSBEHAVIORFLAG_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContainsBehaviorFlag_3 = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::GameCore::ModifierBehaviorFlag>*, const ::MethodInfo*);
    struct Hook_ContainsBehaviorFlag_3 { static constexpr ::std::uintptr_t rva = 0x1FD20360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsBehaviorFlag"; using Fn = Fn_ContainsBehaviorFlag_3; };
    ::System::Boolean ContainsBehaviorFlag_3(::Il2CppList<::RPG::GameCore::ModifierBehaviorFlag>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_CONTAINSBEHAVIORFLAG_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::GameCore::ModifierBehaviorFlag>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_CONTAINSBEHAVIORFLAG_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCallbackInfo = ::RPG::GameCore::TurnBasedModifierCallbackConfig* (*)(void*, ::RPG::GameCore::TurnBasedModifierEvent, const ::MethodInfo*);
    struct Hook_GetCallbackInfo { static constexpr ::std::uintptr_t rva = 0x1FD204E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCallbackInfo"; using Fn = Fn_GetCallbackInfo; };
    ::RPG::GameCore::TurnBasedModifierCallbackConfig* GetCallbackInfo(::RPG::GameCore::TurnBasedModifierEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_GETCALLBACKINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnBasedModifierCallbackConfig* (*)(void*, ::RPG::GameCore::TurnBasedModifierEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_GETCALLBACKINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCallback = ::Il2CppArray<::RPG::GameCore::TaskConfig*>* (*)(void*, ::RPG::GameCore::TurnBasedModifierEvent, const ::MethodInfo*);
    struct Hook_GetCallback { static constexpr ::std::uintptr_t rva = 0x1FD20530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCallback"; using Fn = Fn_GetCallback; };
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* GetCallback(::RPG::GameCore::TurnBasedModifierEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_GETCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::TaskConfig*>* (*)(void*, ::RPG::GameCore::TurnBasedModifierEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_GETCALLBACK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasCallback = ::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierEvent, const ::MethodInfo*);
    struct Hook_HasCallback { static constexpr ::std::uintptr_t rva = 0x1FD20590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCallback"; using Fn = Fn_HasCallback; };
    ::System::Boolean HasCallback(::RPG::GameCore::TurnBasedModifierEvent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_HASCALLBACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TurnBasedModifierEvent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_HASCALLBACK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUIEffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUIEffectPath { static constexpr ::std::uintptr_t rva = 0x1FD205E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUIEffectPath"; using Fn = Fn_GetUIEffectPath; };
    ::System::String* GetUIEffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_GETUIEFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_GETUIEFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUIMiniEffectPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUIMiniEffectPath { static constexpr ::std::uintptr_t rva = 0x1FD20600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUIMiniEffectPath"; using Fn = Fn_GetUIMiniEffectPath; };
    ::System::String* GetUIMiniEffectPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_GETUIMINIEFFECTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_GETUIMINIEFFECTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUIPosition = ::RPG::GameCore::ModifierUIPosition (*)(void*, const ::MethodInfo*);
    struct Hook_GetUIPosition { static constexpr ::std::uintptr_t rva = 0x1FD20620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUIPosition"; using Fn = Fn_GetUIPosition; };
    ::RPG::GameCore::ModifierUIPosition GetUIPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_GETUIPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ModifierUIPosition (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TURNBASEDMODIFIERCONFIG_GETUIPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TurnBasedModifierConfig) == 0xD8, "TurnBasedModifierConfig size mismatch");
static_assert(offsetof(TurnBasedModifierConfig, LifeTime) == 0x38, "TurnBasedModifierConfig.LifeTime offset mismatch");
static_assert(offsetof(TurnBasedModifierConfig, MaxLayer) == 0x3C, "TurnBasedModifierConfig.MaxLayer offset mismatch");
static_assert(offsetof(TurnBasedModifierConfig, LayerAddWhenStack) == 0x40, "TurnBasedModifierConfig.LayerAddWhenStack offset mismatch");
static_assert(offsetof(TurnBasedModifierConfig, WorkingTurn) == 0x48, "TurnBasedModifierConfig.WorkingTurn offset mismatch");
static_assert(offsetof(TurnBasedModifierConfig, LifeStepMoment) == 0x4C, "TurnBasedModifierConfig.LifeStepMoment offset mismatch");
static_assert(offsetof(TurnBasedModifierConfig, PerformTime) == 0x50, "TurnBasedModifierConfig.PerformTime offset mismatch");
static_assert(offsetof(TurnBasedModifierConfig, TargetSelectRestrict) == 0x58, "TurnBasedModifierConfig.TargetSelectRestrict offset mismatch");
static_assert(offsetof(TurnBasedModifierConfig, TargetSelectRestrictType) == 0x60, "TurnBasedModifierConfig.TargetSelectRestrictType offset mismatch");
static_assert(offsetof(TurnBasedModifierConfig, ApplyBehaviorFlagBindEffects) == 0x64, "TurnBasedModifierConfig.ApplyBehaviorFlagBindEffects offset mismatch");
static_assert(offsetof(TurnBasedModifierConfig, BehaviorFlagList) == 0x68, "TurnBasedModifierConfig.BehaviorFlagList offset mismatch");
static_assert(offsetof(TurnBasedModifierConfig, UseSnapshotEntity) == 0x70, "TurnBasedModifierConfig.UseSnapshotEntity offset mismatch");
static_assert(offsetof(TurnBasedModifierConfig, UIConfig) == 0x78, "TurnBasedModifierConfig.UIConfig offset mismatch");
static_assert(offsetof(TurnBasedModifierConfig, EffectPriority) == 0x80, "TurnBasedModifierConfig.EffectPriority offset mismatch");
static_assert(offsetof(TurnBasedModifierConfig, ModifierAffectedPreshowConfig) == 0x88, "TurnBasedModifierConfig.ModifierAffectedPreshowConfig offset mismatch");
static_assert(offsetof(TurnBasedModifierConfig, ModifierCreateEntityPreshowConfig) == 0x90, "TurnBasedModifierConfig.ModifierCreateEntityPreshowConfig offset mismatch");
static_assert(offsetof(TurnBasedModifierConfig, ModifierStancePreshowConfig) == 0x98, "TurnBasedModifierConfig.ModifierStancePreshowConfig offset mismatch");
static_assert(offsetof(TurnBasedModifierConfig, OnDynamicValueChange) == 0xA0, "TurnBasedModifierConfig.OnDynamicValueChange offset mismatch");
static_assert(offsetof(TurnBasedModifierConfig, OnAbilityPropertyChange) == 0xA8, "TurnBasedModifierConfig.OnAbilityPropertyChange offset mismatch");
static_assert(offsetof(TurnBasedModifierConfig, OnElationPointChange) == 0xB0, "TurnBasedModifierConfig.OnElationPointChange offset mismatch");
static_assert(offsetof(TurnBasedModifierConfig, m_CallbackList) == 0xB8, "TurnBasedModifierConfig.m_CallbackList offset mismatch");
static_assert(offsetof(TurnBasedModifierConfig, m_PriorityList) == 0xC0, "TurnBasedModifierConfig.m_PriorityList offset mismatch");
static_assert(offsetof(TurnBasedModifierConfig, AdditionConfig) == 0xC8, "TurnBasedModifierConfig.AdditionConfig offset mismatch");
static_assert(offsetof(TurnBasedModifierConfig, IsGlobalModifier) == 0xD0, "TurnBasedModifierConfig.IsGlobalModifier offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
