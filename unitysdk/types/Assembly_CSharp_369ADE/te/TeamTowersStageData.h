#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/te/TeamTowersStageDifficultyType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTowersStageType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF6A8A60)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xF6A8810)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xF6A8820)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_BOSSID_OFFSET UNITYSDK_OFFSET(0xF6A8830)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_BOSSID_OFFSET UNITYSDK_OFFSET(0xF6A8840)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_BOSSDATA_OFFSET UNITYSDK_OFFSET(0xF6A8850)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_BOSSDATA_OFFSET UNITYSDK_OFFSET(0xF6A8860)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_STARIDLIST_OFFSET UNITYSDK_OFFSET(0xF6A8870)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_STARIDLIST_OFFSET UNITYSDK_OFFSET(0xF6A8880)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_STAGEDIFFICULTYTYPE_OFFSET UNITYSDK_OFFSET(0xF6A8890)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_STAGEDIFFICULTYTYPE_OFFSET UNITYSDK_OFFSET(0xF6A88A0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_UNLOCKSKILLIDLIST_OFFSET UNITYSDK_OFFSET(0xF6A88B0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_UNLOCKSKILLIDLIST_OFFSET UNITYSDK_OFFSET(0xF6A88C0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_BRICKIDLIST_OFFSET UNITYSDK_OFFSET(0xF6A88D0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_BRICKIDLIST_OFFSET UNITYSDK_OFFSET(0xF6A88E0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_ROBOTIDLIST_OFFSET UNITYSDK_OFFSET(0xF6A88F0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_ROBOTIDLIST_OFFSET UNITYSDK_OFFSET(0xF6A8900)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_SPECIALDESC_OFFSET UNITYSDK_OFFSET(0xF6A8910)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_SPECIALDESC_OFFSET UNITYSDK_OFFSET(0xF6A8920)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_ISHARDSTAGE_OFFSET UNITYSDK_OFFSET(0xF6A4870)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF6A5EA0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_ISPVPSTAGE_OFFSET UNITYSDK_OFFSET(0xF6A8930)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_ISPVPSTAGE_OFFSET UNITYSDK_OFFSET(0xF6A8940)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_HASPASSED_OFFSET UNITYSDK_OFFSET(0xF6A8950)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_HASPASSED_OFFSET UNITYSDK_OFFSET(0xF6A8960)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_DEADCOUNT_OFFSET UNITYSDK_OFFSET(0xF6A8970)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_DEADCOUNT_OFFSET UNITYSDK_OFFSET(0xF6A8980)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF6A8990)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF6A89A0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xF6A89B0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xF6A89C0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GETBRICKICONPATH_OFFSET UNITYSDK_OFFSET(0xF6A89D0)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersStageData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83709u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StarIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BossData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BrickIDList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RobotIDList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_UnlockSkillIDList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_BossID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_HasPassed_k_u_BackingField = 0x3Du;
    static constexpr ::std::size_t kField_m_IsPvpStage_k_u_BackingField = 0x3Eu;
    static constexpr ::std::size_t kField_m_DeadCount_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_StageDifficultyType_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_SpecialDesc_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6A8A60u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF6A8810u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xF6A8820u;
    static constexpr ::std::uintptr_t kRva_get_BossID = 0xF6A8830u;
    static constexpr ::std::uintptr_t kRva_set_BossID = 0xF6A8840u;
    static constexpr ::std::uintptr_t kRva_get_BossData = 0xF6A8850u;
    static constexpr ::std::uintptr_t kRva_set_BossData = 0xF6A8860u;
    static constexpr ::std::uintptr_t kRva_get_StarIDList = 0xF6A8870u;
    static constexpr ::std::uintptr_t kRva_set_StarIDList = 0xF6A8880u;
    static constexpr ::std::uintptr_t kRva_get_StageDifficultyType = 0xF6A8890u;
    static constexpr ::std::uintptr_t kRva_set_StageDifficultyType = 0xF6A88A0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockSkillIDList = 0xF6A88B0u;
    static constexpr ::std::uintptr_t kRva_set_UnlockSkillIDList = 0xF6A88C0u;
    static constexpr ::std::uintptr_t kRva_get_BrickIDList = 0xF6A88D0u;
    static constexpr ::std::uintptr_t kRva_set_BrickIDList = 0xF6A88E0u;
    static constexpr ::std::uintptr_t kRva_get_RobotIDList = 0xF6A88F0u;
    static constexpr ::std::uintptr_t kRva_set_RobotIDList = 0xF6A8900u;
    static constexpr ::std::uintptr_t kRva_get_SpecialDesc = 0xF6A8910u;
    static constexpr ::std::uintptr_t kRva_set_SpecialDesc = 0xF6A8920u;
    static constexpr ::std::uintptr_t kRva_get_IsHardStage = 0xF6A4870u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF6A5EA0u;
    static constexpr ::std::uintptr_t kRva_get_IsPvpStage = 0xF6A8930u;
    static constexpr ::std::uintptr_t kRva_set_IsPvpStage = 0xF6A8940u;
    static constexpr ::std::uintptr_t kRva_get_HasPassed = 0xF6A8950u;
    static constexpr ::std::uintptr_t kRva_set_HasPassed = 0xF6A8960u;
    static constexpr ::std::uintptr_t kRva_get_DeadCount = 0xF6A8970u;
    static constexpr ::std::uintptr_t kRva_set_DeadCount = 0xF6A8980u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xF6A8990u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xF6A89A0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xF6A89B0u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xF6A89C0u;
    static constexpr ::std::uintptr_t kRva_GetBrickIconPath = 0xF6A89D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersStageData_TypeDefinitionIndex = 83709u;
