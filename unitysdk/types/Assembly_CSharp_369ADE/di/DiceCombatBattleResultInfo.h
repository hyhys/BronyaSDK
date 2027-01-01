#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDED8810)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_CREATEPVERESULT_OFFSET UNITYSDK_OFFSET(0xDED3740)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_CREATEPVPRESULT_OFFSET UNITYSDK_OFFSET(0xDED41C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GETPVEENEMYWORD_OFFSET UNITYSDK_OFFSET(0xDED8820)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SETPRESETSTAGERESULTINFO_OFFSET UNITYSDK_OFFSET(0xDED88C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_ISPVE_OFFSET UNITYSDK_OFFSET(0xDED8C00)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_ISPVE_OFFSET UNITYSDK_OFFSET(0xDED8C10)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0xDED8C20)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_ISWIN_OFFSET UNITYSDK_OFFSET(0xDED8C30)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xDED8C40)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xDED8C90)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_REWARDLIST_OFFSET UNITYSDK_OFFSET(0xDED8D80)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_REWARDLIST_OFFSET UNITYSDK_OFFSET(0xDED8D90)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_CANRESTART_OFFSET UNITYSDK_OFFSET(0xDED8DA0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_SHOULDRETURNMAZE_OFFSET UNITYSDK_OFFSET(0xDED8E10)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_SHOWPVPRANKUI_OFFSET UNITYSDK_OFFSET(0xDED8E70)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_SHOWPVPRANKUI_OFFSET UNITYSDK_OFFSET(0xDED8E80)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_PREPVPRANKSCORE_OFFSET UNITYSDK_OFFSET(0xDED8E90)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_PREPVPRANKSCORE_OFFSET UNITYSDK_OFFSET(0xDED8EA0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_NEWPVPRANKSCORE_OFFSET UNITYSDK_OFFSET(0xDED8EB0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_NEWPVPRANKSCORE_OFFSET UNITYSDK_OFFSET(0xDED8EC0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_OPPONENTPVPRANKSCORE_OFFSET UNITYSDK_OFFSET(0xDED8ED0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_OPPONENTPVPRANKSCORE_OFFSET UNITYSDK_OFFSET(0xDED8EE0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_ISFRIENDPVP_OFFSET UNITYSDK_OFFSET(0xDED8EF0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_ISFRIENDPVP_OFFSET UNITYSDK_OFFSET(0xDED8F00)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_SELFPLAYER_OFFSET UNITYSDK_OFFSET(0xDED8F10)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_SELFPLAYER_OFFSET UNITYSDK_OFFSET(0xDED8F20)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_OPPONENTPLAYER_OFFSET UNITYSDK_OFFSET(0xDED8F30)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_OPPONENTPLAYER_OFFSET UNITYSDK_OFFSET(0xDED8F40)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatBattleResultInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79619u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CampaignRow = 0x18u;
    static constexpr ::std::size_t kField_m_PVEStageRow = 0x20u;
    static constexpr ::std::size_t kField_m_SelfPlayer_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_OpponentPlayer_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_NewPVPRankScore_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PrePVPRankScore_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_IsWin_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsFriendPVP_k_u_BackingField = 0x41u;
    static constexpr ::std::size_t kField_m_ShowPVPRankUI_k_u_BackingField = 0x42u;
    static constexpr ::std::size_t kField_m_IsPVE_k_u_BackingField = 0x43u;
    static constexpr ::std::size_t kField_m_OpponentPvpRankScore_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDED8810u;
    static constexpr ::std::uintptr_t kRva_CreatePVEResult = 0xDED3740u;
    static constexpr ::std::uintptr_t kRva_CreatePVPResult = 0xDED41C0u;
    static constexpr ::std::uintptr_t kRva_GetPVEEnemyWord = 0xDED8820u;
    static constexpr ::std::uintptr_t kRva_SetPresetStageResultInfo = 0xDED88C0u;
    static constexpr ::std::uintptr_t kRva_get_IsPVE = 0xDED8C00u;
    static constexpr ::std::uintptr_t kRva_set_IsPVE = 0xDED8C10u;
    static constexpr ::std::uintptr_t kRva_get_IsWin = 0xDED8C20u;
    static constexpr ::std::uintptr_t kRva_set_IsWin = 0xDED8C30u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xDED8C40u;
    static constexpr ::std::uintptr_t kRva_get_IsRewardTaken = 0xDED8C90u;
    static constexpr ::std::uintptr_t kRva_get_RewardList = 0xDED8D80u;
    static constexpr ::std::uintptr_t kRva_set_RewardList = 0xDED8D90u;
    static constexpr ::std::uintptr_t kRva_get_CanRestart = 0xDED8DA0u;
    static constexpr ::std::uintptr_t kRva_get_ShouldReturnMaze = 0xDED8E10u;
    static constexpr ::std::uintptr_t kRva_get_ShowPVPRankUI = 0xDED8E70u;
    static constexpr ::std::uintptr_t kRva_set_ShowPVPRankUI = 0xDED8E80u;
    static constexpr ::std::uintptr_t kRva_get_PrePVPRankScore = 0xDED8E90u;
    static constexpr ::std::uintptr_t kRva_set_PrePVPRankScore = 0xDED8EA0u;
    static constexpr ::std::uintptr_t kRva_get_NewPVPRankScore = 0xDED8EB0u;
    static constexpr ::std::uintptr_t kRva_set_NewPVPRankScore = 0xDED8EC0u;
    static constexpr ::std::uintptr_t kRva_get_OpponentPvpRankScore = 0xDED8ED0u;
    static constexpr ::std::uintptr_t kRva_set_OpponentPvpRankScore = 0xDED8EE0u;
    static constexpr ::std::uintptr_t kRva_get_IsFriendPVP = 0xDED8EF0u;
    static constexpr ::std::uintptr_t kRva_set_IsFriendPVP = 0xDED8F00u;
    static constexpr ::std::uintptr_t kRva_get_SelfPlayer = 0xDED8F10u;
    static constexpr ::std::uintptr_t kRva_set_SelfPlayer = 0xDED8F20u;
    static constexpr ::std::uintptr_t kRva_get_OpponentPlayer = 0xDED8F30u;
    static constexpr ::std::uintptr_t kRva_set_OpponentPlayer = 0xDED8F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatBattleResultInfo_TypeDefinitionIndex = 79619u;
