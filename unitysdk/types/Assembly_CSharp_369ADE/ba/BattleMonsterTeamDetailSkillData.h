#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA4D210)
#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDA4CC50)
#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_ONADDALLSKILLSEND_OFFSET UNITYSDK_OFFSET(0xDA4C8B0)
#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_SORTSKILLS_OFFSET UNITYSDK_OFFSET(0xDA4D280)
#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_UPDATEEXTRAEFFECTDATAS_OFFSET UNITYSDK_OFFSET(0xDA4D6A0)
#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_GETEXTRAEFFECTIDS_OFFSET UNITYSDK_OFFSET(0xDA4D930)
#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_GET_PHASEID_OFFSET UNITYSDK_OFFSET(0xDA4DC10)
#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_SET_PHASEID_OFFSET UNITYSDK_OFFSET(0xDA4DC20)
#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_GET_SKILLROWS_OFFSET UNITYSDK_OFFSET(0xDA4DC30)
#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_SET_SKILLROWS_OFFSET UNITYSDK_OFFSET(0xDA4DC40)
#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_GET_EXTRAEFFECTDATAS_OFFSET UNITYSDK_OFFSET(0xDA4DC50)
#define RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_SET_EXTRAEFFECTDATAS_OFFSET UNITYSDK_OFFSET(0xDA4DC60)

namespace RPG::Client {
namespace offsets {
struct BattleMonsterTeamDetailSkillData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75278u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SkillRows_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ExtraEffectDatas_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PhaseID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA4D210u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA4CC50u;
    static constexpr ::std::uintptr_t kRva_OnAddAllSkillsEnd = 0xDA4C8B0u;
    static constexpr ::std::uintptr_t kRva_m_SortSkills = 0xDA4D280u;
    static constexpr ::std::uintptr_t kRva_m_UpdateExtraEffectDatas = 0xDA4D6A0u;
    static constexpr ::std::uintptr_t kRva_m_GetExtraEffectIDs = 0xDA4D930u;
    static constexpr ::std::uintptr_t kRva_get_PhaseID = 0xDA4DC10u;
    static constexpr ::std::uintptr_t kRva_set_PhaseID = 0xDA4DC20u;
    static constexpr ::std::uintptr_t kRva_get_SkillRows = 0xDA4DC30u;
    static constexpr ::std::uintptr_t kRva_set_SkillRows = 0xDA4DC40u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectDatas = 0xDA4DC50u;
    static constexpr ::std::uintptr_t kRva_set_ExtraEffectDatas = 0xDA4DC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleMonsterTeamDetailSkillData_TypeDefinitionIndex = 75278u;
#pragma pack(push, 1)
class BattleMonsterTeamDetailSkillData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::BattleMonsterTeamDetailSkillData__u_u_c;
    ::Il2CppList<::RPG::GameCore::MonsterSkillRowData*>* m_SkillRows_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::BattleMonsterTeamDetailExtraEffectData*>* m_ExtraEffectDatas_k_u_BackingField; // 0x18
    ::System::UInt32 m_PhaseID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA4D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BattleMonsterTeamDetailSkillData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA4CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BattleMonsterTeamDetailSkillData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleMonsterTeamDetailSkillData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnAddAllSkillsEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAddAllSkillsEnd { static constexpr ::std::uintptr_t rva = 0xDA4C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAddAllSkillsEnd"; using Fn = Fn_OnAddAllSkillsEnd; };
    ::System::Void OnAddAllSkillsEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_ONADDALLSKILLSEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_ONADDALLSKILLSEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortSkills = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SortSkills { static constexpr ::std::uintptr_t rva = 0xDA4D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortSkills"; using Fn = Fn_m_SortSkills; };
    ::System::Void m_SortSkills(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_SORTSKILLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_SORTSKILLS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateExtraEffectDatas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateExtraEffectDatas { static constexpr ::std::uintptr_t rva = 0xDA4D6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateExtraEffectDatas"; using Fn = Fn_m_UpdateExtraEffectDatas; };
    ::System::Void m_UpdateExtraEffectDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_UPDATEEXTRAEFFECTDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_UPDATEEXTRAEFFECTDATAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetExtraEffectIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetExtraEffectIDs { static constexpr ::std::uintptr_t rva = 0xDA4D930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetExtraEffectIDs"; using Fn = Fn_m_GetExtraEffectIDs; };
    ::Il2CppList<::System::UInt32>* m_GetExtraEffectIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_GETEXTRAEFFECTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_GETEXTRAEFFECTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PhaseID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseID { static constexpr ::std::uintptr_t rva = 0xDA4DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseID"; using Fn = Fn_get_PhaseID; };
    ::System::UInt32 get_PhaseID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_GET_PHASEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_GET_PHASEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PhaseID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PhaseID { static constexpr ::std::uintptr_t rva = 0xDA4DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PhaseID"; using Fn = Fn_set_PhaseID; };
    ::System::Void set_PhaseID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_SET_PHASEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_SET_PHASEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillRows = ::Il2CppList<::RPG::GameCore::MonsterSkillRowData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillRows { static constexpr ::std::uintptr_t rva = 0xDA4DC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillRows"; using Fn = Fn_get_SkillRows; };
    ::Il2CppList<::RPG::GameCore::MonsterSkillRowData*>* get_SkillRows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_GET_SKILLROWS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::MonsterSkillRowData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_GET_SKILLROWS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillRows = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::MonsterSkillRowData*>*, const ::MethodInfo*);
    struct Hook_set_SkillRows { static constexpr ::std::uintptr_t rva = 0xDA4DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillRows"; using Fn = Fn_set_SkillRows; };
    ::System::Void set_SkillRows(::Il2CppList<::RPG::GameCore::MonsterSkillRowData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_SET_SKILLROWS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::MonsterSkillRowData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_SET_SKILLROWS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraEffectDatas = ::Il2CppList<::RPG::Client::BattleMonsterTeamDetailExtraEffectData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectDatas { static constexpr ::std::uintptr_t rva = 0xDA4DC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffectDatas"; using Fn = Fn_get_ExtraEffectDatas; };
    ::Il2CppList<::RPG::Client::BattleMonsterTeamDetailExtraEffectData*>* get_ExtraEffectDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_GET_EXTRAEFFECTDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::BattleMonsterTeamDetailExtraEffectData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_GET_EXTRAEFFECTDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraEffectDatas = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::BattleMonsterTeamDetailExtraEffectData*>*, const ::MethodInfo*);
    struct Hook_set_ExtraEffectDatas { static constexpr ::std::uintptr_t rva = 0xDA4DC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraEffectDatas"; using Fn = Fn_set_ExtraEffectDatas; };
    ::System::Void set_ExtraEffectDatas(::Il2CppList<::RPG::Client::BattleMonsterTeamDetailExtraEffectData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_SET_EXTRAEFFECTDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::BattleMonsterTeamDetailExtraEffectData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEMONSTERTEAMDETAILSKILLDATA_SET_EXTRAEFFECTDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleMonsterTeamDetailSkillData) == 0x28, "BattleMonsterTeamDetailSkillData size mismatch");
static_assert(offsetof(BattleMonsterTeamDetailSkillData, m_SkillRows_k_u_BackingField) == 0x10, "BattleMonsterTeamDetailSkillData.m_SkillRows_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleMonsterTeamDetailSkillData, m_ExtraEffectDatas_k_u_BackingField) == 0x18, "BattleMonsterTeamDetailSkillData.m_ExtraEffectDatas_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleMonsterTeamDetailSkillData, m_PhaseID_k_u_BackingField) == 0x20, "BattleMonsterTeamDetailSkillData.m_PhaseID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
