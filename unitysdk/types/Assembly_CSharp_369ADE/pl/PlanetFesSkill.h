#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PLANETFESSKILL_CTOR_OFFSET UNITYSDK_OFFSET(0xF0197C0)
#define RPG_CLIENT_PLANETFESSKILL_CREATE_OFFSET UNITYSDK_OFFSET(0xF019710)
#define RPG_CLIENT_PLANETFESSKILL_ADDPRECONDITIONSKILL_OFFSET UNITYSDK_OFFSET(0xF019B70)
#define RPG_CLIENT_PLANETFESSKILL_UPDATELEVEL_OFFSET UNITYSDK_OFFSET(0xF019C20)
#define RPG_CLIENT_PLANETFESSKILL_GETLOCKREASON_OFFSET UNITYSDK_OFFSET(0xF019C70)
#define RPG_CLIENT_PLANETFESSKILL_GETISUNLOCK_OFFSET UNITYSDK_OFFSET(0xF019EC0)
#define RPG_CLIENT_PLANETFESSKILL_GETISACTIVE_OFFSET UNITYSDK_OFFSET(0xF01A010)
#define RPG_CLIENT_PLANETFESSKILL_CANUPGRADE_OFFSET UNITYSDK_OFFSET(0xF01A060)
#define RPG_CLIENT_PLANETFESSKILL_CANACTIVE_OFFSET UNITYSDK_OFFSET(0xF01A3C0)
#define RPG_CLIENT_PLANETFESSKILL_ISPREPRECONDITIONSKILL_OFFSET UNITYSDK_OFFSET(0xF01A420)
#define RPG_CLIENT_PLANETFESSKILL_GETFUNCSKILLPARAM_OFFSET UNITYSDK_OFFSET(0xF01A530)
#define RPG_CLIENT_PLANETFESSKILL_INITSKILLBUFFDATA_OFFSET UNITYSDK_OFFSET(0xF019820)
#define RPG_CLIENT_PLANETFESSKILL_GET_ID_OFFSET UNITYSDK_OFFSET(0xF01A710)
#define RPG_CLIENT_PLANETFESSKILL_SET_ID_OFFSET UNITYSDK_OFFSET(0xF01A720)
#define RPG_CLIENT_PLANETFESSKILL_GET_CURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xF01A730)
#define RPG_CLIENT_PLANETFESSKILL_SET_CURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xF01A740)
#define RPG_CLIENT_PLANETFESSKILL_GET_CURRENTBUFFDATA_OFFSET UNITYSDK_OFFSET(0xF01A260)
#define RPG_CLIENT_PLANETFESSKILL_GET_ISMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xF019E40)
#define RPG_CLIENT_PLANETFESSKILL_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF01A7A0)
#define RPG_CLIENT_PLANETFESSKILL_GET_NEXTSKILLIDLIST_OFFSET UNITYSDK_OFFSET(0xF01A800)
#define RPG_CLIENT_PLANETFESSKILL_GET_LEVELSKILLS_OFFSET UNITYSDK_OFFSET(0xF01A8A0)
#define RPG_CLIENT_PLANETFESSKILL_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xF01A620)

