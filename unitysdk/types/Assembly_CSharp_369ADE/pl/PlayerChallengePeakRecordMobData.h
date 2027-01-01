#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF03B620)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_BUILDLOCALDATA_OFFSET UNITYSDK_OFFSET(0xF03B6B0)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF03B750)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_SYNCLINEUP_OFFSET UNITYSDK_OFFSET(0xF03B970)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_GET_PEAKID_OFFSET UNITYSDK_OFFSET(0xF03BCD0)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_SET_PEAKID_OFFSET UNITYSDK_OFFSET(0xF03BCE0)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_GET_CHALLENGEPEAKMOB_OFFSET UNITYSDK_OFFSET(0xF03BCF0)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_SET_CHALLENGEPEAKMOB_OFFSET UNITYSDK_OFFSET(0xF03BD00)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_GET_ISCLEAR_OFFSET UNITYSDK_OFFSET(0xF03BD10)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_SET_ISCLEAR_OFFSET UNITYSDK_OFFSET(0xF03BD20)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_GET_CHALLENGEAVATARDATALIST_OFFSET UNITYSDK_OFFSET(0xF03BD30)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_SET_CHALLENGEAVATARDATALIST_OFFSET UNITYSDK_OFFSET(0xF03BD40)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_GET_MAXSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xF03BD50)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_GET_FINISHEDTARGETIDLIST_OFFSET UNITYSDK_OFFSET(0xF03BDA0)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_SET_FINISHEDTARGETIDLIST_OFFSET UNITYSDK_OFFSET(0xF03BDB0)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_GET_MINUSETURN_OFFSET UNITYSDK_OFFSET(0xF03BDC0)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_SET_MINUSETURN_OFFSET UNITYSDK_OFFSET(0xF03BDD0)

