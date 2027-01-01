#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraDuelGameModeType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDDDC100)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xDDE0AA0)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_MASTERID_OFFSET UNITYSDK_OFFSET(0xDDE0C50)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_MASTERID_OFFSET UNITYSDK_OFFSET(0xDDE0C60)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_WINCOUNT_OFFSET UNITYSDK_OFFSET(0xDDE0C70)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_WINCOUNT_OFFSET UNITYSDK_OFFSET(0xDDE0C80)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_OLDRANKDATA_OFFSET UNITYSDK_OFFSET(0xDDE0C90)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_OLDRANKDATA_OFFSET UNITYSDK_OFFSET(0xDDE0CA0)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_WINCOUNTGOAL_OFFSET UNITYSDK_OFFSET(0xDDE0CB0)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_WINCOUNTGOAL_OFFSET UNITYSDK_OFFSET(0xDDE0CC0)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_MAXWINCOUNT_OFFSET UNITYSDK_OFFSET(0xDDE0CD0)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_MAXWINCOUNT_OFFSET UNITYSDK_OFFSET(0xDDE0CE0)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0xDDE0CF0)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_ISWIN_OFFSET UNITYSDK_OFFSET(0xDDE0D00)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_ROUNDCOUNT_OFFSET UNITYSDK_OFFSET(0xDDE0D10)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_ROUNDCOUNT_OFFSET UNITYSDK_OFFSET(0xDDE0D20)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_RANKNAME_OFFSET UNITYSDK_OFFSET(0xDDE0D30)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_RANK_OFFSET UNITYSDK_OFFSET(0xDDE0DC0)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_RANK_OFFSET UNITYSDK_OFFSET(0xDDE0DD0)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_SCORE_OFFSET UNITYSDK_OFFSET(0xDDE0DE0)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_SCORE_OFFSET UNITYSDK_OFFSET(0xDDE0DF0)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_TONEXTRANKSCORE_OFFSET UNITYSDK_OFFSET(0xDDE0E00)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_TONEXTRANKSCORE_OFFSET UNITYSDK_OFFSET(0xDDE0E10)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_LIFECOUNT_OFFSET UNITYSDK_OFFSET(0xDDE0E20)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_LIFECOUNT_OFFSET UNITYSDK_OFFSET(0xDDE0E30)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_MAXLIFECOUNT_OFFSET UNITYSDK_OFFSET(0xDDE0E40)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_MAXLIFECOUNT_OFFSET UNITYSDK_OFFSET(0xDDE0E50)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_GAMEMODETYPE_OFFSET UNITYSDK_OFFSET(0xDDE0E60)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_GAMEMODETYPE_OFFSET UNITYSDK_OFFSET(0xDDE0E70)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_ISINLONGTAIL_OFFSET UNITYSDK_OFFSET(0xDDE0E80)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_ISINLONGTAIL_OFFSET UNITYSDK_OFFSET(0xDDE0E90)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_SHOULDEXITPUZZLE_OFFSET UNITYSDK_OFFSET(0xDDE0EA0)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_SHOULDEXITPUZZLE_OFFSET UNITYSDK_OFFSET(0xDDE0EB0)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_GAMEID_OFFSET UNITYSDK_OFFSET(0xDDE0EC0)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_GAMEID_OFFSET UNITYSDK_OFFSET(0xDDE0ED0)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_EXTRAREWARD_OFFSET UNITYSDK_OFFSET(0xDDE0EE0)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_ISSHOWREWARD_OFFSET UNITYSDK_OFFSET(0xDDE1020)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_ISSHOWREWARD_OFFSET UNITYSDK_OFFSET(0xDDE1030)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_REWARDITEMID_OFFSET UNITYSDK_OFFSET(0xDDE0FD0)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_CHIMERAS_OFFSET UNITYSDK_OFFSET(0xDDE1040)
#define RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_CHIMERAS_OFFSET UNITYSDK_OFFSET(0xDDE1050)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelSettleGameData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65950u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OldRankData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Chimeras_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_WinCount_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MasterID_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_MaxLifeCount_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Score_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_Rank_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RoundCount_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_GameModeType_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_MaxWinCount_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_IsShowReward_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsWin_k_u_BackingField = 0x41u;
    static constexpr ::std::size_t kField_m_IsInLongTail_k_u_BackingField = 0x42u;
    static constexpr ::std::size_t kField_m_ShouldExitPuzzle_k_u_BackingField = 0x43u;
    static constexpr ::std::size_t kField_m_LifeCount_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_GameID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_ToNextRankScore_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_WinCountGoal_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDDC100u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xDDE0AA0u;
    static constexpr ::std::uintptr_t kRva_get_MasterID = 0xDDE0C50u;
    static constexpr ::std::uintptr_t kRva_set_MasterID = 0xDDE0C60u;
    static constexpr ::std::uintptr_t kRva_get_WinCount = 0xDDE0C70u;
    static constexpr ::std::uintptr_t kRva_set_WinCount = 0xDDE0C80u;
    static constexpr ::std::uintptr_t kRva_get_OldRankData = 0xDDE0C90u;
    static constexpr ::std::uintptr_t kRva_set_OldRankData = 0xDDE0CA0u;
    static constexpr ::std::uintptr_t kRva_get_WinCountGoal = 0xDDE0CB0u;
    static constexpr ::std::uintptr_t kRva_set_WinCountGoal = 0xDDE0CC0u;
    static constexpr ::std::uintptr_t kRva_get_MaxWinCount = 0xDDE0CD0u;
    static constexpr ::std::uintptr_t kRva_set_MaxWinCount = 0xDDE0CE0u;
    static constexpr ::std::uintptr_t kRva_get_IsWin = 0xDDE0CF0u;
    static constexpr ::std::uintptr_t kRva_set_IsWin = 0xDDE0D00u;
    static constexpr ::std::uintptr_t kRva_get_RoundCount = 0xDDE0D10u;
    static constexpr ::std::uintptr_t kRva_set_RoundCount = 0xDDE0D20u;
    static constexpr ::std::uintptr_t kRva_get_RankName = 0xDDE0D30u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xDDE0DC0u;
    static constexpr ::std::uintptr_t kRva_set_Rank = 0xDDE0DD0u;
    static constexpr ::std::uintptr_t kRva_get_Score = 0xDDE0DE0u;
    static constexpr ::std::uintptr_t kRva_set_Score = 0xDDE0DF0u;
    static constexpr ::std::uintptr_t kRva_get_ToNextRankScore = 0xDDE0E00u;
    static constexpr ::std::uintptr_t kRva_set_ToNextRankScore = 0xDDE0E10u;
    static constexpr ::std::uintptr_t kRva_get_LifeCount = 0xDDE0E20u;
    static constexpr ::std::uintptr_t kRva_set_LifeCount = 0xDDE0E30u;
    static constexpr ::std::uintptr_t kRva_get_MaxLifeCount = 0xDDE0E40u;
    static constexpr ::std::uintptr_t kRva_set_MaxLifeCount = 0xDDE0E50u;
    static constexpr ::std::uintptr_t kRva_get_GameModeType = 0xDDE0E60u;
    static constexpr ::std::uintptr_t kRva_set_GameModeType = 0xDDE0E70u;
    static constexpr ::std::uintptr_t kRva_get_IsInLongTail = 0xDDE0E80u;
    static constexpr ::std::uintptr_t kRva_set_IsInLongTail = 0xDDE0E90u;
    static constexpr ::std::uintptr_t kRva_get_ShouldExitPuzzle = 0xDDE0EA0u;
    static constexpr ::std::uintptr_t kRva_set_ShouldExitPuzzle = 0xDDE0EB0u;
    static constexpr ::std::uintptr_t kRva_get_GameID = 0xDDE0EC0u;
    static constexpr ::std::uintptr_t kRva_set_GameID = 0xDDE0ED0u;
    static constexpr ::std::uintptr_t kRva_get_ExtraReward = 0xDDE0EE0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowReward = 0xDDE1020u;
    static constexpr ::std::uintptr_t kRva_set_IsShowReward = 0xDDE1030u;
    static constexpr ::std::uintptr_t kRva_get_RewardItemID = 0xDDE0FD0u;
    static constexpr ::std::uintptr_t kRva_get_Chimeras = 0xDDE1040u;
    static constexpr ::std::uintptr_t kRva_set_Chimeras = 0xDDE1050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelSettleGameData_TypeDefinitionIndex = 65950u;
