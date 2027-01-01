#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF03A840)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_BUILDLOCALDATA_OFFSET UNITYSDK_OFFSET(0xF039FB0)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF03A050)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GETRANK_OFFSET UNITYSDK_OFFSET(0xF03A540)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_PEAKID_OFFSET UNITYSDK_OFFSET(0xF03A630)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_PEAKID_OFFSET UNITYSDK_OFFSET(0xF03A640)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_ISHARDPASS_OFFSET UNITYSDK_OFFSET(0xF03A650)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_ISHARDPASS_OFFSET UNITYSDK_OFFSET(0xF03A660)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_EASYBOSSMAXSTARS_OFFSET UNITYSDK_OFFSET(0xF03A5E0)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_DISPLAYSTARNUM_OFFSET UNITYSDK_OFFSET(0xF03A670)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_EASYBOSSFINISHEDTARGETIDLIST_OFFSET UNITYSDK_OFFSET(0xF03A6F0)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_EASYBOSSFINISHEDTARGETIDLIST_OFFSET UNITYSDK_OFFSET(0xF03A700)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_ISCLEAR_OFFSET UNITYSDK_OFFSET(0xF03A710)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_ISCLEAR_OFFSET UNITYSDK_OFFSET(0xF03A720)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_ISCOLORMEDALGOT_OFFSET UNITYSDK_OFFSET(0xF03A730)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_ISCOLORMEDALGOT_OFFSET UNITYSDK_OFFSET(0xF03A740)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_CHALLENGEAVATARDATALIST_OFFSET UNITYSDK_OFFSET(0xF03A750)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_CHALLENGEAVATARDATALIST_OFFSET UNITYSDK_OFFSET(0xF03A760)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_TEAMMAZEBUFFID_OFFSET UNITYSDK_OFFSET(0xF03A770)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_TEAMMAZEBUFFID_OFFSET UNITYSDK_OFFSET(0xF03A780)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_MAXLEFTTURN_OFFSET UNITYSDK_OFFSET(0xF03A790)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_MAXLEFTTURN_OFFSET UNITYSDK_OFFSET(0xF03A7A0)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_MINUSETURN_OFFSET UNITYSDK_OFFSET(0xF03A7B0)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_MINUSETURN_OFFSET UNITYSDK_OFFSET(0xF03A7C0)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_MAXSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xF03A7D0)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_CHALLENGEPEAKBOSS_OFFSET UNITYSDK_OFFSET(0xF03A820)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_CHALLENGEPEAKBOSS_OFFSET UNITYSDK_OFFSET(0xF03A830)
#define RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SYNCLINEUP_OFFSET UNITYSDK_OFFSET(0xF03A1E0)

