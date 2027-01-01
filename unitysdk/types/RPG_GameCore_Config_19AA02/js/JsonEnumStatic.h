#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_JSONENUMSTATIC_CCTOR_OFFSET UNITYSDK_OFFSET(0x1F88EC60)
#define RPG_GAMECORE_JSONENUMSTATIC_VALUEOREMPTYCUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0x1F88E4C0)
#define RPG_GAMECORE_JSONENUMSTATIC_GET_S_DEFINECONFIG_OFFSET UNITYSDK_OFFSET(0x1F88D190)
#define RPG_GAMECORE_JSONENUMSTATIC_SET_S_DEFINECONFIG_OFFSET UNITYSDK_OFFSET(0x1F88E510)
#define RPG_GAMECORE_JSONENUMSTATIC_RELOADCONFIG_OFFSET UNITYSDK_OFFSET(0x1F88E550)
#define RPG_GAMECORE_JSONENUMSTATIC_CONTAINS_OFFSET UNITYSDK_OFFSET(0x1F88E5C0)
#define RPG_GAMECORE_JSONENUMSTATIC_CONTAINSANY_OFFSET UNITYSDK_OFFSET(0x1F88E620)
#define RPG_GAMECORE_JSONENUMSTATIC_CONTAINSALL_OFFSET UNITYSDK_OFFSET(0x1F88E6D0)
#define RPG_GAMECORE_JSONENUMSTATIC_ISJSONENUMVALID_OFFSET UNITYSDK_OFFSET(0x1F88E770)
#define RPG_GAMECORE_JSONENUMSTATIC_GETJSONENUMSTR_OFFSET UNITYSDK_OFFSET(0x1F88E920)
#define RPG_GAMECORE_JSONENUMSTATIC_GETJSONENUMVALUE_OFFSET UNITYSDK_OFFSET(0x1F88EA80)
#define RPG_GAMECORE_JSONENUMSTATIC_REGISTERCONST_OFFSET UNITYSDK_OFFSET(0x1F88E500)