namespace RPG::Client {
namespace offsets {
struct PlayerChallengePeakRecordMobData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66899u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChallengePeakMob_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ChallengeAvatarDataList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FinishedTargetIDList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MinUseTurn_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsClear_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_PeakID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF03B620u;
    static constexpr ::std::uintptr_t kRva_BuildLocalData = 0xF03B6B0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF03B750u;
    static constexpr ::std::uintptr_t kRva_m_SyncLineup = 0xF03B970u;
    static constexpr ::std::uintptr_t kRva_get_PeakID = 0xF03BCD0u;
    static constexpr ::std::uintptr_t kRva_set_PeakID = 0xF03BCE0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengePeakMob = 0xF03BCF0u;
    static constexpr ::std::uintptr_t kRva_set_ChallengePeakMob = 0xF03BD00u;
    static constexpr ::std::uintptr_t kRva_get_IsClear = 0xF03BD10u;
    static constexpr ::std::uintptr_t kRva_set_IsClear = 0xF03BD20u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeAvatarDataList = 0xF03BD30u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeAvatarDataList = 0xF03BD40u;
    static constexpr ::std::uintptr_t kRva_get_MaxStarCount = 0xF03BD50u;
    static constexpr ::std::uintptr_t kRva_get_FinishedTargetIDList = 0xF03BDA0u;
    static constexpr ::std::uintptr_t kRva_set_FinishedTargetIDList = 0xF03BDB0u;
    static constexpr ::std::uintptr_t kRva_get_MinUseTurn = 0xF03BDC0u;
    static constexpr ::std::uintptr_t kRva_set_MinUseTurn = 0xF03BDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerChallengePeakRecordMobData_TypeDefinitionIndex = 66899u;
#pragma pack(push, 1)
class PlayerChallengePeakRecordMobData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::PlayerChallengePeakRecordMobData__u_u_c;
    ::RPG::Client::ChallengePeak* m_ChallengePeakMob_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* m_ChallengeAvatarDataList_k_u_BackingField; // 0x18
    ::Il2CppList<::System::UInt32>* m_FinishedTargetIDList_k_u_BackingField; // 0x20
    ::System::UInt32 m_MinUseTurn_k_u_BackingField; // 0x28
    ::System::Boolean m_IsClear_k_u_BackingField; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::UInt32 m_PeakID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF03B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildLocalData = ::System::Void (*)(void*, ::RPG::Client::ChallengePeak*, const ::MethodInfo*);
    struct Hook_BuildLocalData { static constexpr ::std::uintptr_t rva = 0xF03B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildLocalData"; using Fn = Fn_BuildLocalData; };
    ::System::Void BuildLocalData(::RPG::Client::ChallengePeak* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_BUILDLOCALDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeak*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_BUILDLOCALDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::CDMFOJKAHFC*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF03B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::CDMFOJKAHFC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CDMFOJKAHFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncLineup = ::System::Void (*)(void*, ::JOCIBBFJPMP*, const ::MethodInfo*);
    struct Hook_m_SyncLineup { static constexpr ::std::uintptr_t rva = 0xF03B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncLineup"; using Fn = Fn_m_SyncLineup; };
    ::System::Void m_SyncLineup(::JOCIBBFJPMP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_SYNCLINEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOCIBBFJPMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_SYNCLINEUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PeakID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PeakID { static constexpr ::std::uintptr_t rva = 0xF03BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PeakID"; using Fn = Fn_get_PeakID; };
    ::System::UInt32 get_PeakID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_GET_PEAKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_GET_PEAKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PeakID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PeakID { static constexpr ::std::uintptr_t rva = 0xF03BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PeakID"; using Fn = Fn_set_PeakID; };
    ::System::Void set_PeakID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_SET_PEAKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_SET_PEAKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengePeakMob = ::RPG::Client::ChallengePeak* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengePeakMob { static constexpr ::std::uintptr_t rva = 0xF03BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengePeakMob"; using Fn = Fn_get_ChallengePeakMob; };
    ::RPG::Client::ChallengePeak* get_ChallengePeakMob(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_GET_CHALLENGEPEAKMOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeak* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_GET_CHALLENGEPEAKMOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengePeakMob = ::System::Void (*)(void*, ::RPG::Client::ChallengePeak*, const ::MethodInfo*);
    struct Hook_set_ChallengePeakMob { static constexpr ::std::uintptr_t rva = 0xF03BD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengePeakMob"; using Fn = Fn_set_ChallengePeakMob; };
    ::System::Void set_ChallengePeakMob(::RPG::Client::ChallengePeak* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_SET_CHALLENGEPEAKMOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeak*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_SET_CHALLENGEPEAKMOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsClear = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsClear { static constexpr ::std::uintptr_t rva = 0xF03BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsClear"; using Fn = Fn_get_IsClear; };
    ::System::Boolean get_IsClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_GET_ISCLEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_GET_ISCLEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsClear = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsClear { static constexpr ::std::uintptr_t rva = 0xF03BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsClear"; using Fn = Fn_set_IsClear; };
    ::System::Void set_IsClear(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_SET_ISCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_SET_ISCLEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengeAvatarDataList = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeAvatarDataList { static constexpr ::std::uintptr_t rva = 0xF03BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeAvatarDataList"; using Fn = Fn_get_ChallengeAvatarDataList; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* get_ChallengeAvatarDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_GET_CHALLENGEAVATARDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_GET_CHALLENGEAVATARDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeAvatarDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_set_ChallengeAvatarDataList { static constexpr ::std::uintptr_t rva = 0xF03BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeAvatarDataList"; using Fn = Fn_set_ChallengeAvatarDataList; };
    ::System::Void set_ChallengeAvatarDataList(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_SET_CHALLENGEAVATARDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_SET_CHALLENGEAVATARDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxStarCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxStarCount { static constexpr ::std::uintptr_t rva = 0xF03BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxStarCount"; using Fn = Fn_get_MaxStarCount; };
    ::System::UInt32 get_MaxStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_GET_MAXSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_GET_MAXSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishedTargetIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedTargetIDList { static constexpr ::std::uintptr_t rva = 0xF03BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedTargetIDList"; using Fn = Fn_get_FinishedTargetIDList; };
    ::Il2CppList<::System::UInt32>* get_FinishedTargetIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_GET_FINISHEDTARGETIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_GET_FINISHEDTARGETIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishedTargetIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_FinishedTargetIDList { static constexpr ::std::uintptr_t rva = 0xF03BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishedTargetIDList"; using Fn = Fn_set_FinishedTargetIDList; };
    ::System::Void set_FinishedTargetIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_SET_FINISHEDTARGETIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_SET_FINISHEDTARGETIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MinUseTurn = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinUseTurn { static constexpr ::std::uintptr_t rva = 0xF03BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinUseTurn"; using Fn = Fn_get_MinUseTurn; };
    ::System::UInt32 get_MinUseTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_GET_MINUSETURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_GET_MINUSETURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MinUseTurn = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MinUseTurn { static constexpr ::std::uintptr_t rva = 0xF03BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MinUseTurn"; using Fn = Fn_set_MinUseTurn; };
    ::System::Void set_MinUseTurn(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_SET_MINUSETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDMOBDATA_SET_MINUSETURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerChallengePeakRecordMobData) == 0x38, "PlayerChallengePeakRecordMobData size mismatch");
static_assert(offsetof(PlayerChallengePeakRecordMobData, m_ChallengePeakMob_k_u_BackingField) == 0x10, "PlayerChallengePeakRecordMobData.m_ChallengePeakMob_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengePeakRecordMobData, m_ChallengeAvatarDataList_k_u_BackingField) == 0x18, "PlayerChallengePeakRecordMobData.m_ChallengeAvatarDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengePeakRecordMobData, m_FinishedTargetIDList_k_u_BackingField) == 0x20, "PlayerChallengePeakRecordMobData.m_FinishedTargetIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengePeakRecordMobData, m_MinUseTurn_k_u_BackingField) == 0x28, "PlayerChallengePeakRecordMobData.m_MinUseTurn_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengePeakRecordMobData, m_IsClear_k_u_BackingField) == 0x2C, "PlayerChallengePeakRecordMobData.m_IsClear_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengePeakRecordMobData, m_PeakID_k_u_BackingField) == 0x30, "PlayerChallengePeakRecordMobData.m_PeakID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