#pragma pack(push, 1)
class DiceCombatBattleResultInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DiceCombat::DiceCombatBattleResultInfo__u_u_c;
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_RewardList_k_u_BackingField; // 0x10
    ::RPG::GameCore::DiceCombatCampaignConfigRow* m_CampaignRow; // 0x18
    ::RPG::GameCore::ActivityDiceCombatStageRow* m_PVEStageRow; // 0x20
    ::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo* m_SelfPlayer_k_u_BackingField; // 0x28
    ::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo* m_OpponentPlayer_k_u_BackingField; // 0x30
    ::System::UInt32 m_NewPVPRankScore_k_u_BackingField; // 0x38
    ::System::UInt32 m_PrePVPRankScore_k_u_BackingField; // 0x3C
    ::System::Boolean m_IsWin_k_u_BackingField; // 0x40
    ::System::Boolean m_IsFriendPVP_k_u_BackingField; // 0x41
    ::System::Boolean m_ShowPVPRankUI_k_u_BackingField; // 0x42
    ::System::Boolean m_IsPVE_k_u_BackingField; // 0x43
    ::System::UInt32 m_OpponentPvpRankScore_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDED8810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreatePVEResult = ::RPG::Client::DiceCombat::DiceCombatBattleResultInfo* (*)(::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo*, ::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo*, ::System::Boolean, ::System::UInt32, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_CreatePVEResult { static constexpr ::std::uintptr_t rva = 0xDED3740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePVEResult"; using Fn = Fn_CreatePVEResult; };
    static ::RPG::Client::DiceCombat::DiceCombatBattleResultInfo* CreatePVEResult(::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo* a1, ::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo* a2, ::System::Boolean a3, ::System::UInt32 a4, ::Proto::ItemList* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_CREATEPVERESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatBattleResultInfo* (*)(::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo*, ::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo*, ::System::Boolean, ::System::UInt32, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_CREATEPVERESULT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreatePVPResult = ::RPG::Client::DiceCombat::DiceCombatBattleResultInfo* (*)(::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo*, ::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo*, ::BLBHACNKKFC*, const ::MethodInfo*);
    struct Hook_CreatePVPResult { static constexpr ::std::uintptr_t rva = 0xDED41C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePVPResult"; using Fn = Fn_CreatePVPResult; };
    static ::RPG::Client::DiceCombat::DiceCombatBattleResultInfo* CreatePVPResult(::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo* a1, ::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo* a2, ::BLBHACNKKFC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_CREATEPVPRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatBattleResultInfo* (*)(::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo*, ::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo*, ::BLBHACNKKFC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_CREATEPVPRESULT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPVEEnemyWord = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetPVEEnemyWord { static constexpr ::std::uintptr_t rva = 0xDED8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPVEEnemyWord"; using Fn = Fn_GetPVEEnemyWord; };
    ::RPG::Client::TextID GetPVEEnemyWord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GETPVEENEMYWORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GETPVEENEMYWORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPresetStageResultInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetPresetStageResultInfo { static constexpr ::std::uintptr_t rva = 0xDED88C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPresetStageResultInfo"; using Fn = Fn_SetPresetStageResultInfo; };
    ::System::Void SetPresetStageResultInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SETPRESETSTAGERESULTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SETPRESETSTAGERESULTINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPVE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPVE { static constexpr ::std::uintptr_t rva = 0xDED8C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPVE"; using Fn = Fn_get_IsPVE; };
    ::System::Boolean get_IsPVE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_ISPVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_ISPVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPVE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPVE { static constexpr ::std::uintptr_t rva = 0xDED8C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPVE"; using Fn = Fn_set_IsPVE; };
    ::System::Void set_IsPVE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_ISPVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_ISPVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWin { static constexpr ::std::uintptr_t rva = 0xDED8C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWin"; using Fn = Fn_get_IsWin; };
    ::System::Boolean get_IsWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_ISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_ISWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWin { static constexpr ::std::uintptr_t rva = 0xDED8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWin"; using Fn = Fn_set_IsWin; };
    ::System::Void set_IsWin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_ISWIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_ISWIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xDED8C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRewardTaken { static constexpr ::std::uintptr_t rva = 0xDED8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRewardTaken"; using Fn = Fn_get_IsRewardTaken; };
    ::System::Boolean get_IsRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_ISREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_ISREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardList = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardList { static constexpr ::std::uintptr_t rva = 0xDED8D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardList"; using Fn = Fn_get_RewardList; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_RewardList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_REWARDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_REWARDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_set_RewardList { static constexpr ::std::uintptr_t rva = 0xDED8D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardList"; using Fn = Fn_set_RewardList; };
    ::System::Void set_RewardList(::Il2CppList<::RPG::Client::ItemDisplayData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_REWARDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_REWARDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanRestart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRestart { static constexpr ::std::uintptr_t rva = 0xDED8DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanRestart"; using Fn = Fn_get_CanRestart; };
    ::System::Boolean get_CanRestart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_CANRESTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_CANRESTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShouldReturnMaze = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldReturnMaze { static constexpr ::std::uintptr_t rva = 0xDED8E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldReturnMaze"; using Fn = Fn_get_ShouldReturnMaze; };
    ::System::Boolean get_ShouldReturnMaze(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_SHOULDRETURNMAZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_SHOULDRETURNMAZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowPVPRankUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowPVPRankUI { static constexpr ::std::uintptr_t rva = 0xDED8E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowPVPRankUI"; using Fn = Fn_get_ShowPVPRankUI; };
    ::System::Boolean get_ShowPVPRankUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_SHOWPVPRANKUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_SHOWPVPRANKUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowPVPRankUI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowPVPRankUI { static constexpr ::std::uintptr_t rva = 0xDED8E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowPVPRankUI"; using Fn = Fn_set_ShowPVPRankUI; };
    ::System::Void set_ShowPVPRankUI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_SHOWPVPRANKUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_SHOWPVPRANKUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrePVPRankScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrePVPRankScore { static constexpr ::std::uintptr_t rva = 0xDED8E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrePVPRankScore"; using Fn = Fn_get_PrePVPRankScore; };
    ::System::UInt32 get_PrePVPRankScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_PREPVPRANKSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_PREPVPRANKSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrePVPRankScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PrePVPRankScore { static constexpr ::std::uintptr_t rva = 0xDED8EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrePVPRankScore"; using Fn = Fn_set_PrePVPRankScore; };
    ::System::Void set_PrePVPRankScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_PREPVPRANKSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_PREPVPRANKSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewPVPRankScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewPVPRankScore { static constexpr ::std::uintptr_t rva = 0xDED8EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewPVPRankScore"; using Fn = Fn_get_NewPVPRankScore; };
    ::System::UInt32 get_NewPVPRankScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_NEWPVPRANKSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_NEWPVPRANKSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewPVPRankScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NewPVPRankScore { static constexpr ::std::uintptr_t rva = 0xDED8EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewPVPRankScore"; using Fn = Fn_set_NewPVPRankScore; };
    ::System::Void set_NewPVPRankScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_NEWPVPRANKSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_NEWPVPRANKSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpponentPvpRankScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpponentPvpRankScore { static constexpr ::std::uintptr_t rva = 0xDED8ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpponentPvpRankScore"; using Fn = Fn_get_OpponentPvpRankScore; };
    ::System::UInt32 get_OpponentPvpRankScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_OPPONENTPVPRANKSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_OPPONENTPVPRANKSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpponentPvpRankScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OpponentPvpRankScore { static constexpr ::std::uintptr_t rva = 0xDED8EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpponentPvpRankScore"; using Fn = Fn_set_OpponentPvpRankScore; };
    ::System::Void set_OpponentPvpRankScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_OPPONENTPVPRANKSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_OPPONENTPVPRANKSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFriendPVP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFriendPVP { static constexpr ::std::uintptr_t rva = 0xDED8EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFriendPVP"; using Fn = Fn_get_IsFriendPVP; };
    ::System::Boolean get_IsFriendPVP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_ISFRIENDPVP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_ISFRIENDPVP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFriendPVP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFriendPVP { static constexpr ::std::uintptr_t rva = 0xDED8F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFriendPVP"; using Fn = Fn_set_IsFriendPVP; };
    ::System::Void set_IsFriendPVP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_ISFRIENDPVP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_ISFRIENDPVP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelfPlayer = ::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelfPlayer { static constexpr ::std::uintptr_t rva = 0xDED8F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelfPlayer"; using Fn = Fn_get_SelfPlayer; };
    ::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo* get_SelfPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_SELFPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_SELFPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelfPlayer = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo*, const ::MethodInfo*);
    struct Hook_set_SelfPlayer { static constexpr ::std::uintptr_t rva = 0xDED8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelfPlayer"; using Fn = Fn_set_SelfPlayer; };
    ::System::Void set_SelfPlayer(::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_SELFPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_SELFPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OpponentPlayer = ::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpponentPlayer { static constexpr ::std::uintptr_t rva = 0xDED8F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpponentPlayer"; using Fn = Fn_get_OpponentPlayer; };
    ::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo* get_OpponentPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_OPPONENTPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_GET_OPPONENTPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OpponentPlayer = ::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo*, const ::MethodInfo*);
    struct Hook_set_OpponentPlayer { static constexpr ::std::uintptr_t rva = 0xDED8F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OpponentPlayer"; using Fn = Fn_set_OpponentPlayer; };
    ::System::Void set_OpponentPlayer(::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_OPPONENTPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceCombat::DiceCombatBattleResultPlayerInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATBATTLERESULTINFO_SET_OPPONENTPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatBattleResultInfo) == 0x48, "DiceCombatBattleResultInfo size mismatch");
static_assert(offsetof(DiceCombatBattleResultInfo, m_RewardList_k_u_BackingField) == 0x10, "DiceCombatBattleResultInfo.m_RewardList_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatBattleResultInfo, m_CampaignRow) == 0x18, "DiceCombatBattleResultInfo.m_CampaignRow offset mismatch");
static_assert(offsetof(DiceCombatBattleResultInfo, m_PVEStageRow) == 0x20, "DiceCombatBattleResultInfo.m_PVEStageRow offset mismatch");
static_assert(offsetof(DiceCombatBattleResultInfo, m_SelfPlayer_k_u_BackingField) == 0x28, "DiceCombatBattleResultInfo.m_SelfPlayer_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatBattleResultInfo, m_OpponentPlayer_k_u_BackingField) == 0x30, "DiceCombatBattleResultInfo.m_OpponentPlayer_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatBattleResultInfo, m_NewPVPRankScore_k_u_BackingField) == 0x38, "DiceCombatBattleResultInfo.m_NewPVPRankScore_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatBattleResultInfo, m_PrePVPRankScore_k_u_BackingField) == 0x3C, "DiceCombatBattleResultInfo.m_PrePVPRankScore_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatBattleResultInfo, m_IsWin_k_u_BackingField) == 0x40, "DiceCombatBattleResultInfo.m_IsWin_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatBattleResultInfo, m_IsFriendPVP_k_u_BackingField) == 0x41, "DiceCombatBattleResultInfo.m_IsFriendPVP_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatBattleResultInfo, m_ShowPVPRankUI_k_u_BackingField) == 0x42, "DiceCombatBattleResultInfo.m_ShowPVPRankUI_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatBattleResultInfo, m_IsPVE_k_u_BackingField) == 0x43, "DiceCombatBattleResultInfo.m_IsPVE_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatBattleResultInfo, m_OpponentPvpRankScore_k_u_BackingField) == 0x44, "DiceCombatBattleResultInfo.m_OpponentPvpRankScore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
