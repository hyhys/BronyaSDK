#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA4BC10)
#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDA4BAB0)
#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_CREATEFROMID_OFFSET UNITYSDK_OFFSET(0xDA4BFE0)
#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_GETDEFAULTPHASEID_OFFSET UNITYSDK_OFFSET(0xDA4C180)
#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_GETALLPHASESKILLS_OFFSET UNITYSDK_OFFSET(0xDA4C250)
#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_REFRESHSKILLS_OFFSET UNITYSDK_OFFSET(0xDA4BCA0)
#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_DISPATCHSKILLTOPHASE_OFFSET UNITYSDK_OFFSET(0xDA4C4C0)
#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_ADDSKILLTOPHASE_OFFSET UNITYSDK_OFFSET(0xDA4C9F0)
#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_GET_CONTAINSMULTIFORMTAG_OFFSET UNITYSDK_OFFSET(0xDA4CD40)
#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_GET_SKILLHIDEINFONAMES_OFFSET UNITYSDK_OFFSET(0xDA4C900)

namespace RPG::Client {
namespace offsets {
struct BattleMonsterTeamDetailData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75276u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MonsterRowData = 0x10u;
    static constexpr ::std::size_t kField_m_PhaseSkills = 0x18u;
    static constexpr ::std::size_t kField_m_MonsterDataComponent = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA4BC10u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA4BAB0u;
    static constexpr ::std::uintptr_t kRva_CreateFromID = 0xDA4BFE0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultPhaseID = 0xDA4C180u;
    static constexpr ::std::uintptr_t kRva_GetAllPhaseSkills = 0xDA4C250u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSkills = 0xDA4BCA0u;
    static constexpr ::std::uintptr_t kRva_m_DispatchSkillToPhase = 0xDA4C4C0u;
    static constexpr ::std::uintptr_t kRva_m_AddSkillToPhase = 0xDA4C9F0u;
    static constexpr ::std::uintptr_t kRva_get_ContainsMultiFormTag = 0xDA4CD40u;
    static constexpr ::std::uintptr_t kRva_get_u_SkillHideInfoNames = 0xDA4C900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleMonsterTeamDetailData_TypeDefinitionIndex = 75276u;
#pragma pack(push, 1)
class BattleMonsterTeamDetailData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::BattleMonsterTeamDetailData__u_u_c;
    ::RPG::GameCore::MonsterRowData* m_MonsterRowData; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::BattleMonsterTeamDetailSkillData*>* m_PhaseSkills; // 0x18
    ::RPG::GameCore::MonsterDataComponent* m_MonsterDataComponent; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA4BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BattleMonsterTeamDetailData* (*)(::RPG::GameCore::MonsterDataComponent*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA4BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BattleMonsterTeamDetailData* Create(::RPG::GameCore::MonsterDataComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleMonsterTeamDetailData* (*)(::RPG::GameCore::MonsterDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateFromID = ::RPG::Client::BattleMonsterTeamDetailData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateFromID { static constexpr ::std::uintptr_t rva = 0xDA4BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromID"; using Fn = Fn_CreateFromID; };
    static ::RPG::Client::BattleMonsterTeamDetailData* CreateFromID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_CREATEFROMID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleMonsterTeamDetailData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_CREATEFROMID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDefaultPhaseID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefaultPhaseID { static constexpr ::std::uintptr_t rva = 0xDA4C180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultPhaseID"; using Fn = Fn_GetDefaultPhaseID; };
    ::System::UInt32 GetDefaultPhaseID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_GETDEFAULTPHASEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_GETDEFAULTPHASEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllPhaseSkills = ::Il2CppList<::RPG::Client::BattleMonsterTeamDetailSkillData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllPhaseSkills { static constexpr ::std::uintptr_t rva = 0xDA4C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPhaseSkills"; using Fn = Fn_GetAllPhaseSkills; };
    ::Il2CppList<::RPG::Client::BattleMonsterTeamDetailSkillData*>* GetAllPhaseSkills(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_GETALLPHASESKILLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BattleMonsterTeamDetailSkillData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_GETALLPHASESKILLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshSkills = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshSkills { static constexpr ::std::uintptr_t rva = 0xDA4BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSkills"; using Fn = Fn_m_RefreshSkills; };
    ::System::Void m_RefreshSkills(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_REFRESHSKILLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_REFRESHSKILLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DispatchSkillToPhase = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_DispatchSkillToPhase { static constexpr ::std::uintptr_t rva = 0xDA4C4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DispatchSkillToPhase"; using Fn = Fn_m_DispatchSkillToPhase; };
    ::System::Void m_DispatchSkillToPhase(::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_DISPATCHSKILLTOPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::ICharacterSkillRowData*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_DISPATCHSKILLTOPHASE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddSkillToPhase = ::System::Void (*)(void*, ::RPG::GameCore::MonsterSkillRowData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddSkillToPhase { static constexpr ::std::uintptr_t rva = 0xDA4C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddSkillToPhase"; using Fn = Fn_m_AddSkillToPhase; };
    ::System::Void m_AddSkillToPhase(::RPG::GameCore::MonsterSkillRowData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_ADDSKILLTOPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MonsterSkillRowData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_ADDSKILLTOPHASE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ContainsMultiFormTag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainsMultiFormTag { static constexpr ::std::uintptr_t rva = 0xDA4CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContainsMultiFormTag"; using Fn = Fn_get_ContainsMultiFormTag; };
    ::System::Boolean get_ContainsMultiFormTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_GET_CONTAINSMULTIFORMTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_GET_CONTAINSMULTIFORMTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_SkillHideInfoNames = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_SkillHideInfoNames { static constexpr ::std::uintptr_t rva = 0xDA4C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__SkillHideInfoNames"; using Fn = Fn_get_u_SkillHideInfoNames; };
    ::Il2CppObject* get_u_SkillHideInfoNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_GET_SKILLHIDEINFONAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILDATA_GET_SKILLHIDEINFONAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleMonsterTeamDetailData) == 0x28, "BattleMonsterTeamDetailData size mismatch");
static_assert(offsetof(BattleMonsterTeamDetailData, m_MonsterRowData) == 0x10, "BattleMonsterTeamDetailData.m_MonsterRowData offset mismatch");
static_assert(offsetof(BattleMonsterTeamDetailData, m_PhaseSkills) == 0x18, "BattleMonsterTeamDetailData.m_PhaseSkills offset mismatch");
static_assert(offsetof(BattleMonsterTeamDetailData, m_MonsterDataComponent) == 0x20, "BattleMonsterTeamDetailData.m_MonsterDataComponent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
