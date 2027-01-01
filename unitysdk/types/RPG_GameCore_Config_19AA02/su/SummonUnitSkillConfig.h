#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SUMMONUNITSKILLCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC97B70)
#define RPG_GAMECORE_SUMMONUNITSKILLCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC95EF0)
#define RPG_GAMECORE_SUMMONUNITSKILLCONFIG_RPG_GAMECORE_IADVENTURECHARACTERSKILLCONFIG_GET_USETYPEAHEADSKILLINPUT_OFFSET UNITYSDK_OFFSET(0x1FC97B80)
#define RPG_GAMECORE_SUMMONUNITSKILLCONFIG_RPG_GAMECORE_IADVENTURECHARACTERSKILLCONFIG_GET_SKILLLIST_OFFSET UNITYSDK_OFFSET(0x1FC97B90)
#define RPG_GAMECORE_SUMMONUNITSKILLCONFIG_RPG_GAMECORE_IADVENTURECHARACTERSKILLCONFIG_GET_SKILLABILITYLIST_OFFSET UNITYSDK_OFFSET(0x1FC97BA0)
#define RPG_GAMECORE_SUMMONUNITSKILLCONFIG_RPG_GAMECORE_IADVENTURECHARACTERSKILLCONFIG_GET_ABILITYLIST_OFFSET UNITYSDK_OFFSET(0x1FC97BB0)

namespace RPG::GameCore {
namespace offsets {
struct SummonUnitSkillConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18386u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillList = 0x10u;
    static constexpr ::std::size_t kField_SkillAbilityList = 0x18u;
    static constexpr ::std::size_t kField_AbilityList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC97B70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC95EF0u;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterSkillConfig_get_UseTypeAheadSkillInput = 0x1FC97B80u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterSkillConfig_get_UseTypeAheadSkillInput = 8;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillList = 0x1FC97B90u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillList = 9;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillAbilityList = 0x1FC97BA0u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillAbilityList = 10;
    static constexpr ::std::uintptr_t kRva_RPG_GameCore_IAdventureCharacterSkillConfig_get_AbilityList = 0x1FC97BB0u;
    static constexpr int kSlot_RPG_GameCore_IAdventureCharacterSkillConfig_get_AbilityList = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SummonUnitSkillConfig_TypeDefinitionIndex = 18386u;
#pragma pack(push, 1)
class SummonUnitSkillConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::AdventureSkillConfig*>* SkillList; // 0x10
    ::Il2CppArray<::RPG::GameCore::SkillAbilityConfig*>* SkillAbilityList; // 0x18
    ::Il2CppArray<::System::String*>* AbilityList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC97B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITSKILLCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITSKILLCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitSkillConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC95EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SummonUnitSkillConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITSKILLCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitSkillConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITSKILLCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RPG_GameCore_IAdventureCharacterSkillConfig_get_UseTypeAheadSkillInput = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterSkillConfig_get_UseTypeAheadSkillInput { static constexpr ::std::uintptr_t rva = 0x1FC97B80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterSkillConfig.get_UseTypeAheadSkillInput"; using Fn = Fn_RPG_GameCore_IAdventureCharacterSkillConfig_get_UseTypeAheadSkillInput; };
    ::System::Boolean RPG_GameCore_IAdventureCharacterSkillConfig_get_UseTypeAheadSkillInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITSKILLCONFIG_RPG_GAMECORE_IADVENTURECHARACTERSKILLCONFIG_GET_USETYPEAHEADSKILLINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITSKILLCONFIG_RPG_GAMECORE_IADVENTURECHARACTERSKILLCONFIG_GET_USETYPEAHEADSKILLINPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RPG_GameCore_IAdventureCharacterSkillConfig_get_UseTypeAheadSkillInput() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillList = ::Il2CppArray<::RPG::GameCore::AdventureSkillConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillList { static constexpr ::std::uintptr_t rva = 0x1FC97B90u; static constexpr int slot = 9; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterSkillConfig.get_SkillList"; using Fn = Fn_RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillList; };
    ::Il2CppArray<::RPG::GameCore::AdventureSkillConfig*>* RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITSKILLCONFIG_RPG_GAMECORE_IADVENTURECHARACTERSKILLCONFIG_GET_SKILLLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AdventureSkillConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITSKILLCONFIG_RPG_GAMECORE_IADVENTURECHARACTERSKILLCONFIG_GET_SKILLLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::AdventureSkillConfig*>* CallVirtual_RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::AdventureSkillConfig*>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillAbilityList = ::Il2CppArray<::RPG::GameCore::SkillAbilityConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillAbilityList { static constexpr ::std::uintptr_t rva = 0x1FC97BA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterSkillConfig.get_SkillAbilityList"; using Fn = Fn_RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillAbilityList; };
    ::Il2CppArray<::RPG::GameCore::SkillAbilityConfig*>* RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillAbilityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITSKILLCONFIG_RPG_GAMECORE_IADVENTURECHARACTERSKILLCONFIG_GET_SKILLABILITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::SkillAbilityConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITSKILLCONFIG_RPG_GAMECORE_IADVENTURECHARACTERSKILLCONFIG_GET_SKILLABILITYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::SkillAbilityConfig*>* CallVirtual_RPG_GameCore_IAdventureCharacterSkillConfig_get_SkillAbilityList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::SkillAbilityConfig*>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_RPG_GameCore_IAdventureCharacterSkillConfig_get_AbilityList = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_GameCore_IAdventureCharacterSkillConfig_get_AbilityList { static constexpr ::std::uintptr_t rva = 0x1FC97BB0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "RPG.GameCore.IAdventureCharacterSkillConfig.get_AbilityList"; using Fn = Fn_RPG_GameCore_IAdventureCharacterSkillConfig_get_AbilityList; };
    ::Il2CppArray<::System::String*>* RPG_GameCore_IAdventureCharacterSkillConfig_get_AbilityList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITSKILLCONFIG_RPG_GAMECORE_IADVENTURECHARACTERSKILLCONFIG_GET_ABILITYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITSKILLCONFIG_RPG_GAMECORE_IADVENTURECHARACTERSKILLCONFIG_GET_ABILITYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_RPG_GameCore_IAdventureCharacterSkillConfig_get_AbilityList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SummonUnitSkillConfig) == 0x28, "SummonUnitSkillConfig size mismatch");
static_assert(offsetof(SummonUnitSkillConfig, SkillList) == 0x10, "SummonUnitSkillConfig.SkillList offset mismatch");
static_assert(offsetof(SummonUnitSkillConfig, SkillAbilityList) == 0x18, "SummonUnitSkillConfig.SkillAbilityList offset mismatch");
static_assert(offsetof(SummonUnitSkillConfig, AbilityList) == 0x20, "SummonUnitSkillConfig.AbilityList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