namespace RPG::Client {
namespace offsets {
struct PlayerChallengePeakRecordBossData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66901u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChallengeAvatarDataList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ChallengePeakBoss_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_EasyBossFinishedTargetIDList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MaxLeftTurn_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsColorMedalGot_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsClear_k_u_BackingField = 0x2Du;
    static constexpr ::std::size_t kField_m_IsHardPass_k_u_BackingField = 0x2Eu;
    static constexpr ::std::size_t kField_m_MinUseTurn_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TeamMazeBuffID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_PeakID_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF03A840u;
    static constexpr ::std::uintptr_t kRva_BuildLocalData = 0xF039FB0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF03A050u;
    static constexpr ::std::uintptr_t kRva_GetRank = 0xF03A540u;
    static constexpr ::std::uintptr_t kRva_get_PeakID = 0xF03A630u;
    static constexpr ::std::uintptr_t kRva_set_PeakID = 0xF03A640u;
    static constexpr ::std::uintptr_t kRva_get_IsHardPass = 0xF03A650u;
    static constexpr ::std::uintptr_t kRva_set_IsHardPass = 0xF03A660u;
    static constexpr ::std::uintptr_t kRva_get_EasyBossMaxStars = 0xF03A5E0u;
    static constexpr ::std::uintptr_t kRva_get_DisplayStarNum = 0xF03A670u;
    static constexpr ::std::uintptr_t kRva_get_EasyBossFinishedTargetIDList = 0xF03A6F0u;
    static constexpr ::std::uintptr_t kRva_set_EasyBossFinishedTargetIDList = 0xF03A700u;
    static constexpr ::std::uintptr_t kRva_get_IsClear = 0xF03A710u;
    static constexpr ::std::uintptr_t kRva_set_IsClear = 0xF03A720u;
    static constexpr ::std::uintptr_t kRva_get_IsColorMedalGot = 0xF03A730u;
    static constexpr ::std::uintptr_t kRva_set_IsColorMedalGot = 0xF03A740u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeAvatarDataList = 0xF03A750u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeAvatarDataList = 0xF03A760u;
    static constexpr ::std::uintptr_t kRva_get_TeamMazeBuffID = 0xF03A770u;
    static constexpr ::std::uintptr_t kRva_set_TeamMazeBuffID = 0xF03A780u;
    static constexpr ::std::uintptr_t kRva_get_MaxLeftTurn = 0xF03A790u;
    static constexpr ::std::uintptr_t kRva_set_MaxLeftTurn = 0xF03A7A0u;
    static constexpr ::std::uintptr_t kRva_get_MinUseTurn = 0xF03A7B0u;
    static constexpr ::std::uintptr_t kRva_set_MinUseTurn = 0xF03A7C0u;
    static constexpr ::std::uintptr_t kRva_get_MaxStarCount = 0xF03A7D0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengePeakBoss = 0xF03A820u;
    static constexpr ::std::uintptr_t kRva_set_ChallengePeakBoss = 0xF03A830u;
    static constexpr ::std::uintptr_t kRva_m_SyncLineup = 0xF03A1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerChallengePeakRecordBossData_TypeDefinitionIndex = 66901u;
#pragma pack(push, 1)
class PlayerChallengePeakRecordBossData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::PlayerChallengePeakRecordBossData__u_u_c;
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* m_ChallengeAvatarDataList_k_u_BackingField; // 0x10
    ::RPG::Client::ChallengePeakBoss* m_ChallengePeakBoss_k_u_BackingField; // 0x18
    ::Il2CppList<::System::UInt32>* m_EasyBossFinishedTargetIDList_k_u_BackingField; // 0x20
    ::System::UInt32 m_MaxLeftTurn_k_u_BackingField; // 0x28
    ::System::Boolean m_IsColorMedalGot_k_u_BackingField; // 0x2C
    ::System::Boolean m_IsClear_k_u_BackingField; // 0x2D
    ::System::Boolean m_IsHardPass_k_u_BackingField; // 0x2E
    ::std::uint8_t _pad_0x2F[0x1];
    ::System::UInt32 m_MinUseTurn_k_u_BackingField; // 0x30
    ::System::UInt32 m_TeamMazeBuffID_k_u_BackingField; // 0x34
    ::System::UInt32 m_PeakID_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF03A840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildLocalData = ::System::Void (*)(void*, ::RPG::Client::ChallengePeakBoss*, const ::MethodInfo*);
    struct Hook_BuildLocalData { static constexpr ::std::uintptr_t rva = 0xF039FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildLocalData"; using Fn = Fn_BuildLocalData; };
    ::System::Void BuildLocalData(::RPG::Client::ChallengePeakBoss* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_BUILDLOCALDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeakBoss*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_BUILDLOCALDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::NIFNAMDEPIL*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF03A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::NIFNAMDEPIL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NIFNAMDEPIL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRank = ::RPG::Client::ChallengePeakRank (*)(void*, const ::MethodInfo*);
    struct Hook_GetRank { static constexpr ::std::uintptr_t rva = 0xF03A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRank"; using Fn = Fn_GetRank; };
    ::RPG::Client::ChallengePeakRank GetRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GETRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakRank (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GETRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PeakID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PeakID { static constexpr ::std::uintptr_t rva = 0xF03A630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PeakID"; using Fn = Fn_get_PeakID; };
    ::System::UInt32 get_PeakID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_PEAKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_PEAKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PeakID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PeakID { static constexpr ::std::uintptr_t rva = 0xF03A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PeakID"; using Fn = Fn_set_PeakID; };
    ::System::Void set_PeakID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_PEAKID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_PEAKID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsHardPass = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHardPass { static constexpr ::std::uintptr_t rva = 0xF03A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHardPass"; using Fn = Fn_get_IsHardPass; };
    ::System::Boolean get_IsHardPass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_ISHARDPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_ISHARDPASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsHardPass = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsHardPass { static constexpr ::std::uintptr_t rva = 0xF03A660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsHardPass"; using Fn = Fn_set_IsHardPass; };
    ::System::Void set_IsHardPass(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_ISHARDPASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_ISHARDPASS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EasyBossMaxStars = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EasyBossMaxStars { static constexpr ::std::uintptr_t rva = 0xF03A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EasyBossMaxStars"; using Fn = Fn_get_EasyBossMaxStars; };
    ::System::UInt32 get_EasyBossMaxStars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_EASYBOSSMAXSTARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_EASYBOSSMAXSTARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayStarNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayStarNum { static constexpr ::std::uintptr_t rva = 0xF03A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayStarNum"; using Fn = Fn_get_DisplayStarNum; };
    ::System::UInt32 get_DisplayStarNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_DISPLAYSTARNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_DISPLAYSTARNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EasyBossFinishedTargetIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EasyBossFinishedTargetIDList { static constexpr ::std::uintptr_t rva = 0xF03A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EasyBossFinishedTargetIDList"; using Fn = Fn_get_EasyBossFinishedTargetIDList; };
    ::Il2CppList<::System::UInt32>* get_EasyBossFinishedTargetIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_EASYBOSSFINISHEDTARGETIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_EASYBOSSFINISHEDTARGETIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EasyBossFinishedTargetIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_EasyBossFinishedTargetIDList { static constexpr ::std::uintptr_t rva = 0xF03A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EasyBossFinishedTargetIDList"; using Fn = Fn_set_EasyBossFinishedTargetIDList; };
    ::System::Void set_EasyBossFinishedTargetIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_EASYBOSSFINISHEDTARGETIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_EASYBOSSFINISHEDTARGETIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsClear = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsClear { static constexpr ::std::uintptr_t rva = 0xF03A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsClear"; using Fn = Fn_get_IsClear; };
    ::System::Boolean get_IsClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_ISCLEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_ISCLEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsClear = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsClear { static constexpr ::std::uintptr_t rva = 0xF03A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsClear"; using Fn = Fn_set_IsClear; };
    ::System::Void set_IsClear(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_ISCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_ISCLEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsColorMedalGot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsColorMedalGot { static constexpr ::std::uintptr_t rva = 0xF03A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsColorMedalGot"; using Fn = Fn_get_IsColorMedalGot; };
    ::System::Boolean get_IsColorMedalGot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_ISCOLORMEDALGOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_ISCOLORMEDALGOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsColorMedalGot = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsColorMedalGot { static constexpr ::std::uintptr_t rva = 0xF03A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsColorMedalGot"; using Fn = Fn_set_IsColorMedalGot; };
    ::System::Void set_IsColorMedalGot(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_ISCOLORMEDALGOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_ISCOLORMEDALGOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengeAvatarDataList = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeAvatarDataList { static constexpr ::std::uintptr_t rva = 0xF03A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeAvatarDataList"; using Fn = Fn_get_ChallengeAvatarDataList; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* get_ChallengeAvatarDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_CHALLENGEAVATARDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_CHALLENGEAVATARDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeAvatarDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_set_ChallengeAvatarDataList { static constexpr ::std::uintptr_t rva = 0xF03A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeAvatarDataList"; using Fn = Fn_set_ChallengeAvatarDataList; };
    ::System::Void set_ChallengeAvatarDataList(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_CHALLENGEAVATARDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_CHALLENGEAVATARDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamMazeBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamMazeBuffID { static constexpr ::std::uintptr_t rva = 0xF03A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamMazeBuffID"; using Fn = Fn_get_TeamMazeBuffID; };
    ::System::UInt32 get_TeamMazeBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_TEAMMAZEBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_TEAMMAZEBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamMazeBuffID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TeamMazeBuffID { static constexpr ::std::uintptr_t rva = 0xF03A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamMazeBuffID"; using Fn = Fn_set_TeamMazeBuffID; };
    ::System::Void set_TeamMazeBuffID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_TEAMMAZEBUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_TEAMMAZEBUFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxLeftTurn = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLeftTurn { static constexpr ::std::uintptr_t rva = 0xF03A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLeftTurn"; using Fn = Fn_get_MaxLeftTurn; };
    ::System::UInt32 get_MaxLeftTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_MAXLEFTTURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_MAXLEFTTURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxLeftTurn = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxLeftTurn { static constexpr ::std::uintptr_t rva = 0xF03A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxLeftTurn"; using Fn = Fn_set_MaxLeftTurn; };
    ::System::Void set_MaxLeftTurn(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_MAXLEFTTURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_MAXLEFTTURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MinUseTurn = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinUseTurn { static constexpr ::std::uintptr_t rva = 0xF03A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinUseTurn"; using Fn = Fn_get_MinUseTurn; };
    ::System::UInt32 get_MinUseTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_MINUSETURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_MINUSETURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MinUseTurn = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MinUseTurn { static constexpr ::std::uintptr_t rva = 0xF03A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MinUseTurn"; using Fn = Fn_set_MinUseTurn; };
    ::System::Void set_MinUseTurn(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_MINUSETURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_MINUSETURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxStarCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxStarCount { static constexpr ::std::uintptr_t rva = 0xF03A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxStarCount"; using Fn = Fn_get_MaxStarCount; };
    ::System::UInt32 get_MaxStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_MAXSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_MAXSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengePeakBoss = ::RPG::Client::ChallengePeakBoss* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengePeakBoss { static constexpr ::std::uintptr_t rva = 0xF03A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengePeakBoss"; using Fn = Fn_get_ChallengePeakBoss; };
    ::RPG::Client::ChallengePeakBoss* get_ChallengePeakBoss(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_CHALLENGEPEAKBOSS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengePeakBoss* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_GET_CHALLENGEPEAKBOSS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengePeakBoss = ::System::Void (*)(void*, ::RPG::Client::ChallengePeakBoss*, const ::MethodInfo*);
    struct Hook_set_ChallengePeakBoss { static constexpr ::std::uintptr_t rva = 0xF03A830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengePeakBoss"; using Fn = Fn_set_ChallengePeakBoss; };
    ::System::Void set_ChallengePeakBoss(::RPG::Client::ChallengePeakBoss* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_CHALLENGEPEAKBOSS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengePeakBoss*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SET_CHALLENGEPEAKBOSS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncLineup = ::System::Void (*)(void*, ::JOCIBBFJPMP*, const ::MethodInfo*);
    struct Hook_m_SyncLineup { static constexpr ::std::uintptr_t rva = 0xF03A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncLineup"; using Fn = Fn_m_SyncLineup; };
    ::System::Void m_SyncLineup(::JOCIBBFJPMP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SYNCLINEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOCIBBFJPMP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGEPEAKRECORDBOSSDATA_SYNCLINEUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerChallengePeakRecordBossData) == 0x40, "PlayerChallengePeakRecordBossData size mismatch");
static_assert(offsetof(PlayerChallengePeakRecordBossData, m_ChallengeAvatarDataList_k_u_BackingField) == 0x10, "PlayerChallengePeakRecordBossData.m_ChallengeAvatarDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengePeakRecordBossData, m_ChallengePeakBoss_k_u_BackingField) == 0x18, "PlayerChallengePeakRecordBossData.m_ChallengePeakBoss_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengePeakRecordBossData, m_EasyBossFinishedTargetIDList_k_u_BackingField) == 0x20, "PlayerChallengePeakRecordBossData.m_EasyBossFinishedTargetIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengePeakRecordBossData, m_MaxLeftTurn_k_u_BackingField) == 0x28, "PlayerChallengePeakRecordBossData.m_MaxLeftTurn_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengePeakRecordBossData, m_IsColorMedalGot_k_u_BackingField) == 0x2C, "PlayerChallengePeakRecordBossData.m_IsColorMedalGot_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengePeakRecordBossData, m_IsClear_k_u_BackingField) == 0x2D, "PlayerChallengePeakRecordBossData.m_IsClear_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengePeakRecordBossData, m_IsHardPass_k_u_BackingField) == 0x2E, "PlayerChallengePeakRecordBossData.m_IsHardPass_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengePeakRecordBossData, m_MinUseTurn_k_u_BackingField) == 0x30, "PlayerChallengePeakRecordBossData.m_MinUseTurn_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengePeakRecordBossData, m_TeamMazeBuffID_k_u_BackingField) == 0x34, "PlayerChallengePeakRecordBossData.m_TeamMazeBuffID_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengePeakRecordBossData, m_PeakID_k_u_BackingField) == 0x38, "PlayerChallengePeakRecordBossData.m_PeakID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
