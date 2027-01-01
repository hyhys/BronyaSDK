#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ABILITYJSONTABLE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF9703D0)
#define RPG_GAMECORE_ABILITYJSONTABLE_LOADALLCONFIG_OFFSET UNITYSDK_OFFSET(0xF96BC60)
#define RPG_GAMECORE_ABILITYJSONTABLE_UNLOADALLCONFIG_OFFSET UNITYSDK_OFFSET(0xF96BFA0)
#define RPG_GAMECORE_ABILITYJSONTABLE_PARSETURNBASEDABILITY_OFFSET UNITYSDK_OFFSET(0xF96CCB0)
#define RPG_GAMECORE_ABILITYJSONTABLE_LOADTURNBASEDABILITY_OFFSET UNITYSDK_OFFSET(0xF96BF40)
#define RPG_GAMECORE_ABILITYJSONTABLE_READDGLOBALMODIFIERS_OFFSET UNITYSDK_OFFSET(0xF96D130)
#define RPG_GAMECORE_ABILITYJSONTABLE_READDGLOBALTEMPLATETASKLIST_OFFSET UNITYSDK_OFFSET(0xF96D410)
#define RPG_GAMECORE_ABILITYJSONTABLE_READDTARGETEVALUATORLIST_OFFSET UNITYSDK_OFFSET(0xF96D660)
#define RPG_GAMECORE_ABILITYJSONTABLE_READDGLOBALFORMATIONDATALIST_OFFSET UNITYSDK_OFFSET(0xF96D980)
#define RPG_GAMECORE_ABILITYJSONTABLE_READDGLOBALCAMERACONFIGSLIST_OFFSET UNITYSDK_OFFSET(0xF96DBD0)
#define RPG_GAMECORE_ABILITYJSONTABLE_LOADGLOBALMODIFIERCONFIG_OFFSET UNITYSDK_OFFSET(0xF96BDA0)
#define RPG_GAMECORE_ABILITYJSONTABLE_LOADGLOBALTASKLISTTEMPLATECONFIG_OFFSET UNITYSDK_OFFSET(0xF96BE70)
#define RPG_GAMECORE_ABILITYJSONTABLE_LOADGLOBALFORMATIONDATA_OFFSET UNITYSDK_OFFSET(0xF96E880)
#define RPG_GAMECORE_ABILITYJSONTABLE_ADDGLOBALMODIFIERS_OFFSET UNITYSDK_OFFSET(0xF96EB40)
#define RPG_GAMECORE_ABILITYJSONTABLE_ADDGLOBALTEMPLATETASKLIST_OFFSET UNITYSDK_OFFSET(0xF96ED50)
#define RPG_GAMECORE_ABILITYJSONTABLE_ADDGLOBALTARGETALIASLIST_OFFSET UNITYSDK_OFFSET(0xF96EEE0)
#define RPG_GAMECORE_ABILITYJSONTABLE_ADDGLOBALFORMATIONDATALISTCONFIG_OFFSET UNITYSDK_OFFSET(0xF96F130)
#define RPG_GAMECORE_ABILITYJSONTABLE_ADDGLOBALCAMERACONFIGS_OFFSET UNITYSDK_OFFSET(0xF96F2B0)
#define RPG_GAMECORE_ABILITYJSONTABLE_GETTURNBASEDABILITY_OFFSET UNITYSDK_OFFSET(0xF96F4B0)
#define RPG_GAMECORE_ABILITYJSONTABLE_GETGLOBALMODIFIERCONFIG_OFFSET UNITYSDK_OFFSET(0xF96F640)
#define RPG_GAMECORE_ABILITYJSONTABLE_GETGLOBALTASKLISTTEMPLATE_OFFSET UNITYSDK_OFFSET(0xF96FAC0)
#define RPG_GAMECORE_ABILITYJSONTABLE_ADDEXTRATASKLISTTEMPLATELOOKUP_OFFSET UNITYSDK_OFFSET(0xF96FDB0)
#define RPG_GAMECORE_ABILITYJSONTABLE_REMOVEEXTRATASKLISTTEMPLATELOOKUP_OFFSET UNITYSDK_OFFSET(0xF96FED0)
#define RPG_GAMECORE_ABILITYJSONTABLE_GETGLOBALFORMATION_OFFSET UNITYSDK_OFFSET(0xF96FF60)
#define RPG_GAMECORE_ABILITYJSONTABLE_GETABILITYCAMERACONFIG_OFFSET UNITYSDK_OFFSET(0xF9700F0)
#define RPG_GAMECORE_ABILITYJSONTABLE_ADDMODIFIERALIAS_OFFSET UNITYSDK_OFFSET(0xF970280)
#define RPG_GAMECORE_ABILITYJSONTABLE_LAZYLOADRELEASE_OFFSET UNITYSDK_OFFSET(0xF96C2B0)
#define RPG_GAMECORE_ABILITYJSONTABLE_LAZYLOADGLOBALTASKLISTTEMPLATE_OFFSET UNITYSDK_OFFSET(0xF96E690)
#define RPG_GAMECORE_ABILITYJSONTABLE_LAZYLOADGLOBALMODIFIER_OFFSET UNITYSDK_OFFSET(0xF96E4A0)
#define RPG_GAMECORE_ABILITYJSONTABLE_LAZYLOADTURNBASEDABILITYLIST_OFFSET UNITYSDK_OFFSET(0xF96DE90)
#define RPG_GAMECORE_ABILITYJSONTABLE_LAZYLOADGLOBALFORMATIONASSET_OFFSET UNITYSDK_OFFSET(0xF96E950)
#define RPG_GAMECORE_ABILITYJSONTABLE_GETMODIFIERALIASMAPPEDNAME_OFFSET UNITYSDK_OFFSET(0xF96F990)
#define RPG_GAMECORE_ABILITYJSONTABLE_GET_ISLOADED_OFFSET UNITYSDK_OFFSET(0xF970350)

