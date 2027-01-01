#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF03AD90)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF03ADA0)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xF03B8D0)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xF03B8E0)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_GET_MOBRECORDDATALIST_OFFSET UNITYSDK_OFFSET(0xF03B8F0)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_SET_MOBRECORDDATALIST_OFFSET UNITYSDK_OFFSET(0xF03B900)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_GET_BOSSRECORDDATA_OFFSET UNITYSDK_OFFSET(0xF03B910)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_SET_BOSSRECORDDATA_OFFSET UNITYSDK_OFFSET(0xF03B920)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_GET_CHALLENGEPEAKGROUP_OFFSET UNITYSDK_OFFSET(0xF03B930)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_SET_CHALLENGEPEAKGROUP_OFFSET UNITYSDK_OFFSET(0xF03B940)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_GET_ISPARTICIPATE_OFFSET UNITYSDK_OFFSET(0xF03B950)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_SET_ISPARTICIPATE_OFFSET UNITYSDK_OFFSET(0xF03B960)

namespace RPG::Client {
namespace offsets {
struct PlayerChallengePeakRecordGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66898u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChallengePeakGroup_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MobRecordDataList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BossRecordData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsParticipate_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF03AD90u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF03ADA0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xF03B8D0u;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0xF03B8E0u;
    static constexpr ::std::uintptr_t kRva_get_MobRecordDataList = 0xF03B8F0u;
    static constexpr ::std::uintptr_t kRva_set_MobRecordDataList = 0xF03B900u;
    static constexpr ::std::uintptr_t kRva_get_BossRecordData = 0xF03B910u;
    static constexpr ::std::uintptr_t kRva_set_BossRecordData = 0xF03B920u;
    static constexpr ::std::uintptr_t kRva_get_ChallengePeakGroup = 0xF03B930u;
    static constexpr ::std::uintptr_t kRva_set_ChallengePeakGroup = 0xF03B940u;
    static constexpr ::std::uintptr_t kRva_get_IsParticipate = 0xF03B950u;
    static constexpr ::std::uintptr_t kRva_set_IsParticipate = 0xF03B960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerChallengePeakRecordGroupData_TypeDefinitionIndex = 66898u;
#pragma pack(push, 1)
class PlayerChallengePeakRecordGroupData : public ::Il2CppObject {
public:
    ::RPG::Client::ChallengePeakGroup* m_ChallengePeakGroup_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::PlayerChallengePeakRecordMobData*>* m_MobRecordDataList_k_u_BackingField; // 0x18
    ::RPG::Client::PlayerChallengePeakRecordBossData* m_BossRecordData_k_u_BackingField; // 0x20
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x28
    ::System::Boolean m_IsParticipate_k_u_BackingField; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF03AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::DBFHOCOBPMK*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF03ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::DBFHOCOBPMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBFHOCOBPMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xF03B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0xF03B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MobRecordDataList = ::Il2CppList<::RPG::Client::PlayerChallengePeakRecordMobData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MobRecordDataList { static constexpr ::std::uintptr_t rva = 0xF03B8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MobRecordDataList"; using Fn = Fn_get_MobRecordDataList; };
    ::Il2CppList<::RPG::Client::PlayerChallengePeakRecordMobData*>* get_MobRecordDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_GET_MOBRECORDDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlayerChallengePeakRecordMobData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_GET_MOBRECORDDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MobRecordDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PlayerChallengePeakRecordMobData*>*, const ::MethodInfo*);
    struct Hook_set_MobRecordDataList { static constexpr ::std::uintptr_t rva = 0xF03B900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MobRecordDataList"; using Fn = Fn_set_MobRecordDataList; };
    ::System::Void set_MobRecordDataList(::Il2CppList<::RPG::Client::PlayerChallengePeakRecordMobData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_SET_MOBRECORDDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PlayerChallengePeakRecordMobData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_SET_MOBRECORDDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BossRecordData = ::RPG::Client::PlayerChallengePeakRecordBossData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossRecordData { static constexpr ::std::uintptr_t rva = 0xF03B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossRecordData"; using Fn = Fn_get_BossRecordData; };
    ::RPG::Client::PlayerChallengePeakRecordBossData* get_BossRecordData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_GET_BOSSRECORDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerChallengePeakRecordBossData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_GET_BOSSRECORDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BossRecordData = ::System::Void (*)(void*, ::RPG::Client::PlayerChallengePeakRecordBossData*, const ::MethodInfo*);
    struct Hook_set_BossRecordData { static constexpr ::std::uintptr_t rva = 0xF03B920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BossRecordData"; using Fn = Fn_set_BossRecordData; };
    ::System::Void set_BossRecordData(::RPG::Client::PlayerChallengePeakRecordBossData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_SET_BOSSRECORDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PlayerChallengePeakRecordBossData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_SET_BOSSRECORDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengePeakGroup = ::RPG::Client::ChallengePeakGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengePeakGroup { static constexpr ::std::uintptr_t rva = 0xF03B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengePeakGroup"; using Fn = Fn_get_ChallengePeakGroup; };
    ::RPG::Client::ChallengePeakGroup* get_ChallengePeakGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_GET_CHALLENGEPEAKGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_GET_CHALLENGEPEAKGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengePeakGroup = ::System::Void (*)(void*, ::RPG::Client::ChallengePeakGroup*, const ::MethodInfo*);
    struct Hook_set_ChallengePeakGroup { static constexpr ::std::uintptr_t rva = 0xF03B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengePeakGroup"; using Fn = Fn_set_ChallengePeakGroup; };
    ::System::Void set_ChallengePeakGroup(::RPG::Client::ChallengePeakGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_SET_CHALLENGEPEAKGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeakGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_SET_CHALLENGEPEAKGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsParticipate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsParticipate { static constexpr ::std::uintptr_t rva = 0xF03B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsParticipate"; using Fn = Fn_get_IsParticipate; };
    ::System::Boolean get_IsParticipate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_GET_ISPARTICIPATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_GET_ISPARTICIPATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsParticipate = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsParticipate { static constexpr ::std::uintptr_t rva = 0xF03B960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsParticipate"; using Fn = Fn_set_IsParticipate; };
    ::System::Void set_IsParticipate(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_SET_ISPARTICIPATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDGROUPDATA_SET_ISPARTICIPATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerChallengePeakRecordGroupData) == 0x30, "PlayerChallengePeakRecordGroupData size mismatch");
static_assert(offsetof(PlayerChallengePeakRecordGroupData, m_ChallengePeakGroup_k_u_BackingField) == 0x10, "PlayerChallengePeakRecordGroupData.m_ChallengePeakGroup_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengePeakRecordGroupData, m_MobRecordDataList_k_u_BackingField) == 0x18, "PlayerChallengePeakRecordGroupData.m_MobRecordDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengePeakRecordGroupData, m_BossRecordData_k_u_BackingField) == 0x20, "PlayerChallengePeakRecordGroupData.m_BossRecordData_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengePeakRecordGroupData, m_GroupID_k_u_BackingField) == 0x28, "PlayerChallengePeakRecordGroupData.m_GroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengePeakRecordGroupData, m_IsParticipate_k_u_BackingField) == 0x2C, "PlayerChallengePeakRecordGroupData.m_IsParticipate_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