#pragma pack(push, 1)
class TeamTowersStageData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_StarIDList_k_u_BackingField; // 0x10
    ::RPG::Client::TeamTowers::TeamTowersBossData* m_BossData_k_u_BackingField; // 0x18
    ::Il2CppList<::System::UInt32>* m_BrickIDList_k_u_BackingField; // 0x20
    ::Il2CppList<::System::UInt32>* m_RobotIDList_k_u_BackingField; // 0x28
    ::Il2CppList<::System::UInt32>* m_UnlockSkillIDList_k_u_BackingField; // 0x30
    ::System::UInt32 m_BossID_k_u_BackingField; // 0x38
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x3C
    ::System::Boolean m_HasPassed_k_u_BackingField; // 0x3D
    ::System::Boolean m_IsPvpStage_k_u_BackingField; // 0x3E
    ::std::uint8_t _pad_0x3F[0x1];
    ::System::UInt32 m_DeadCount_k_u_BackingField; // 0x40
    ::System::UInt32 m_ID_k_u_BackingField; // 0x44
    ::RPG::Client::TeamTowers::TeamTowersStageDifficultyType m_StageDifficultyType_k_u_BackingField; // 0x48
    ::RPG::GameCore::TeamTowersStageType m_Type_k_u_BackingField; // 0x4C
    ::RPG::Client::TextID m_SpecialDesc_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6A8A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF6A8810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xF6A8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BossID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossID { static constexpr ::std::uintptr_t rva = 0xF6A8830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossID"; using Fn = Fn_get_BossID; };
    ::System::UInt32 get_BossID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_BOSSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_BOSSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BossID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BossID { static constexpr ::std::uintptr_t rva = 0xF6A8840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BossID"; using Fn = Fn_set_BossID; };
    ::System::Void set_BossID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_BOSSID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_BOSSID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BossData = ::RPG::Client::TeamTowers::TeamTowersBossData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossData { static constexpr ::std::uintptr_t rva = 0xF6A8850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossData"; using Fn = Fn_get_BossData; };
    ::RPG::Client::TeamTowers::TeamTowersBossData* get_BossData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_BOSSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersBossData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_BOSSDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BossData = ::System::Void (*)(void*, ::RPG::Client::TeamTowers::TeamTowersBossData*, const ::MethodInfo*);
    struct Hook_set_BossData { static constexpr ::std::uintptr_t rva = 0xF6A8860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BossData"; using Fn = Fn_set_BossData; };
    ::System::Void set_BossData(::RPG::Client::TeamTowers::TeamTowersBossData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_BOSSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamTowers::TeamTowersBossData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_BOSSDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StarIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarIDList { static constexpr ::std::uintptr_t rva = 0xF6A8870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarIDList"; using Fn = Fn_get_StarIDList; };
    ::Il2CppList<::System::UInt32>* get_StarIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_STARIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_STARIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StarIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_StarIDList { static constexpr ::std::uintptr_t rva = 0xF6A8880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StarIDList"; using Fn = Fn_set_StarIDList; };
    ::System::Void set_StarIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_STARIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_STARIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageDifficultyType = ::RPG::Client::TeamTowers::TeamTowersStageDifficultyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageDifficultyType { static constexpr ::std::uintptr_t rva = 0xF6A8890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageDifficultyType"; using Fn = Fn_get_StageDifficultyType; };
    ::RPG::Client::TeamTowers::TeamTowersStageDifficultyType get_StageDifficultyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_STAGEDIFFICULTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamTowers::TeamTowersStageDifficultyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_STAGEDIFFICULTYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageDifficultyType = ::System::Void (*)(void*, ::RPG::Client::TeamTowers::TeamTowersStageDifficultyType, const ::MethodInfo*);
    struct Hook_set_StageDifficultyType { static constexpr ::std::uintptr_t rva = 0xF6A88A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageDifficultyType"; using Fn = Fn_set_StageDifficultyType; };
    ::System::Void set_StageDifficultyType(::RPG::Client::TeamTowers::TeamTowersStageDifficultyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_STAGEDIFFICULTYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TeamTowers::TeamTowersStageDifficultyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_STAGEDIFFICULTYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockSkillIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockSkillIDList { static constexpr ::std::uintptr_t rva = 0xF6A88B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockSkillIDList"; using Fn = Fn_get_UnlockSkillIDList; };
    ::Il2CppList<::System::UInt32>* get_UnlockSkillIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_UNLOCKSKILLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_UNLOCKSKILLIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockSkillIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_UnlockSkillIDList { static constexpr ::std::uintptr_t rva = 0xF6A88C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockSkillIDList"; using Fn = Fn_set_UnlockSkillIDList; };
    ::System::Void set_UnlockSkillIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_UNLOCKSKILLIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_UNLOCKSKILLIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BrickIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BrickIDList { static constexpr ::std::uintptr_t rva = 0xF6A88D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BrickIDList"; using Fn = Fn_get_BrickIDList; };
    ::Il2CppList<::System::UInt32>* get_BrickIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_BRICKIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_BRICKIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BrickIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_BrickIDList { static constexpr ::std::uintptr_t rva = 0xF6A88E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BrickIDList"; using Fn = Fn_set_BrickIDList; };
    ::System::Void set_BrickIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_BRICKIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_BRICKIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RobotIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RobotIDList { static constexpr ::std::uintptr_t rva = 0xF6A88F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RobotIDList"; using Fn = Fn_get_RobotIDList; };
    ::Il2CppList<::System::UInt32>* get_RobotIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_ROBOTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_ROBOTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RobotIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RobotIDList { static constexpr ::std::uintptr_t rva = 0xF6A8900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RobotIDList"; using Fn = Fn_set_RobotIDList; };
    ::System::Void set_RobotIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_ROBOTIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_ROBOTIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialDesc { static constexpr ::std::uintptr_t rva = 0xF6A8910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialDesc"; using Fn = Fn_get_SpecialDesc; };
    ::RPG::Client::TextID get_SpecialDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_SPECIALDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_SPECIALDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_SpecialDesc { static constexpr ::std::uintptr_t rva = 0xF6A8920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialDesc"; using Fn = Fn_set_SpecialDesc; };
    ::System::Void set_SpecialDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_SPECIALDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_SPECIALDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHardStage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHardStage { static constexpr ::std::uintptr_t rva = 0xF6A4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHardStage"; using Fn = Fn_get_IsHardStage; };
    ::System::Boolean get_IsHardStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_ISHARDSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_ISHARDSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF6A5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPvpStage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPvpStage { static constexpr ::std::uintptr_t rva = 0xF6A8930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPvpStage"; using Fn = Fn_get_IsPvpStage; };
    ::System::Boolean get_IsPvpStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_ISPVPSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_ISPVPSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPvpStage = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPvpStage { static constexpr ::std::uintptr_t rva = 0xF6A8940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPvpStage"; using Fn = Fn_set_IsPvpStage; };
    ::System::Void set_IsPvpStage(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_ISPVPSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_ISPVPSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasPassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPassed { static constexpr ::std::uintptr_t rva = 0xF6A8950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasPassed"; using Fn = Fn_get_HasPassed; };
    ::System::Boolean get_HasPassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_HASPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_HASPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasPassed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasPassed { static constexpr ::std::uintptr_t rva = 0xF6A8960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasPassed"; using Fn = Fn_set_HasPassed; };
    ::System::Void set_HasPassed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_HASPASSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_HASPASSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeadCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeadCount { static constexpr ::std::uintptr_t rva = 0xF6A8970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeadCount"; using Fn = Fn_get_DeadCount; };
    ::System::UInt32 get_DeadCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_DEADCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_DEADCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeadCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DeadCount { static constexpr ::std::uintptr_t rva = 0xF6A8980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeadCount"; using Fn = Fn_set_DeadCount; };
    ::System::Void set_DeadCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_DEADCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_DEADCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF6A8990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF6A89A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::TeamTowersStageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xF6A89B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::TeamTowersStageType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamTowersStageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::GameCore::TeamTowersStageType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xF6A89C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::GameCore::TeamTowersStageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TeamTowersStageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBrickIconPath = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetBrickIconPath { static constexpr ::std::uintptr_t rva = 0xF6A89D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBrickIconPath"; using Fn = Fn_GetBrickIconPath; };
    ::System::String* GetBrickIconPath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GETBRICKICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSSTAGEDATA_GETBRICKICONPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersStageData) == 0x60, "TeamTowersStageData size mismatch");
static_assert(offsetof(TeamTowersStageData, m_StarIDList_k_u_BackingField) == 0x10, "TeamTowersStageData.m_StarIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersStageData, m_BossData_k_u_BackingField) == 0x18, "TeamTowersStageData.m_BossData_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersStageData, m_BrickIDList_k_u_BackingField) == 0x20, "TeamTowersStageData.m_BrickIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersStageData, m_RobotIDList_k_u_BackingField) == 0x28, "TeamTowersStageData.m_RobotIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersStageData, m_UnlockSkillIDList_k_u_BackingField) == 0x30, "TeamTowersStageData.m_UnlockSkillIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersStageData, m_BossID_k_u_BackingField) == 0x38, "TeamTowersStageData.m_BossID_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersStageData, m_IsUnlocked_k_u_BackingField) == 0x3C, "TeamTowersStageData.m_IsUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersStageData, m_HasPassed_k_u_BackingField) == 0x3D, "TeamTowersStageData.m_HasPassed_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersStageData, m_IsPvpStage_k_u_BackingField) == 0x3E, "TeamTowersStageData.m_IsPvpStage_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersStageData, m_DeadCount_k_u_BackingField) == 0x40, "TeamTowersStageData.m_DeadCount_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersStageData, m_ID_k_u_BackingField) == 0x44, "TeamTowersStageData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersStageData, m_StageDifficultyType_k_u_BackingField) == 0x48, "TeamTowersStageData.m_StageDifficultyType_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersStageData, m_Type_k_u_BackingField) == 0x4C, "TeamTowersStageData.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersStageData, m_SpecialDesc_k_u_BackingField) == 0x50, "TeamTowersStageData.m_SpecialDesc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