namespace RPG::GameCore {
namespace offsets {
struct AbilityJsonTable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58836u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GlobalTaskListTemplateMap = 0x4FE80u;
    static constexpr ::std::uint32_t kStatic_GlobalFormationDataMap = 0x4FE88u;
    static constexpr ::std::uint32_t kStatic_GlobalTargetEvaluatorMap = 0x4FE90u;
    static constexpr ::std::uint32_t kStatic_AbilityCameraConfigMap = 0x4FE98u;
    static constexpr ::std::uint32_t kStatic_GlobalModifierConfigMap = 0x4FEA0u;
    static constexpr ::std::uint32_t kStatic_m_ExtraTaskListTemplateLookup = 0x4FEA8u;
    static constexpr ::std::uint32_t kStatic_TBAbilityMap = 0x4FEB0u;
    static constexpr ::std::uint32_t kStatic_GlobalModifierAlias = 0x4FEB8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF9703D0u;
    static constexpr ::std::uintptr_t kRva_LoadAllConfig = 0xF96BC60u;
    static constexpr ::std::uintptr_t kRva_UnloadAllConfig = 0xF96BFA0u;
    static constexpr ::std::uintptr_t kRva_ParseTurnBasedAbility = 0xF96CCB0u;
    static constexpr ::std::uintptr_t kRva_m_LoadTurnBasedAbility = 0xF96BF40u;
    static constexpr ::std::uintptr_t kRva_m_ReaddGlobalModifiers = 0xF96D130u;
    static constexpr ::std::uintptr_t kRva_m_ReaddGlobalTemplateTaskList = 0xF96D410u;
    static constexpr ::std::uintptr_t kRva_m_ReaddTargetEvaluatorList = 0xF96D660u;
    static constexpr ::std::uintptr_t kRva_m_ReaddGlobalFormationDataList = 0xF96D980u;
    static constexpr ::std::uintptr_t kRva_m_ReaddGlobalCameraConfigsList = 0xF96DBD0u;
    static constexpr ::std::uintptr_t kRva_LoadGlobalModifierConfig = 0xF96BDA0u;
    static constexpr ::std::uintptr_t kRva_LoadGlobalTaskListTemplateConfig = 0xF96BE70u;
    static constexpr ::std::uintptr_t kRva_LoadGlobalFormationData = 0xF96E880u;
    static constexpr ::std::uintptr_t kRva_m_AddGlobalModifiers = 0xF96EB40u;
    static constexpr ::std::uintptr_t kRva_m_AddGlobalTemplateTaskList = 0xF96ED50u;
    static constexpr ::std::uintptr_t kRva_m_AddGlobalTargetAliasList = 0xF96EEE0u;
    static constexpr ::std::uintptr_t kRva_m_AddGlobalFormationDataListConfig = 0xF96F130u;
    static constexpr ::std::uintptr_t kRva_m_AddGlobalCameraConfigs = 0xF96F2B0u;
    static constexpr ::std::uintptr_t kRva_GetTurnBasedAbility = 0xF96F4B0u;
    static constexpr ::std::uintptr_t kRva_GetGlobalModifierConfig = 0xF96F640u;
    static constexpr ::std::uintptr_t kRva_GetGlobalTaskListTemplate = 0xF96FAC0u;
    static constexpr ::std::uintptr_t kRva_AddExtraTaskListTemplateLookup = 0xF96FDB0u;
    static constexpr ::std::uintptr_t kRva_RemoveExtraTaskListTemplateLookup = 0xF96FED0u;
    static constexpr ::std::uintptr_t kRva_GetGlobalFormation = 0xF96FF60u;
    static constexpr ::std::uintptr_t kRva_GetAbilityCameraConfig = 0xF9700F0u;
    static constexpr ::std::uintptr_t kRva_AddModifierAlias = 0xF970280u;
    static constexpr ::std::uintptr_t kRva_LazyLoadRelease = 0xF96C2B0u;
    static constexpr ::std::uintptr_t kRva_m_LazyLoadGlobalTaskListTemplate = 0xF96E690u;
    static constexpr ::std::uintptr_t kRva_m_LazyLoadGlobalModifier = 0xF96E4A0u;
    static constexpr ::std::uintptr_t kRva_m_LazyLoadTurnBasedAbilityList = 0xF96DE90u;
    static constexpr ::std::uintptr_t kRva_m_LazyLoadGlobalFormationAsset = 0xF96E950u;
    static constexpr ::std::uintptr_t kRva_m_GetModifierAliasMappedName = 0xF96F990u;
    static constexpr ::std::uintptr_t kRva_get_IsLoaded = 0xF970350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AbilityJsonTable_TypeDefinitionIndex = 58836u;
#pragma pack(push, 1)
class AbilityJsonTable : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::GIIBEHJLDDD*>** StaticGet_GlobalTaskListTemplateMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::GIIBEHJLDDD*>**>(::Il2CppClass::GetStaticFieldFromIndex(AbilityJsonTable_TypeDefinitionIndex, 0x4FE80u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::HBBDMIIALAI*>** StaticGet_GlobalFormationDataMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::HBBDMIIALAI*>**>(::Il2CppClass::GetStaticFieldFromIndex(AbilityJsonTable_TypeDefinitionIndex, 0x4FE88u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::DIFEEJPHMJC, ::OLKKPBLPIDJ*>** StaticGet_GlobalTargetEvaluatorMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::DIFEEJPHMJC, ::OLKKPBLPIDJ*>**>(::Il2CppClass::GetStaticFieldFromIndex(AbilityJsonTable_TypeDefinitionIndex, 0x4FE90u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::ALEPDLNOEHE*>** StaticGet_AbilityCameraConfigMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::ALEPDLNOEHE*>**>(::Il2CppClass::GetStaticFieldFromIndex(AbilityJsonTable_TypeDefinitionIndex, 0x4FE98u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::OEKLIOCCJNB*>** StaticGet_GlobalModifierConfigMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::OEKLIOCCJNB*>**>(::Il2CppClass::GetStaticFieldFromIndex(AbilityJsonTable_TypeDefinitionIndex, 0x4FEA0u));
    }
    [[nodiscard]] static ::Il2CppList<::Il2CppDictionary<::System::String*, ::RPG::GameCore::TaskListTemplate*>*>** StaticGet_m_ExtraTaskListTemplateLookup() noexcept {
        return reinterpret_cast<::Il2CppList<::Il2CppDictionary<::System::String*, ::RPG::GameCore::TaskListTemplate*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(AbilityJsonTable_TypeDefinitionIndex, 0x4FEA8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::OLCNEENDGFM*>** StaticGet_TBAbilityMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::OLCNEENDGFM*>**>(::Il2CppClass::GetStaticFieldFromIndex(AbilityJsonTable_TypeDefinitionIndex, 0x4FEB0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::String*>** StaticGet_GlobalModifierAlias() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(AbilityJsonTable_TypeDefinitionIndex, 0x4FEB8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF9703D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadAllConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadAllConfig { static constexpr ::std::uintptr_t rva = 0xF96BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAllConfig"; using Fn = Fn_LoadAllConfig; };
    static ::System::Void LoadAllConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_LOADALLCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_LOADALLCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UnloadAllConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnloadAllConfig { static constexpr ::std::uintptr_t rva = 0xF96BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadAllConfig"; using Fn = Fn_UnloadAllConfig; };
    static ::System::Void UnloadAllConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_UNLOADALLCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_UNLOADALLCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ParseTurnBasedAbility = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ParseTurnBasedAbility { static constexpr ::std::uintptr_t rva = 0xF96CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseTurnBasedAbility"; using Fn = Fn_ParseTurnBasedAbility; };
    static ::System::Void ParseTurnBasedAbility(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_PARSETURNBASEDABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_PARSETURNBASEDABILITY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_LoadTurnBasedAbility = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_LoadTurnBasedAbility { static constexpr ::std::uintptr_t rva = 0xF96BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LoadTurnBasedAbility"; using Fn = Fn_m_LoadTurnBasedAbility; };
    static ::System::Void m_LoadTurnBasedAbility(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_LOADTURNBASEDABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_LOADTURNBASEDABILITY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ReaddGlobalModifiers = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::TurnBasedModifierConfig*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ReaddGlobalModifiers { static constexpr ::std::uintptr_t rva = 0xF96D130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReaddGlobalModifiers"; using Fn = Fn_m_ReaddGlobalModifiers; };
    static ::System::Void m_ReaddGlobalModifiers(::Il2CppDictionary<::System::String*, ::RPG::GameCore::TurnBasedModifierConfig*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_READDGLOBALMODIFIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::TurnBasedModifierConfig*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_READDGLOBALMODIFIERS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ReaddGlobalTemplateTaskList = ::System::Void (*)(::Il2CppArray<::RPG::GameCore::TaskListTemplate*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ReaddGlobalTemplateTaskList { static constexpr ::std::uintptr_t rva = 0xF96D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReaddGlobalTemplateTaskList"; using Fn = Fn_m_ReaddGlobalTemplateTaskList; };
    static ::System::Void m_ReaddGlobalTemplateTaskList(::Il2CppArray<::RPG::GameCore::TaskListTemplate*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_READDGLOBALTEMPLATETASKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::RPG::GameCore::TaskListTemplate*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_READDGLOBALTEMPLATETASKLIST_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ReaddTargetEvaluatorList = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::TargetEvaluator*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ReaddTargetEvaluatorList { static constexpr ::std::uintptr_t rva = 0xF96D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReaddTargetEvaluatorList"; using Fn = Fn_m_ReaddTargetEvaluatorList; };
    static ::System::Void m_ReaddTargetEvaluatorList(::Il2CppDictionary<::System::String*, ::RPG::GameCore::TargetEvaluator*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_READDTARGETEVALUATORLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::TargetEvaluator*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_READDTARGETEVALUATORLIST_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ReaddGlobalFormationDataList = ::System::Void (*)(::Il2CppArray<::RPG::GameCore::FormationData*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ReaddGlobalFormationDataList { static constexpr ::std::uintptr_t rva = 0xF96D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReaddGlobalFormationDataList"; using Fn = Fn_m_ReaddGlobalFormationDataList; };
    static ::System::Void m_ReaddGlobalFormationDataList(::Il2CppArray<::RPG::GameCore::FormationData*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_READDGLOBALFORMATIONDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::RPG::GameCore::FormationData*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_READDGLOBALFORMATIONDATALIST_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ReaddGlobalCameraConfigsList = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::VCameraConfig*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ReaddGlobalCameraConfigsList { static constexpr ::std::uintptr_t rva = 0xF96DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReaddGlobalCameraConfigsList"; using Fn = Fn_m_ReaddGlobalCameraConfigsList; };
    static ::System::Void m_ReaddGlobalCameraConfigsList(::Il2CppDictionary<::System::String*, ::RPG::GameCore::VCameraConfig*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_READDGLOBALCAMERACONFIGSLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::VCameraConfig*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_READDGLOBALCAMERACONFIGSLIST_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadGlobalModifierConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadGlobalModifierConfig { static constexpr ::std::uintptr_t rva = 0xF96BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadGlobalModifierConfig"; using Fn = Fn_LoadGlobalModifierConfig; };
    static ::System::Void LoadGlobalModifierConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_LOADGLOBALMODIFIERCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_LOADGLOBALMODIFIERCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadGlobalTaskListTemplateConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadGlobalTaskListTemplateConfig { static constexpr ::std::uintptr_t rva = 0xF96BE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadGlobalTaskListTemplateConfig"; using Fn = Fn_LoadGlobalTaskListTemplateConfig; };
    static ::System::Void LoadGlobalTaskListTemplateConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_LOADGLOBALTASKLISTTEMPLATECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_LOADGLOBALTASKLISTTEMPLATECONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadGlobalFormationData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadGlobalFormationData { static constexpr ::std::uintptr_t rva = 0xF96E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadGlobalFormationData"; using Fn = Fn_LoadGlobalFormationData; };
    static ::System::Void LoadGlobalFormationData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_LOADGLOBALFORMATIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_LOADGLOBALFORMATIONDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_AddGlobalModifiers = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::TurnBasedModifierConfig*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_AddGlobalModifiers { static constexpr ::std::uintptr_t rva = 0xF96EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddGlobalModifiers"; using Fn = Fn_m_AddGlobalModifiers; };
    static ::System::Void m_AddGlobalModifiers(::Il2CppDictionary<::System::String*, ::RPG::GameCore::TurnBasedModifierConfig*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_ADDGLOBALMODIFIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::TurnBasedModifierConfig*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_ADDGLOBALMODIFIERS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_AddGlobalTemplateTaskList = ::System::Void (*)(::Il2CppArray<::RPG::GameCore::TaskListTemplate*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_AddGlobalTemplateTaskList { static constexpr ::std::uintptr_t rva = 0xF96ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddGlobalTemplateTaskList"; using Fn = Fn_m_AddGlobalTemplateTaskList; };
    static ::System::Void m_AddGlobalTemplateTaskList(::Il2CppArray<::RPG::GameCore::TaskListTemplate*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_ADDGLOBALTEMPLATETASKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::RPG::GameCore::TaskListTemplate*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_ADDGLOBALTEMPLATETASKLIST_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_AddGlobalTargetAliasList = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::TargetEvaluator*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_AddGlobalTargetAliasList { static constexpr ::std::uintptr_t rva = 0xF96EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddGlobalTargetAliasList"; using Fn = Fn_m_AddGlobalTargetAliasList; };
    static ::System::Void m_AddGlobalTargetAliasList(::Il2CppDictionary<::System::String*, ::RPG::GameCore::TargetEvaluator*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_ADDGLOBALTARGETALIASLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::TargetEvaluator*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_ADDGLOBALTARGETALIASLIST_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_AddGlobalFormationDataListConfig = ::System::Void (*)(::Il2CppArray<::RPG::GameCore::FormationData*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_AddGlobalFormationDataListConfig { static constexpr ::std::uintptr_t rva = 0xF96F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddGlobalFormationDataListConfig"; using Fn = Fn_m_AddGlobalFormationDataListConfig; };
    static ::System::Void m_AddGlobalFormationDataListConfig(::Il2CppArray<::RPG::GameCore::FormationData*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_ADDGLOBALFORMATIONDATALISTCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::RPG::GameCore::FormationData*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_ADDGLOBALFORMATIONDATALISTCONFIG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_AddGlobalCameraConfigs = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::VCameraConfig*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_AddGlobalCameraConfigs { static constexpr ::std::uintptr_t rva = 0xF96F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddGlobalCameraConfigs"; using Fn = Fn_m_AddGlobalCameraConfigs; };
    static ::System::Void m_AddGlobalCameraConfigs(::Il2CppDictionary<::System::String*, ::RPG::GameCore::VCameraConfig*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_ADDGLOBALCAMERACONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::VCameraConfig*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_ADDGLOBALCAMERACONFIGS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTurnBasedAbility = ::RPG::GameCore::TurnBasedAbilityConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetTurnBasedAbility { static constexpr ::std::uintptr_t rva = 0xF96F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTurnBasedAbility"; using Fn = Fn_GetTurnBasedAbility; };
    static ::RPG::GameCore::TurnBasedAbilityConfig* GetTurnBasedAbility(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_GETTURNBASEDABILITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnBasedAbilityConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_GETTURNBASEDABILITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGlobalModifierConfig = ::RPG::GameCore::TurnBasedModifierConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetGlobalModifierConfig { static constexpr ::std::uintptr_t rva = 0xF96F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlobalModifierConfig"; using Fn = Fn_GetGlobalModifierConfig; };
    static ::RPG::GameCore::TurnBasedModifierConfig* GetGlobalModifierConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_GETGLOBALMODIFIERCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnBasedModifierConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_GETGLOBALMODIFIERCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGlobalTaskListTemplate = ::RPG::GameCore::TaskListTemplate* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetGlobalTaskListTemplate { static constexpr ::std::uintptr_t rva = 0xF96FAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlobalTaskListTemplate"; using Fn = Fn_GetGlobalTaskListTemplate; };
    static ::RPG::GameCore::TaskListTemplate* GetGlobalTaskListTemplate(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_GETGLOBALTASKLISTTEMPLATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskListTemplate* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_GETGLOBALTASKLISTTEMPLATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddExtraTaskListTemplateLookup = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::TaskListTemplate*>*, const ::MethodInfo*);
    struct Hook_AddExtraTaskListTemplateLookup { static constexpr ::std::uintptr_t rva = 0xF96FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddExtraTaskListTemplateLookup"; using Fn = Fn_AddExtraTaskListTemplateLookup; };
    static ::System::Void AddExtraTaskListTemplateLookup(::Il2CppDictionary<::System::String*, ::RPG::GameCore::TaskListTemplate*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_ADDEXTRATASKLISTTEMPLATELOOKUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::TaskListTemplate*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_ADDEXTRATASKLISTTEMPLATELOOKUP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveExtraTaskListTemplateLookup = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::TaskListTemplate*>*, const ::MethodInfo*);
    struct Hook_RemoveExtraTaskListTemplateLookup { static constexpr ::std::uintptr_t rva = 0xF96FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveExtraTaskListTemplateLookup"; using Fn = Fn_RemoveExtraTaskListTemplateLookup; };
    static ::System::Void RemoveExtraTaskListTemplateLookup(::Il2CppDictionary<::System::String*, ::RPG::GameCore::TaskListTemplate*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_REMOVEEXTRATASKLISTTEMPLATELOOKUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::RPG::GameCore::TaskListTemplate*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_REMOVEEXTRATASKLISTTEMPLATELOOKUP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGlobalFormation = ::RPG::GameCore::FormationData* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetGlobalFormation { static constexpr ::std::uintptr_t rva = 0xF96FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlobalFormation"; using Fn = Fn_GetGlobalFormation; };
    static ::RPG::GameCore::FormationData* GetGlobalFormation(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_GETGLOBALFORMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FormationData* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_GETGLOBALFORMATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAbilityCameraConfig = ::RPG::GameCore::VCameraConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetAbilityCameraConfig { static constexpr ::std::uintptr_t rva = 0xF9700F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAbilityCameraConfig"; using Fn = Fn_GetAbilityCameraConfig; };
    static ::RPG::GameCore::VCameraConfig* GetAbilityCameraConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_GETABILITYCAMERACONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::VCameraConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_GETABILITYCAMERACONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddModifierAlias = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddModifierAlias { static constexpr ::std::uintptr_t rva = 0xF970280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddModifierAlias"; using Fn = Fn_AddModifierAlias; };
    static ::System::Void AddModifierAlias(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_ADDMODIFIERALIAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_ADDMODIFIERALIAS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LazyLoadRelease = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LazyLoadRelease { static constexpr ::std::uintptr_t rva = 0xF96C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LazyLoadRelease"; using Fn = Fn_LazyLoadRelease; };
    static ::System::Void LazyLoadRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_LAZYLOADRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_LAZYLOADRELEASE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_LazyLoadGlobalTaskListTemplate = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_LazyLoadGlobalTaskListTemplate { static constexpr ::std::uintptr_t rva = 0xF96E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LazyLoadGlobalTaskListTemplate"; using Fn = Fn_m_LazyLoadGlobalTaskListTemplate; };
    static ::System::Void m_LazyLoadGlobalTaskListTemplate(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_LAZYLOADGLOBALTASKLISTTEMPLATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_LAZYLOADGLOBALTASKLISTTEMPLATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_LazyLoadGlobalModifier = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_LazyLoadGlobalModifier { static constexpr ::std::uintptr_t rva = 0xF96E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LazyLoadGlobalModifier"; using Fn = Fn_m_LazyLoadGlobalModifier; };
    static ::System::Void m_LazyLoadGlobalModifier(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_LAZYLOADGLOBALMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_LAZYLOADGLOBALMODIFIER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_LazyLoadTurnBasedAbilityList = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_LazyLoadTurnBasedAbilityList { static constexpr ::std::uintptr_t rva = 0xF96DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LazyLoadTurnBasedAbilityList"; using Fn = Fn_m_LazyLoadTurnBasedAbilityList; };
    static ::System::Void m_LazyLoadTurnBasedAbilityList(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_LAZYLOADTURNBASEDABILITYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_LAZYLOADTURNBASEDABILITYLIST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_LazyLoadGlobalFormationAsset = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_LazyLoadGlobalFormationAsset { static constexpr ::std::uintptr_t rva = 0xF96E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_LazyLoadGlobalFormationAsset"; using Fn = Fn_m_LazyLoadGlobalFormationAsset; };
    static ::System::Void m_LazyLoadGlobalFormationAsset(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_LAZYLOADGLOBALFORMATIONASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_LAZYLOADGLOBALFORMATIONASSET_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetModifierAliasMappedName = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_GetModifierAliasMappedName { static constexpr ::std::uintptr_t rva = 0xF96F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetModifierAliasMappedName"; using Fn = Fn_m_GetModifierAliasMappedName; };
    static ::System::String* m_GetModifierAliasMappedName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_GETMODIFIERALIASMAPPEDNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_GETMODIFIERALIASMAPPEDNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsLoaded = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsLoaded { static constexpr ::std::uintptr_t rva = 0xF970350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLoaded"; using Fn = Fn_get_IsLoaded; };
    static ::System::Boolean get_IsLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ABILITYJSONTABLE_GET_ISLOADED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ABILITYJSONTABLE_GET_ISLOADED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AbilityJsonTable) == 0x10, "AbilityJsonTable size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