namespace RPG::GameCore {
namespace offsets {
struct JsonEnumStatic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11176u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DialogueIconType_TriggerProp = 0xB750u;
    static constexpr ::std::uint32_t kStatic_DialogueIconType_DreamlandIcon = 0xB758u;
    static constexpr ::std::uint32_t kStatic_DialogueIconType_ChatOutIcon = 0xB760u;
    static constexpr ::std::uint32_t kStatic_DialogueIconType_HeartDialRaid = 0xB768u;
    static constexpr ::std::uint32_t kStatic_ModifierCustomEvent_TargetStancePreshow = 0xB770u;
    static constexpr ::std::uint32_t kStatic_DialogueIconType_ChatContinueIcon = 0xB778u;
    static constexpr ::std::uint32_t kStatic_DialogueIconType_Default = 0xB780u;
    static constexpr ::std::uint32_t kStatic_DialogueIconType_ChatMissionIcon = 0xB788u;
    static constexpr ::std::uint32_t kStatic_DialogueIconType_ChatBackIcon = 0xB790u;
    static constexpr ::std::uint32_t kStatic_AdvModifierCustomEvent_Adventure_BeHitByVehicle = 0xB798u;
    static constexpr ::std::uint32_t kStatic_DialogueIconType_BattleIcon = 0xB7A0u;
    static constexpr ::std::uint32_t kStatic_DialogueIconType_ChatIcon = 0xB7A8u;
    static constexpr ::std::uint32_t kStatic_s_DefineConfig = 0xB7B0u;
    static constexpr ::std::uint32_t kStatic_DialogueIconType_CorrectIcon = 0xB7B8u;
    static constexpr ::std::uint32_t kStatic_AbilityTagDefault = 0xB7C0u;
    static constexpr ::std::uint32_t kStatic_ModifierCustomEvent_BattleBGMStateChange = 0xB7C8u;
    static constexpr ::std::uint32_t kStatic_ModifierCustomEventEmptyEnum = 0xB7D0u;
    static constexpr ::std::uint32_t kStatic_None = 0xB7D8u;
    static constexpr ::std::uint32_t kStatic_DialogueIconType_DiceCombatIcon = 0xB7E0u;
    static constexpr ::std::uint32_t kStatic_DialogueIconType_ChatLoopIcon = 0xB7E8u;
    static constexpr ::std::uint32_t kStatic_DamageTagEmptyEnum = 0xB7F0u;
    static constexpr ::std::uint32_t kStatic_InsertAbility_HideEffectMarkAutoHideInSkill = 0xB7F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1F88EC60u;
    static constexpr ::std::uintptr_t kRva_ValueOrEmptyCustomEvent = 0x1F88E4C0u;
    static constexpr ::std::uintptr_t kRva_get_S_DefineConfig = 0x1F88D190u;
    static constexpr ::std::uintptr_t kRva_set_S_DefineConfig = 0x1F88E510u;
    static constexpr ::std::uintptr_t kRva_ReloadConfig = 0x1F88E550u;
    static constexpr ::std::uintptr_t kRva_Contains = 0x1F88E5C0u;
    static constexpr ::std::uintptr_t kRva_ContainsAny = 0x1F88E620u;
    static constexpr ::std::uintptr_t kRva_ContainsAll = 0x1F88E6D0u;
    static constexpr ::std::uintptr_t kRva_IsJsonEnumValid = 0x1F88E770u;
    static constexpr ::std::uintptr_t kRva_GetJsonEnumStr = 0x1F88E920u;
    static constexpr ::std::uintptr_t kRva_GetJsonEnumValue = 0x1F88EA80u;
    static constexpr ::std::uintptr_t kRva_m_RegisterConst = 0x1F88E500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JsonEnumStatic_TypeDefinitionIndex = 11176u;
#pragma pack(push, 1)
class JsonEnumStatic : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_DialogueIconType_TriggerProp() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(JsonEnumStatic_TypeDefinitionIndex, 0xB750u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_DialogueIconType_DreamlandIcon() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(JsonEnumStatic_TypeDefinitionIndex, 0xB758u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_DialogueIconType_ChatOutIcon() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(JsonEnumStatic_TypeDefinitionIndex, 0xB760u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_DialogueIconType_HeartDialRaid() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(JsonEnumStatic_TypeDefinitionIndex, 0xB768u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_ModifierCustomEvent_TargetStancePreshow() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(JsonEnumStatic_TypeDefinitionIndex, 0xB770u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_DialogueIconType_ChatContinueIcon() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(JsonEnumStatic_TypeDefinitionIndex, 0xB778u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_DialogueIconType_Default() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(JsonEnumStatic_TypeDefinitionIndex, 0xB780u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_DialogueIconType_ChatMissionIcon() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(JsonEnumStatic_TypeDefinitionIndex, 0xB788u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_DialogueIconType_ChatBackIcon() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(JsonEnumStatic_TypeDefinitionIndex, 0xB790u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_AdvModifierCustomEvent_Adventure_BeHitByVehicle() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(JsonEnumStatic_TypeDefinitionIndex, 0xB798u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_DialogueIconType_BattleIcon() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(JsonEnumStatic_TypeDefinitionIndex, 0xB7A0u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_DialogueIconType_ChatIcon() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(JsonEnumStatic_TypeDefinitionIndex, 0xB7A8u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnumDefineConfig** StaticGet_s_DefineConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnumDefineConfig**>(::Il2CppClass::GetStaticFieldFromIndex(JsonEnumStatic_TypeDefinitionIndex, 0xB7B0u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_DialogueIconType_CorrectIcon() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(JsonEnumStatic_TypeDefinitionIndex, 0xB7B8u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_AbilityTagDefault() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(JsonEnumStatic_TypeDefinitionIndex, 0xB7C0u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_ModifierCustomEvent_BattleBGMStateChange() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(JsonEnumStatic_TypeDefinitionIndex, 0xB7C8u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_ModifierCustomEventEmptyEnum() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(JsonEnumStatic_TypeDefinitionIndex, 0xB7D0u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_None() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(JsonEnumStatic_TypeDefinitionIndex, 0xB7D8u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_DialogueIconType_DiceCombatIcon() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(JsonEnumStatic_TypeDefinitionIndex, 0xB7E0u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_DialogueIconType_ChatLoopIcon() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(JsonEnumStatic_TypeDefinitionIndex, 0xB7E8u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_DamageTagEmptyEnum() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(JsonEnumStatic_TypeDefinitionIndex, 0xB7F0u));
    }
    [[nodiscard]] static ::RPG::GameCore::JsonEnum** StaticGet_InsertAbility_HideEffectMarkAutoHideInSkill() noexcept {
        return reinterpret_cast<::RPG::GameCore::JsonEnum**>(::Il2CppClass::GetStaticFieldFromIndex(JsonEnumStatic_TypeDefinitionIndex, 0xB7F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1F88EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUMSTATIC_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUMSTATIC_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ValueOrEmptyCustomEvent = ::RPG::GameCore::JsonEnum* (*)(::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_ValueOrEmptyCustomEvent { static constexpr ::std::uintptr_t rva = 0x1F88E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValueOrEmptyCustomEvent"; using Fn = Fn_ValueOrEmptyCustomEvent; };
    static ::RPG::GameCore::JsonEnum* ValueOrEmptyCustomEvent(::RPG::GameCore::JsonEnum* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUMSTATIC_VALUEOREMPTYCUSTOMEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::JsonEnum* (*)(::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUMSTATIC_VALUEOREMPTYCUSTOMEVENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_S_DefineConfig = ::RPG::GameCore::JsonEnumDefineConfig* (*)(const ::MethodInfo*);
    struct Hook_get_S_DefineConfig { static constexpr ::std::uintptr_t rva = 0x1F88D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_S_DefineConfig"; using Fn = Fn_get_S_DefineConfig; };
    static ::RPG::GameCore::JsonEnumDefineConfig* get_S_DefineConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUMSTATIC_GET_S_DEFINECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::JsonEnumDefineConfig* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUMSTATIC_GET_S_DEFINECONFIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_S_DefineConfig = ::System::Void (*)(::RPG::GameCore::JsonEnumDefineConfig*, const ::MethodInfo*);
    struct Hook_set_S_DefineConfig { static constexpr ::std::uintptr_t rva = 0x1F88E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_S_DefineConfig"; using Fn = Fn_set_S_DefineConfig; };
    static ::System::Void set_S_DefineConfig(::RPG::GameCore::JsonEnumDefineConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUMSTATIC_SET_S_DEFINECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::JsonEnumDefineConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUMSTATIC_SET_S_DEFINECONFIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReloadConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ReloadConfig { static constexpr ::std::uintptr_t rva = 0x1F88E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReloadConfig"; using Fn = Fn_ReloadConfig; };
    static ::System::Void ReloadConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUMSTATIC_RELOADCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUMSTATIC_RELOADCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Contains = ::System::Boolean (*)(::Il2CppArray<::RPG::GameCore::JsonEnum*>*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*);
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x1F88E5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; using Fn = Fn_Contains; };
    static ::System::Boolean Contains(::Il2CppArray<::RPG::GameCore::JsonEnum*>* a1, ::RPG::GameCore::JsonEnum* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUMSTATIC_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::RPG::GameCore::JsonEnum*>*, ::RPG::GameCore::JsonEnum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUMSTATIC_CONTAINS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ContainsAny = ::System::Boolean (*)(::Il2CppArray<::RPG::GameCore::JsonEnum*>*, ::Il2CppArray<::RPG::GameCore::JsonEnum*>*, const ::MethodInfo*);
    struct Hook_ContainsAny { static constexpr ::std::uintptr_t rva = 0x1F88E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsAny"; using Fn = Fn_ContainsAny; };
    static ::System::Boolean ContainsAny(::Il2CppArray<::RPG::GameCore::JsonEnum*>* a1, ::Il2CppArray<::RPG::GameCore::JsonEnum*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUMSTATIC_CONTAINSANY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::RPG::GameCore::JsonEnum*>*, ::Il2CppArray<::RPG::GameCore::JsonEnum*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUMSTATIC_CONTAINSANY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ContainsAll = ::System::Boolean (*)(::Il2CppArray<::RPG::GameCore::JsonEnum*>*, ::Il2CppArray<::RPG::GameCore::JsonEnum*>*, const ::MethodInfo*);
    struct Hook_ContainsAll { static constexpr ::std::uintptr_t rva = 0x1F88E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsAll"; using Fn = Fn_ContainsAll; };
    static ::System::Boolean ContainsAll(::Il2CppArray<::RPG::GameCore::JsonEnum*>* a1, ::Il2CppArray<::RPG::GameCore::JsonEnum*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUMSTATIC_CONTAINSALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::RPG::GameCore::JsonEnum*>*, ::Il2CppArray<::RPG::GameCore::JsonEnum*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUMSTATIC_CONTAINSALL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsJsonEnumValid = ::System::Boolean (*)(::RPG::GameCore::JsonEnumCategory, ::System::String*, const ::MethodInfo*);
    struct Hook_IsJsonEnumValid { static constexpr ::std::uintptr_t rva = 0x1F88E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsJsonEnumValid"; using Fn = Fn_IsJsonEnumValid; };
    static ::System::Boolean IsJsonEnumValid(::RPG::GameCore::JsonEnumCategory a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUMSTATIC_ISJSONENUMVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::JsonEnumCategory, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUMSTATIC_ISJSONENUMVALID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetJsonEnumStr = ::System::String* (*)(::RPG::GameCore::JsonEnumCategory, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetJsonEnumStr { static constexpr ::std::uintptr_t rva = 0x1F88E920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetJsonEnumStr"; using Fn = Fn_GetJsonEnumStr; };
    static ::System::String* GetJsonEnumStr(::RPG::GameCore::JsonEnumCategory a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUMSTATIC_GETJSONENUMSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::JsonEnumCategory, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUMSTATIC_GETJSONENUMSTR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetJsonEnumValue = ::System::Int32 (*)(::RPG::GameCore::JsonEnumCategory, ::System::String*, const ::MethodInfo*);
    struct Hook_GetJsonEnumValue { static constexpr ::std::uintptr_t rva = 0x1F88EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetJsonEnumValue"; using Fn = Fn_GetJsonEnumValue; };
    static ::System::Int32 GetJsonEnumValue(::RPG::GameCore::JsonEnumCategory a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUMSTATIC_GETJSONENUMVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::JsonEnumCategory, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUMSTATIC_GETJSONENUMVALUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_RegisterConst = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_RegisterConst { static constexpr ::std::uintptr_t rva = 0x1F88E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RegisterConst"; using Fn = Fn_m_RegisterConst; };
    static ::System::Void m_RegisterConst(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_JSONENUMSTATIC_REGISTERCONST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_JSONENUMSTATIC_REGISTERCONST_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JsonEnumStatic) == 0x10, "JsonEnumStatic size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
