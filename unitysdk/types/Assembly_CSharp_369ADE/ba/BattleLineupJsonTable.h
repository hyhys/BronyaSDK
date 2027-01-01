#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BATTLELINEUPJSONTABLE_CCTOR_OFFSET UNITYSDK_OFFSET(0xFA45600)
#define RPG_GAMECORE_BATTLELINEUPJSONTABLE_LOADALLCONFIG_OFFSET UNITYSDK_OFFSET(0xFA43260)
#define RPG_GAMECORE_BATTLELINEUPJSONTABLE_UNLOADALLCONFIG_OFFSET UNITYSDK_OFFSET(0xFA44400)
#define RPG_GAMECORE_BATTLELINEUPJSONTABLE_LOADLINEUPCONFIG_OFFSET UNITYSDK_OFFSET(0xFA435E0)
#define RPG_GAMECORE_BATTLELINEUPJSONTABLE_LOADMAZEBUFFCONFIG_OFFSET UNITYSDK_OFFSET(0xFA438B0)
#define RPG_GAMECORE_BATTLELINEUPJSONTABLE_LOADAVATARPRESETCONFIG_OFFSET UNITYSDK_OFFSET(0xFA43AC0)
#define RPG_GAMECORE_BATTLELINEUPJSONTABLE_LOADCELINEUPPRESETCONFIG_OFFSET UNITYSDK_OFFSET(0xFA43E10)
#define RPG_GAMECORE_BATTLELINEUPJSONTABLE_LOADBATTLELINEUPDEVPRESETCONFIG_OFFSET UNITYSDK_OFFSET(0xFA44020)
#define RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xFA446C0)
#define RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETMAZEBUFFCONFIG_OFFSET UNITYSDK_OFFSET(0xFA44880)
#define RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETAVATARLINEUPPRESETBYLEVEL_OFFSET UNITYSDK_OFFSET(0xFA44A40)
#define RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETALLBATTLELINEUPCONFIGLIST_OFFSET UNITYSDK_OFFSET(0xFA44C70)
#define RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETALLBATTLELINEUPMAZEBUFFCONFIGLIST_OFFSET UNITYSDK_OFFSET(0xFA44DC0)
#define RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETALLCEBATTLEPRESETCONFIGLIST_OFFSET UNITYSDK_OFFSET(0xFA44F10)
#define RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETALLBATTLELINEUPDEVPRESETCONFIGLIST_OFFSET UNITYSDK_OFFSET(0xFA45060)
#define RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETBATTLELINEUPDEVPRESETCONFIG_OFFSET UNITYSDK_OFFSET(0xFA451E0)
#define RPG_GAMECORE_BATTLELINEUPJSONTABLE_LOADSKILLTREEPRESETCONFIG_OFFSET UNITYSDK_OFFSET(0xFA44210)
#define RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETALLSKILLTREEPRESETCONFIGLIST_OFFSET UNITYSDK_OFFSET(0xFA45310)
#define RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETSKILLTREEPRESETCONFIG_OFFSET UNITYSDK_OFFSET(0xFA45460)