namespace RPG::Client {
namespace offsets {
struct PlanetFesSkill_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69758u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffDatas = 0x10u;
    static constexpr ::std::size_t kField_m_PreConditionSkills = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentLevel_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0197C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF019710u;
    static constexpr ::std::uintptr_t kRva_AddPreConditionSkill = 0xF019B70u;
    static constexpr ::std::uintptr_t kRva_UpdateLevel = 0xF019C20u;
    static constexpr ::std::uintptr_t kRva_GetLockReason = 0xF019C70u;
    static constexpr ::std::uintptr_t kRva_GetIsUnlock = 0xF019EC0u;
    static constexpr ::std::uintptr_t kRva_GetIsActive = 0xF01A010u;
    static constexpr ::std::uintptr_t kRva_CanUpgrade = 0xF01A060u;
    static constexpr ::std::uintptr_t kRva_CanActive = 0xF01A3C0u;
    static constexpr ::std::uintptr_t kRva_IsPrePreConditionSkill = 0xF01A420u;
    static constexpr ::std::uintptr_t kRva_GetFuncSkillParam = 0xF01A530u;
    static constexpr ::std::uintptr_t kRva_m_InitSkillBuffData = 0xF019820u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF01A710u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xF01A720u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLevel = 0xF01A730u;
    static constexpr ::std::uintptr_t kRva_set_CurrentLevel = 0xF01A740u;
    static constexpr ::std::uintptr_t kRva_get_CurrentBuffData = 0xF01A260u;
    static constexpr ::std::uintptr_t kRva_get_IsMaxLevel = 0xF019E40u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF01A7A0u;
    static constexpr ::std::uintptr_t kRva_get_NextSkillIDList = 0xF01A800u;
    static constexpr ::std::uintptr_t kRva_get_LevelSkills = 0xF01A8A0u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xF01A620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesSkill_TypeDefinitionIndex = 69758u;
#pragma pack(push, 1)
class PlanetFesSkill : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::PlanetFesSkill__u_u_c_u_DisplayClass8_0;
    ::Il2CppList<::RPG::Client::PlanetFesSkillBuffData*>* m_BuffDatas; // 0x10
    ::Il2CppList<::RPG::Client::PlanetFesSkill*>* m_PreConditionSkills; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::System::UInt32 m_CurrentLevel_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0197C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesSkill* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF019710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesSkill* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesSkill* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddPreConditionSkill = ::System::Void (*)(void*, ::RPG::Client::PlanetFesSkill*, const ::MethodInfo*);
    struct Hook_AddPreConditionSkill { static constexpr ::std::uintptr_t rva = 0xF019B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPreConditionSkill"; using Fn = Fn_AddPreConditionSkill; };
    ::System::Void AddPreConditionSkill(::RPG::Client::PlanetFesSkill* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILL_ADDPRECONDITIONSKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlanetFesSkill*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILL_ADDPRECONDITIONSKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateLevel { static constexpr ::std::uintptr_t rva = 0xF019C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLevel"; using Fn = Fn_UpdateLevel; };
    ::System::Void UpdateLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILL_UPDATELEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILL_UPDATELEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLockReason = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetLockReason { static constexpr ::std::uintptr_t rva = 0xF019C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLockReason"; using Fn = Fn_GetLockReason; };
    ::RPG::Client::TextID GetLockReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILL_GETLOCKREASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILL_GETLOCKREASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsUnlock { static constexpr ::std::uintptr_t rva = 0xF019EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsUnlock"; using Fn = Fn_GetIsUnlock; };
    ::System::Boolean GetIsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILL_GETISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILL_GETISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIsActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetIsActive { static constexpr ::std::uintptr_t rva = 0xF01A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsActive"; using Fn = Fn_GetIsActive; };
    ::System::Boolean GetIsActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILL_GETISACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILL_GETISACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanUpgrade = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanUpgrade { static constexpr ::std::uintptr_t rva = 0xF01A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanUpgrade"; using Fn = Fn_CanUpgrade; };
    ::System::Boolean CanUpgrade(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILL_CANUPGRADE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILL_CANUPGRADE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanActive { static constexpr ::std::uintptr_t rva = 0xF01A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanActive"; using Fn = Fn_CanActive; };
    ::System::Boolean CanActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILL_CANACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILL_CANACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPrePreConditionSkill = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPrePreConditionSkill { static constexpr ::std::uintptr_t rva = 0xF01A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPrePreConditionSkill"; using Fn = Fn_IsPrePreConditionSkill; };
    ::System::Boolean IsPrePreConditionSkill(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILL_ISPREPRECONDITIONSKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILL_ISPREPRECONDITIONSKILL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFuncSkillParam = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFuncSkillParam { static constexpr ::std::uintptr_t rva = 0xF01A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFuncSkillParam"; using Fn = Fn_GetFuncSkillParam; };
    ::System::UInt32 GetFuncSkillParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILL_GETFUNCSKILLPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILL_GETFUNCSKILLPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSkillBuffData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSkillBuffData { static constexpr ::std::uintptr_t rva = 0xF019820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSkillBuffData"; using Fn = Fn_m_InitSkillBuffData; };
    ::System::Void m_InitSkillBuffData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILL_INITSKILLBUFFDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILL_INITSKILLBUFFDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF01A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xF01A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILL_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILL_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLevel { static constexpr ::std::uintptr_t rva = 0xF01A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLevel"; using Fn = Fn_get_CurrentLevel; };
    ::System::UInt32 get_CurrentLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILL_GET_CURRENTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILL_GET_CURRENTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentLevel { static constexpr ::std::uintptr_t rva = 0xF01A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentLevel"; using Fn = Fn_set_CurrentLevel; };
    ::System::Void set_CurrentLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILL_SET_CURRENTLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILL_SET_CURRENTLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentBuffData = ::RPG::Client::PlanetFesSkillBuffData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentBuffData { static constexpr ::std::uintptr_t rva = 0xF01A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentBuffData"; using Fn = Fn_get_CurrentBuffData; };
    ::RPG::Client::PlanetFesSkillBuffData* get_CurrentBuffData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILL_GET_CURRENTBUFFDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesSkillBuffData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILL_GET_CURRENTBUFFDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMaxLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMaxLevel { static constexpr ::std::uintptr_t rva = 0xF019E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMaxLevel"; using Fn = Fn_get_IsMaxLevel; };
    ::System::Boolean get_IsMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILL_GET_ISMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILL_GET_ISMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::PlanetFesSkillTreeRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF01A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::PlanetFesSkillTreeRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILL_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesSkillTreeRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILL_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextSkillIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextSkillIDList { static constexpr ::std::uintptr_t rva = 0xF01A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextSkillIDList"; using Fn = Fn_get_NextSkillIDList; };
    ::Il2CppArray<::System::UInt32>* get_NextSkillIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILL_GET_NEXTSKILLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILL_GET_NEXTSKILLIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelSkills = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelSkills { static constexpr ::std::uintptr_t rva = 0xF01A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelSkills"; using Fn = Fn_get_LevelSkills; };
    ::Il2CppArray<::System::UInt32>* get_LevelSkills(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILL_GET_LEVELSKILLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILL_GET_LEVELSKILLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xF01A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESSKILL_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESSKILL_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesSkill) == 0x28, "PlanetFesSkill size mismatch");
static_assert(offsetof(PlanetFesSkill, m_BuffDatas) == 0x10, "PlanetFesSkill.m_BuffDatas offset mismatch");
static_assert(offsetof(PlanetFesSkill, m_PreConditionSkills) == 0x18, "PlanetFesSkill.m_PreConditionSkills offset mismatch");
static_assert(offsetof(PlanetFesSkill, m_ID_k_u_BackingField) == 0x20, "PlanetFesSkill.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesSkill, m_CurrentLevel_k_u_BackingField) == 0x24, "PlanetFesSkill.m_CurrentLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