#pragma pack(push, 1)
class ChimeraDuelSettleGameData : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraDuelPlayerRankData* m_OldRankData_k_u_BackingField; // 0x10
    ::Il2CppArray<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* m_Chimeras_k_u_BackingField; // 0x18
    ::System::UInt32 m_WinCount_k_u_BackingField; // 0x20
    ::System::UInt32 m_MasterID_k_u_BackingField; // 0x24
    ::System::UInt32 m_MaxLifeCount_k_u_BackingField; // 0x28
    ::System::UInt32 m_Score_k_u_BackingField; // 0x2C
    ::System::UInt32 m_Rank_k_u_BackingField; // 0x30
    ::System::UInt32 m_RoundCount_k_u_BackingField; // 0x34
    ::RPG::Client::ChimeraDuelGameModeType m_GameModeType_k_u_BackingField; // 0x38
    ::System::UInt32 m_MaxWinCount_k_u_BackingField; // 0x3C
    ::System::Boolean m_IsShowReward_k_u_BackingField; // 0x40
    ::System::Boolean m_IsWin_k_u_BackingField; // 0x41
    ::System::Boolean m_IsInLongTail_k_u_BackingField; // 0x42
    ::System::Boolean m_ShouldExitPuzzle_k_u_BackingField; // 0x43
    ::System::UInt32 m_LifeCount_k_u_BackingField; // 0x44
    ::System::UInt32 m_GameID_k_u_BackingField; // 0x48
    ::System::UInt32 m_ToNextRankScore_k_u_BackingField; // 0x4C
    ::System::UInt32 m_WinCountGoal_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EBPBMFBFEJA*, ::RPG::Client::ChimeraDuelGameSession*, ::RPG::Client::ChimeraDuelPlayerRankData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDDC100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EBPBMFBFEJA* a1, ::RPG::Client::ChimeraDuelGameSession* a2, ::RPG::Client::ChimeraDuelPlayerRankData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EBPBMFBFEJA*, ::RPG::Client::ChimeraDuelGameSession*, ::RPG::Client::ChimeraDuelPlayerRankData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xDDE0AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_CTOR_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MasterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterID { static constexpr ::std::uintptr_t rva = 0xDDE0C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterID"; using Fn = Fn_get_MasterID; };
    ::System::UInt32 get_MasterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_MASTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_MASTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MasterID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MasterID { static constexpr ::std::uintptr_t rva = 0xDDE0C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MasterID"; using Fn = Fn_set_MasterID; };
    ::System::Void set_MasterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_MASTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_MASTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WinCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WinCount { static constexpr ::std::uintptr_t rva = 0xDDE0C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WinCount"; using Fn = Fn_get_WinCount; };
    ::System::UInt32 get_WinCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_WINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_WINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WinCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WinCount { static constexpr ::std::uintptr_t rva = 0xDDE0C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WinCount"; using Fn = Fn_set_WinCount; };
    ::System::Void set_WinCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_WINCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_WINCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OldRankData = ::RPG::Client::ChimeraDuelPlayerRankData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OldRankData { static constexpr ::std::uintptr_t rva = 0xDDE0C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OldRankData"; using Fn = Fn_get_OldRankData; };
    ::RPG::Client::ChimeraDuelPlayerRankData* get_OldRankData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_OLDRANKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelPlayerRankData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_OLDRANKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OldRankData = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelPlayerRankData*, const ::MethodInfo*);
    struct Hook_set_OldRankData { static constexpr ::std::uintptr_t rva = 0xDDE0CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OldRankData"; using Fn = Fn_set_OldRankData; };
    ::System::Void set_OldRankData(::RPG::Client::ChimeraDuelPlayerRankData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_OLDRANKDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelPlayerRankData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_OLDRANKDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WinCountGoal = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WinCountGoal { static constexpr ::std::uintptr_t rva = 0xDDE0CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WinCountGoal"; using Fn = Fn_get_WinCountGoal; };
    ::System::UInt32 get_WinCountGoal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_WINCOUNTGOAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_WINCOUNTGOAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WinCountGoal = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_WinCountGoal { static constexpr ::std::uintptr_t rva = 0xDDE0CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WinCountGoal"; using Fn = Fn_set_WinCountGoal; };
    ::System::Void set_WinCountGoal(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_WINCOUNTGOAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_WINCOUNTGOAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxWinCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxWinCount { static constexpr ::std::uintptr_t rva = 0xDDE0CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxWinCount"; using Fn = Fn_get_MaxWinCount; };
    ::System::UInt32 get_MaxWinCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_MAXWINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_MAXWINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxWinCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxWinCount { static constexpr ::std::uintptr_t rva = 0xDDE0CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxWinCount"; using Fn = Fn_set_MaxWinCount; };
    ::System::Void set_MaxWinCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_MAXWINCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_MAXWINCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWin { static constexpr ::std::uintptr_t rva = 0xDDE0CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWin"; using Fn = Fn_get_IsWin; };
    ::System::Boolean get_IsWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_ISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_ISWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWin { static constexpr ::std::uintptr_t rva = 0xDDE0D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWin"; using Fn = Fn_set_IsWin; };
    ::System::Void set_IsWin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_ISWIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_ISWIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoundCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundCount { static constexpr ::std::uintptr_t rva = 0xDDE0D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundCount"; using Fn = Fn_get_RoundCount; };
    ::System::UInt32 get_RoundCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_ROUNDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_ROUNDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoundCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RoundCount { static constexpr ::std::uintptr_t rva = 0xDDE0D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoundCount"; using Fn = Fn_set_RoundCount; };
    ::System::Void set_RoundCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_ROUNDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_ROUNDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankName { static constexpr ::std::uintptr_t rva = 0xDDE0D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankName"; using Fn = Fn_get_RankName; };
    ::RPG::Client::TextID get_RankName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_RANKNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_RANKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xDDE0DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::UInt32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Rank { static constexpr ::std::uintptr_t rva = 0xDDE0DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rank"; using Fn = Fn_set_Rank; };
    ::System::Void set_Rank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_RANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_RANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Score = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Score { static constexpr ::std::uintptr_t rva = 0xDDE0DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Score"; using Fn = Fn_get_Score; };
    ::System::UInt32 get_Score(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_SCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_SCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Score = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Score { static constexpr ::std::uintptr_t rva = 0xDDE0DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Score"; using Fn = Fn_set_Score; };
    ::System::Void set_Score(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_SCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_SCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ToNextRankScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToNextRankScore { static constexpr ::std::uintptr_t rva = 0xDDE0E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToNextRankScore"; using Fn = Fn_get_ToNextRankScore; };
    ::System::UInt32 get_ToNextRankScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_TONEXTRANKSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_TONEXTRANKSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ToNextRankScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ToNextRankScore { static constexpr ::std::uintptr_t rva = 0xDDE0E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ToNextRankScore"; using Fn = Fn_set_ToNextRankScore; };
    ::System::Void set_ToNextRankScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_TONEXTRANKSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_TONEXTRANKSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LifeCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LifeCount { static constexpr ::std::uintptr_t rva = 0xDDE0E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LifeCount"; using Fn = Fn_get_LifeCount; };
    ::System::UInt32 get_LifeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_LIFECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_LIFECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LifeCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LifeCount { static constexpr ::std::uintptr_t rva = 0xDDE0E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LifeCount"; using Fn = Fn_set_LifeCount; };
    ::System::Void set_LifeCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_LIFECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_LIFECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxLifeCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLifeCount { static constexpr ::std::uintptr_t rva = 0xDDE0E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLifeCount"; using Fn = Fn_get_MaxLifeCount; };
    ::System::UInt32 get_MaxLifeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_MAXLIFECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_MAXLIFECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxLifeCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxLifeCount { static constexpr ::std::uintptr_t rva = 0xDDE0E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxLifeCount"; using Fn = Fn_set_MaxLifeCount; };
    ::System::Void set_MaxLifeCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_MAXLIFECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_MAXLIFECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameModeType = ::RPG::Client::ChimeraDuelGameModeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameModeType { static constexpr ::std::uintptr_t rva = 0xDDE0E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameModeType"; using Fn = Fn_get_GameModeType; };
    ::RPG::Client::ChimeraDuelGameModeType get_GameModeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_GAMEMODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameModeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_GAMEMODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameModeType = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameModeType, const ::MethodInfo*);
    struct Hook_set_GameModeType { static constexpr ::std::uintptr_t rva = 0xDDE0E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameModeType"; using Fn = Fn_set_GameModeType; };
    ::System::Void set_GameModeType(::RPG::Client::ChimeraDuelGameModeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_GAMEMODETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameModeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_GAMEMODETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInLongTail = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInLongTail { static constexpr ::std::uintptr_t rva = 0xDDE0E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInLongTail"; using Fn = Fn_get_IsInLongTail; };
    ::System::Boolean get_IsInLongTail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_ISINLONGTAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_ISINLONGTAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInLongTail = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInLongTail { static constexpr ::std::uintptr_t rva = 0xDDE0E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInLongTail"; using Fn = Fn_set_IsInLongTail; };
    ::System::Void set_IsInLongTail(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_ISINLONGTAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_ISINLONGTAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShouldExitPuzzle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldExitPuzzle { static constexpr ::std::uintptr_t rva = 0xDDE0EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldExitPuzzle"; using Fn = Fn_get_ShouldExitPuzzle; };
    ::System::Boolean get_ShouldExitPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_SHOULDEXITPUZZLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_SHOULDEXITPUZZLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShouldExitPuzzle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShouldExitPuzzle { static constexpr ::std::uintptr_t rva = 0xDDE0EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShouldExitPuzzle"; using Fn = Fn_set_ShouldExitPuzzle; };
    ::System::Void set_ShouldExitPuzzle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_SHOULDEXITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_SHOULDEXITPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameID { static constexpr ::std::uintptr_t rva = 0xDDE0EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameID"; using Fn = Fn_get_GameID; };
    ::System::UInt32 get_GameID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_GAMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_GAMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GameID { static constexpr ::std::uintptr_t rva = 0xDDE0ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameID"; using Fn = Fn_set_GameID; };
    ::System::Void set_GameID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_GAMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_GAMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraReward = ::RPG::Client::ItemDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraReward { static constexpr ::std::uintptr_t rva = 0xDDE0EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraReward"; using Fn = Fn_get_ExtraReward; };
    ::RPG::Client::ItemDisplayData* get_ExtraReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_EXTRAREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_EXTRAREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowReward { static constexpr ::std::uintptr_t rva = 0xDDE1020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowReward"; using Fn = Fn_get_IsShowReward; };
    ::System::Boolean get_IsShowReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_ISSHOWREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_ISSHOWREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowReward = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowReward { static constexpr ::std::uintptr_t rva = 0xDDE1030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowReward"; using Fn = Fn_set_IsShowReward; };
    ::System::Void set_IsShowReward(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_ISSHOWREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_ISSHOWREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardItemID { static constexpr ::std::uintptr_t rva = 0xDDE0FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardItemID"; using Fn = Fn_get_RewardItemID; };
    ::System::UInt32 get_RewardItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_REWARDITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_REWARDITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Chimeras = ::Il2CppArray<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Chimeras { static constexpr ::std::uintptr_t rva = 0xDDE1040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Chimeras"; using Fn = Fn_get_Chimeras; };
    ::Il2CppArray<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* get_Chimeras(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_CHIMERAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_GET_CHIMERAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Chimeras = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*);
    struct Hook_set_Chimeras { static constexpr ::std::uintptr_t rva = 0xDDE1050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Chimeras"; using Fn = Fn_set_Chimeras; };
    ::System::Void set_Chimeras(::Il2CppArray<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_CHIMERAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELSETTLEGAMEDATA_SET_CHIMERAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelSettleGameData) == 0x58, "ChimeraDuelSettleGameData size mismatch");
static_assert(offsetof(ChimeraDuelSettleGameData, m_OldRankData_k_u_BackingField) == 0x10, "ChimeraDuelSettleGameData.m_OldRankData_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleGameData, m_Chimeras_k_u_BackingField) == 0x18, "ChimeraDuelSettleGameData.m_Chimeras_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleGameData, m_WinCount_k_u_BackingField) == 0x20, "ChimeraDuelSettleGameData.m_WinCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleGameData, m_MasterID_k_u_BackingField) == 0x24, "ChimeraDuelSettleGameData.m_MasterID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleGameData, m_MaxLifeCount_k_u_BackingField) == 0x28, "ChimeraDuelSettleGameData.m_MaxLifeCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleGameData, m_Score_k_u_BackingField) == 0x2C, "ChimeraDuelSettleGameData.m_Score_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleGameData, m_Rank_k_u_BackingField) == 0x30, "ChimeraDuelSettleGameData.m_Rank_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleGameData, m_RoundCount_k_u_BackingField) == 0x34, "ChimeraDuelSettleGameData.m_RoundCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleGameData, m_GameModeType_k_u_BackingField) == 0x38, "ChimeraDuelSettleGameData.m_GameModeType_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleGameData, m_MaxWinCount_k_u_BackingField) == 0x3C, "ChimeraDuelSettleGameData.m_MaxWinCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleGameData, m_IsShowReward_k_u_BackingField) == 0x40, "ChimeraDuelSettleGameData.m_IsShowReward_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleGameData, m_IsWin_k_u_BackingField) == 0x41, "ChimeraDuelSettleGameData.m_IsWin_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleGameData, m_IsInLongTail_k_u_BackingField) == 0x42, "ChimeraDuelSettleGameData.m_IsInLongTail_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleGameData, m_ShouldExitPuzzle_k_u_BackingField) == 0x43, "ChimeraDuelSettleGameData.m_ShouldExitPuzzle_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleGameData, m_LifeCount_k_u_BackingField) == 0x44, "ChimeraDuelSettleGameData.m_LifeCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleGameData, m_GameID_k_u_BackingField) == 0x48, "ChimeraDuelSettleGameData.m_GameID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleGameData, m_ToNextRankScore_k_u_BackingField) == 0x4C, "ChimeraDuelSettleGameData.m_ToNextRankScore_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelSettleGameData, m_WinCountGoal_k_u_BackingField) == 0x50, "ChimeraDuelSettleGameData.m_WinCountGoal_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