namespace RPG::GameCore {
namespace offsets {
struct BattleLineupJsonTable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58838u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_BattleLineupMazeBuffConfigMap = 0x5FF60u;
    static constexpr ::std::uint32_t kStatic_m_CEBattlePresetConfigMap = 0x5FF68u;
    static constexpr ::std::uint32_t kStatic_m_AvatarLineupPresetConfigMap = 0x5FF70u;
    static constexpr ::std::uint32_t kStatic_m_BattleLineupConfigMap = 0x5FF78u;
    static constexpr ::std::uint32_t kStatic_m_SkillTreePointConfigMap = 0x5FF80u;
    static constexpr ::std::uint32_t kStatic_m_BattleLineupDevPresetConfigMap = 0x5FF88u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFA45600u;
    static constexpr ::std::uintptr_t kRva_LoadAllConfig = 0xFA43260u;
    static constexpr ::std::uintptr_t kRva_UnloadAllConfig = 0xFA44400u;
    static constexpr ::std::uintptr_t kRva_LoadLineupConfig = 0xFA435E0u;
    static constexpr ::std::uintptr_t kRva_LoadMazeBuffConfig = 0xFA438B0u;
    static constexpr ::std::uintptr_t kRva_LoadAvatarPresetConfig = 0xFA43AC0u;
    static constexpr ::std::uintptr_t kRva_LoadCELineupPresetConfig = 0xFA43E10u;
    static constexpr ::std::uintptr_t kRva_LoadBattleLineupDevPresetConfig = 0xFA44020u;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xFA446C0u;
    static constexpr ::std::uintptr_t kRva_GetMazeBuffConfig = 0xFA44880u;
    static constexpr ::std::uintptr_t kRva_GetAvatarLineupPresetByLevel = 0xFA44A40u;
    static constexpr ::std::uintptr_t kRva_GetAllBattleLineupConfigList = 0xFA44C70u;
    static constexpr ::std::uintptr_t kRva_GetAllBattleLineupMazeBuffConfigList = 0xFA44DC0u;
    static constexpr ::std::uintptr_t kRva_GetAllCeBattlePresetConfigList = 0xFA44F10u;
    static constexpr ::std::uintptr_t kRva_GetAllBattleLineupDevPresetConfigList = 0xFA45060u;
    static constexpr ::std::uintptr_t kRva_GetBattleLineupDevPresetConfig = 0xFA451E0u;
    static constexpr ::std::uintptr_t kRva_LoadSkillTreePresetConfig = 0xFA44210u;
    static constexpr ::std::uintptr_t kRva_GetAllSkillTreePresetConfigList = 0xFA45310u;
    static constexpr ::std::uintptr_t kRva_GetSkillTreePresetConfig = 0xFA45460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleLineupJsonTable_TypeDefinitionIndex = 58838u;
#pragma pack(push, 1)
class BattleLineupJsonTable : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::GameCore::BattleLineupJsonTable__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::GameCore::LineupMazeBuffConfig*>** StaticGet_m_BattleLineupMazeBuffConfigMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::LineupMazeBuffConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(BattleLineupJsonTable_TypeDefinitionIndex, 0x5FF60u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::GameCore::CEBattlePresetConfig*>** StaticGet_m_CEBattlePresetConfigMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::CEBattlePresetConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(BattleLineupJsonTable_TypeDefinitionIndex, 0x5FF68u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::AvatarIndex, ::RPG::GameCore::AvatarLineupPresetConfig*>** StaticGet_m_AvatarLineupPresetConfigMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::AvatarIndex, ::RPG::GameCore::AvatarLineupPresetConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(BattleLineupJsonTable_TypeDefinitionIndex, 0x5FF70u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::GameCore::BattleLineupConfig*>** StaticGet_m_BattleLineupConfigMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::BattleLineupConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(BattleLineupJsonTable_TypeDefinitionIndex, 0x5FF78u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::GameCore::SkillTreePointPresetConfig*>** StaticGet_m_SkillTreePointConfigMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::SkillTreePointPresetConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(BattleLineupJsonTable_TypeDefinitionIndex, 0x5FF80u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::GameCore::BattleLineupDevPresetConfig*>** StaticGet_m_BattleLineupDevPresetConfigMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::GameCore::BattleLineupDevPresetConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(BattleLineupJsonTable_TypeDefinitionIndex, 0x5FF88u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFA45600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPJSONTABLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPJSONTABLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadAllConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LoadAllConfig { static constexpr ::std::uintptr_t rva = 0xFA43260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAllConfig"; using Fn = Fn_LoadAllConfig; };
    static ::System::Void LoadAllConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPJSONTABLE_LOADALLCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPJSONTABLE_LOADALLCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UnloadAllConfig = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnloadAllConfig { static constexpr ::std::uintptr_t rva = 0xFA44400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadAllConfig"; using Fn = Fn_UnloadAllConfig; };
    static ::System::Void UnloadAllConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPJSONTABLE_UNLOADALLCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPJSONTABLE_UNLOADALLCONFIG_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LoadLineupConfig = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadLineupConfig { static constexpr ::std::uintptr_t rva = 0xFA435E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadLineupConfig"; using Fn = Fn_LoadLineupConfig; };
    static ::System::Void LoadLineupConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPJSONTABLE_LOADLINEUPCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPJSONTABLE_LOADLINEUPCONFIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadMazeBuffConfig = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadMazeBuffConfig { static constexpr ::std::uintptr_t rva = 0xFA438B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadMazeBuffConfig"; using Fn = Fn_LoadMazeBuffConfig; };
    static ::System::Void LoadMazeBuffConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPJSONTABLE_LOADMAZEBUFFCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPJSONTABLE_LOADMAZEBUFFCONFIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadAvatarPresetConfig = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadAvatarPresetConfig { static constexpr ::std::uintptr_t rva = 0xFA43AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAvatarPresetConfig"; using Fn = Fn_LoadAvatarPresetConfig; };
    static ::System::Void LoadAvatarPresetConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPJSONTABLE_LOADAVATARPRESETCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPJSONTABLE_LOADAVATARPRESETCONFIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadCELineupPresetConfig = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadCELineupPresetConfig { static constexpr ::std::uintptr_t rva = 0xFA43E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadCELineupPresetConfig"; using Fn = Fn_LoadCELineupPresetConfig; };
    static ::System::Void LoadCELineupPresetConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPJSONTABLE_LOADCELINEUPPRESETCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPJSONTABLE_LOADCELINEUPPRESETCONFIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadBattleLineupDevPresetConfig = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadBattleLineupDevPresetConfig { static constexpr ::std::uintptr_t rva = 0xFA44020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBattleLineupDevPresetConfig"; using Fn = Fn_LoadBattleLineupDevPresetConfig; };
    static ::System::Void LoadBattleLineupDevPresetConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPJSONTABLE_LOADBATTLELINEUPDEVPRESETCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPJSONTABLE_LOADBATTLELINEUPDEVPRESETCONFIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetConfig = ::RPG::GameCore::BattleLineupConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xFA446C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    static ::RPG::GameCore::BattleLineupConfig* GetConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleLineupConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMazeBuffConfig = ::RPG::GameCore::LineupMazeBuffConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetMazeBuffConfig { static constexpr ::std::uintptr_t rva = 0xFA44880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMazeBuffConfig"; using Fn = Fn_GetMazeBuffConfig; };
    static ::RPG::GameCore::LineupMazeBuffConfig* GetMazeBuffConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETMAZEBUFFCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LineupMazeBuffConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETMAZEBUFFCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAvatarLineupPresetByLevel = ::RPG::GameCore::AvatarLineupKeyLevelConfig* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAvatarLineupPresetByLevel { static constexpr ::std::uintptr_t rva = 0xFA44A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarLineupPresetByLevel"; using Fn = Fn_GetAvatarLineupPresetByLevel; };
    static ::RPG::GameCore::AvatarLineupKeyLevelConfig* GetAvatarLineupPresetByLevel(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETAVATARLINEUPPRESETBYLEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AvatarLineupKeyLevelConfig* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETAVATARLINEUPPRESETBYLEVEL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetAllBattleLineupConfigList = ::Il2CppList<::RPG::GameCore::BattleLineupConfig*>* (*)(const ::MethodInfo*);
    struct Hook_GetAllBattleLineupConfigList { static constexpr ::std::uintptr_t rva = 0xFA44C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllBattleLineupConfigList"; using Fn = Fn_GetAllBattleLineupConfigList; };
    static ::Il2CppList<::RPG::GameCore::BattleLineupConfig*>* GetAllBattleLineupConfigList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETALLBATTLELINEUPCONFIGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::BattleLineupConfig*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETALLBATTLELINEUPCONFIGLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAllBattleLineupMazeBuffConfigList = ::Il2CppList<::RPG::GameCore::LineupMazeBuffConfig*>* (*)(const ::MethodInfo*);
    struct Hook_GetAllBattleLineupMazeBuffConfigList { static constexpr ::std::uintptr_t rva = 0xFA44DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllBattleLineupMazeBuffConfigList"; using Fn = Fn_GetAllBattleLineupMazeBuffConfigList; };
    static ::Il2CppList<::RPG::GameCore::LineupMazeBuffConfig*>* GetAllBattleLineupMazeBuffConfigList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETALLBATTLELINEUPMAZEBUFFCONFIGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::LineupMazeBuffConfig*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETALLBATTLELINEUPMAZEBUFFCONFIGLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAllCeBattlePresetConfigList = ::Il2CppList<::RPG::GameCore::CEBattlePresetConfig*>* (*)(const ::MethodInfo*);
    struct Hook_GetAllCeBattlePresetConfigList { static constexpr ::std::uintptr_t rva = 0xFA44F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllCeBattlePresetConfigList"; using Fn = Fn_GetAllCeBattlePresetConfigList; };
    static ::Il2CppList<::RPG::GameCore::CEBattlePresetConfig*>* GetAllCeBattlePresetConfigList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETALLCEBATTLEPRESETCONFIGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::CEBattlePresetConfig*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETALLCEBATTLEPRESETCONFIGLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAllBattleLineupDevPresetConfigList = ::Il2CppList<::RPG::GameCore::BattleLineupDevPresetConfig*>* (*)(const ::MethodInfo*);
    struct Hook_GetAllBattleLineupDevPresetConfigList { static constexpr ::std::uintptr_t rva = 0xFA45060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllBattleLineupDevPresetConfigList"; using Fn = Fn_GetAllBattleLineupDevPresetConfigList; };
    static ::Il2CppList<::RPG::GameCore::BattleLineupDevPresetConfig*>* GetAllBattleLineupDevPresetConfigList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETALLBATTLELINEUPDEVPRESETCONFIGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::BattleLineupDevPresetConfig*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETALLBATTLELINEUPDEVPRESETCONFIGLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetBattleLineupDevPresetConfig = ::RPG::GameCore::BattleLineupDevPresetConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetBattleLineupDevPresetConfig { static constexpr ::std::uintptr_t rva = 0xFA451E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleLineupDevPresetConfig"; using Fn = Fn_GetBattleLineupDevPresetConfig; };
    static ::RPG::GameCore::BattleLineupDevPresetConfig* GetBattleLineupDevPresetConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETBATTLELINEUPDEVPRESETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleLineupDevPresetConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETBATTLELINEUPDEVPRESETCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LoadSkillTreePresetConfig = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadSkillTreePresetConfig { static constexpr ::std::uintptr_t rva = 0xFA44210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadSkillTreePresetConfig"; using Fn = Fn_LoadSkillTreePresetConfig; };
    static ::System::Void LoadSkillTreePresetConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPJSONTABLE_LOADSKILLTREEPRESETCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPJSONTABLE_LOADSKILLTREEPRESETCONFIG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAllSkillTreePresetConfigList = ::Il2CppList<::RPG::GameCore::SkillTreePointPresetConfig*>* (*)(const ::MethodInfo*);
    struct Hook_GetAllSkillTreePresetConfigList { static constexpr ::std::uintptr_t rva = 0xFA45310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllSkillTreePresetConfigList"; using Fn = Fn_GetAllSkillTreePresetConfigList; };
    static ::Il2CppList<::RPG::GameCore::SkillTreePointPresetConfig*>* GetAllSkillTreePresetConfigList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETALLSKILLTREEPRESETCONFIGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::SkillTreePointPresetConfig*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETALLSKILLTREEPRESETCONFIGLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSkillTreePresetConfig = ::RPG::GameCore::SkillTreePointPresetConfig* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetSkillTreePresetConfig { static constexpr ::std::uintptr_t rva = 0xFA45460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkillTreePresetConfig"; using Fn = Fn_GetSkillTreePresetConfig; };
    static ::RPG::GameCore::SkillTreePointPresetConfig* GetSkillTreePresetConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETSKILLTREEPRESETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillTreePointPresetConfig* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLELINEUPJSONTABLE_GETSKILLTREEPRESETCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleLineupJsonTable) == 0x10, "BattleLineupJsonTable size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
