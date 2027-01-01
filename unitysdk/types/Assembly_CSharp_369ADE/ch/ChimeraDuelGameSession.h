#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELGAMESESSION_CTOR_OFFSET UNITYSDK_OFFSET(0xDDC1DE0)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_GET_GAMEID_OFFSET UNITYSDK_OFFSET(0xDDC1710)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_GET_GAMEDATA_OFFSET UNITYSDK_OFFSET(0xDDC1720)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_GET_ISGAMEINFOFEATUREUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDDC18B0)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_GET_ISNEWRARITYUNLOCKED_OFFSET UNITYSDK_OFFSET(0xDDC1990)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_GET_CURRENTWINCOUNT_OFFSET UNITYSDK_OFFSET(0xDDC1A00)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_SET_CURRENTWINCOUNT_OFFSET UNITYSDK_OFFSET(0xDDC1A10)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_GET_CURRENTLIFECOUNT_OFFSET UNITYSDK_OFFSET(0xDDC1A20)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_SET_CURRENTLIFECOUNT_OFFSET UNITYSDK_OFFSET(0xDDC1A30)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_GET_CURRENTCOINCOUNT_OFFSET UNITYSDK_OFFSET(0xDDC1A40)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_SET_CURRENTCOINCOUNT_OFFSET UNITYSDK_OFFSET(0xDDC1A50)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_GET_CACHE_OFFSET UNITYSDK_OFFSET(0xDDC1A60)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_SET_CACHE_OFFSET UNITYSDK_OFFSET(0xDDC1A70)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_GET_CURRENTROUND_OFFSET UNITYSDK_OFFSET(0xDDC1A80)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_SET_CURRENTROUND_OFFSET UNITYSDK_OFFSET(0xDDC1A90)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_GET_TEAM_OFFSET UNITYSDK_OFFSET(0xDDC1AA0)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_SET_TEAM_OFFSET UNITYSDK_OFFSET(0xDDC1AB0)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_GET_SHOP_OFFSET UNITYSDK_OFFSET(0xDDC1AC0)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_SET_SHOP_OFFSET UNITYSDK_OFFSET(0xDDC1AD0)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_GET_BATTLE_OFFSET UNITYSDK_OFFSET(0xDDC1AE0)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_SET_BATTLE_OFFSET UNITYSDK_OFFSET(0xDDC1AF0)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_GET_STATE_OFFSET UNITYSDK_OFFSET(0xDDC1B00)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_GET_ISLOCALGAMESESSION_OFFSET UNITYSDK_OFFSET(0xDDC1B60)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_SET_ISLOCALGAMESESSION_OFFSET UNITYSDK_OFFSET(0xDDC1B70)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_TRYCREATE_OFFSET UNITYSDK_OFFSET(0xDDC1B80)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_CREATEFAKE_OFFSET UNITYSDK_OFFSET(0xDDC2BA0)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_CREATELOCALGAMESESSION_OFFSET UNITYSDK_OFFSET(0xDDC3610)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDDC3770)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_TRYENDGAME_OFFSET UNITYSDK_OFFSET(0xDDC39C0)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_ONENDROUNDSHOPSTAGESCRSP_OFFSET UNITYSDK_OFFSET(0xDDC3B30)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_ONENDROUNDBATTLESTAGESCRSP_OFFSET UNITYSDK_OFFSET(0xDDC3D70)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_SYNCGAMEINFO_OFFSET UNITYSDK_OFFSET(0xDDC3BA0)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_ISCHANGERELEVANT_OFFSET UNITYSDK_OFFSET(0xDDC3F10)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_SAVEDELAYEDCHANGES_OFFSET UNITYSDK_OFFSET(0xDDC3F80)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_CONSUMEDELAYEDCHANGES_OFFSET UNITYSDK_OFFSET(0xDDC4070)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_HANDLECHANGES_OFFSET UNITYSDK_OFFSET(0xDDC41E0)
#define RPG_CLIENT_CHIMERADUELGAMESESSION_ONNOTIFYCOINUPDATE_OFFSET UNITYSDK_OFFSET(0xDDC4FF0)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelGameSession_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65926u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Shop_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DelayedChanges = 0x18u;
    static constexpr ::std::size_t kField_m_Team_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Cache_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Battle_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CurrentRound_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_CurrentLifeCount_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CurrentCoinCount_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_IsLocalGameSession_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_GameID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_CurrentWinCount_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDC1DE0u;
    static constexpr ::std::uintptr_t kRva_get_GameID = 0xDDC1710u;
    static constexpr ::std::uintptr_t kRva_get_GameData = 0xDDC1720u;
    static constexpr int kSlot_get_GameData = 8;
    static constexpr ::std::uintptr_t kRva_get_IsGameInfoFeatureUnlocked = 0xDDC18B0u;
    static constexpr ::std::uintptr_t kRva_get_IsNewRarityUnlocked = 0xDDC1990u;
    static constexpr ::std::uintptr_t kRva_get_CurrentWinCount = 0xDDC1A00u;
    static constexpr ::std::uintptr_t kRva_set_CurrentWinCount = 0xDDC1A10u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLifeCount = 0xDDC1A20u;
    static constexpr ::std::uintptr_t kRva_set_CurrentLifeCount = 0xDDC1A30u;
    static constexpr ::std::uintptr_t kRva_get_CurrentCoinCount = 0xDDC1A40u;
    static constexpr int kSlot_get_CurrentCoinCount = 7;
    static constexpr ::std::uintptr_t kRva_set_CurrentCoinCount = 0xDDC1A50u;
    static constexpr ::std::uintptr_t kRva_get_Cache = 0xDDC1A60u;
    static constexpr ::std::uintptr_t kRva_set_Cache = 0xDDC1A70u;
    static constexpr ::std::uintptr_t kRva_get_CurrentRound = 0xDDC1A80u;
    static constexpr int kSlot_get_CurrentRound = 9;
    static constexpr ::std::uintptr_t kRva_set_CurrentRound = 0xDDC1A90u;
    static constexpr ::std::uintptr_t kRva_get_Team = 0xDDC1AA0u;
    static constexpr int kSlot_get_Team = 6;
    static constexpr ::std::uintptr_t kRva_set_Team = 0xDDC1AB0u;
    static constexpr ::std::uintptr_t kRva_get_Shop = 0xDDC1AC0u;
    static constexpr ::std::uintptr_t kRva_set_Shop = 0xDDC1AD0u;
    static constexpr ::std::uintptr_t kRva_get_Battle = 0xDDC1AE0u;
    static constexpr ::std::uintptr_t kRva_set_Battle = 0xDDC1AF0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xDDC1B00u;
    static constexpr ::std::uintptr_t kRva_get_IsLocalGameSession = 0xDDC1B60u;
    static constexpr ::std::uintptr_t kRva_set_IsLocalGameSession = 0xDDC1B70u;
    static constexpr ::std::uintptr_t kRva_TryCreate = 0xDDC1B80u;
    static constexpr ::std::uintptr_t kRva_CreateFake = 0xDDC2BA0u;
    static constexpr ::std::uintptr_t kRva_CreateLocalGameSession = 0xDDC3610u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDDC3770u;
    static constexpr ::std::uintptr_t kRva_TryEndGame = 0xDDC39C0u;
    static constexpr ::std::uintptr_t kRva_OnEndRoundShopStageScRsp = 0xDDC3B30u;
    static constexpr ::std::uintptr_t kRva_OnEndRoundBattleStageScRsp = 0xDDC3D70u;
    static constexpr ::std::uintptr_t kRva_m_SyncGameInfo = 0xDDC3BA0u;
    static constexpr ::std::uintptr_t kRva_IsChangeRelevant = 0xDDC3F10u;
    static constexpr ::std::uintptr_t kRva_SaveDelayedChanges = 0xDDC3F80u;
    static constexpr ::std::uintptr_t kRva_ConsumeDelayedChanges = 0xDDC4070u;
    static constexpr ::std::uintptr_t kRva_HandleChanges = 0xDDC41E0u;
    static constexpr ::std::uintptr_t kRva_OnNotifyCoinUpdate = 0xDDC4FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelGameSession_TypeDefinitionIndex = 65926u;
#pragma pack(push, 1)
class ChimeraDuelGameSession : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraDuelGameSessionShop* m_Shop_k_u_BackingField; // 0x10
    ::Il2CppList<::LGEDKNLBCAN*>* m_DelayedChanges; // 0x18
    ::RPG::Client::ChimeraDuelGameSessionTeam* m_Team_k_u_BackingField; // 0x20
    ::RPG::Client::ChimeraDuelGameSessionCache* m_Cache_k_u_BackingField; // 0x28
    ::RPG::Client::ChimeraDuelGameSessionBattle* m_Battle_k_u_BackingField; // 0x30
    ::RPG::Client::ChimeraDuelGameSessionCurrentRound* m_CurrentRound_k_u_BackingField; // 0x38
    ::System::Int32 m_CurrentLifeCount_k_u_BackingField; // 0x40
    ::System::Int32 m_CurrentCoinCount_k_u_BackingField; // 0x44
    ::System::Boolean m_IsLocalGameSession_k_u_BackingField; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::UInt32 m_GameID_k_u_BackingField; // 0x4C
    ::System::Int32 m_CurrentWinCount_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDC1DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameID { static constexpr ::std::uintptr_t rva = 0xDDC1710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameID"; using Fn = Fn_get_GameID; };
    ::System::UInt32 get_GameID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_GET_GAMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_GET_GAMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameData = ::RPG::Client::ChimeraDuelGameData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameData { static constexpr ::std::uintptr_t rva = 0xDDC1720u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_GameData"; using Fn = Fn_get_GameData; };
    ::RPG::Client::ChimeraDuelGameData* get_GameData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_GET_GAMEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_GET_GAMEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ChimeraDuelGameData* CallVirtual_get_GameData() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ChimeraDuelGameData*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_IsGameInfoFeatureUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGameInfoFeatureUnlocked { static constexpr ::std::uintptr_t rva = 0xDDC18B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGameInfoFeatureUnlocked"; using Fn = Fn_get_IsGameInfoFeatureUnlocked; };
    ::System::Boolean get_IsGameInfoFeatureUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_GET_ISGAMEINFOFEATUREUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_GET_ISGAMEINFOFEATUREUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNewRarityUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewRarityUnlocked { static constexpr ::std::uintptr_t rva = 0xDDC1990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewRarityUnlocked"; using Fn = Fn_get_IsNewRarityUnlocked; };
    ::System::Boolean get_IsNewRarityUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_GET_ISNEWRARITYUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_GET_ISNEWRARITYUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentWinCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentWinCount { static constexpr ::std::uintptr_t rva = 0xDDC1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentWinCount"; using Fn = Fn_get_CurrentWinCount; };
    ::System::Int32 get_CurrentWinCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_GET_CURRENTWINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_GET_CURRENTWINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentWinCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentWinCount { static constexpr ::std::uintptr_t rva = 0xDDC1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentWinCount"; using Fn = Fn_set_CurrentWinCount; };
    ::System::Void set_CurrentWinCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_SET_CURRENTWINCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_SET_CURRENTWINCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentLifeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLifeCount { static constexpr ::std::uintptr_t rva = 0xDDC1A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLifeCount"; using Fn = Fn_get_CurrentLifeCount; };
    ::System::Int32 get_CurrentLifeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_GET_CURRENTLIFECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_GET_CURRENTLIFECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentLifeCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentLifeCount { static constexpr ::std::uintptr_t rva = 0xDDC1A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentLifeCount"; using Fn = Fn_set_CurrentLifeCount; };
    ::System::Void set_CurrentLifeCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_SET_CURRENTLIFECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_SET_CURRENTLIFECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentCoinCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentCoinCount { static constexpr ::std::uintptr_t rva = 0xDDC1A40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CurrentCoinCount"; using Fn = Fn_get_CurrentCoinCount; };
    ::System::Int32 get_CurrentCoinCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_GET_CURRENTCOINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_GET_CURRENTCOINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CurrentCoinCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_CurrentCoinCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentCoinCount { static constexpr ::std::uintptr_t rva = 0xDDC1A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentCoinCount"; using Fn = Fn_set_CurrentCoinCount; };
    ::System::Void set_CurrentCoinCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_SET_CURRENTCOINCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_SET_CURRENTCOINCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Cache = ::RPG::Client::ChimeraDuelGameSessionCache* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cache { static constexpr ::std::uintptr_t rva = 0xDDC1A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cache"; using Fn = Fn_get_Cache; };
    ::RPG::Client::ChimeraDuelGameSessionCache* get_Cache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_GET_CACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionCache* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_GET_CACHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Cache = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionCache*, const ::MethodInfo*);
    struct Hook_set_Cache { static constexpr ::std::uintptr_t rva = 0xDDC1A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Cache"; using Fn = Fn_set_Cache; };
    ::System::Void set_Cache(::RPG::Client::ChimeraDuelGameSessionCache* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_SET_CACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionCache*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_SET_CACHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentRound = ::RPG::Client::ChimeraDuelGameSessionCurrentRound* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentRound { static constexpr ::std::uintptr_t rva = 0xDDC1A80u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_CurrentRound"; using Fn = Fn_get_CurrentRound; };
    ::RPG::Client::ChimeraDuelGameSessionCurrentRound* get_CurrentRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_GET_CURRENTROUND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionCurrentRound* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_GET_CURRENTROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ChimeraDuelGameSessionCurrentRound* CallVirtual_get_CurrentRound() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ChimeraDuelGameSessionCurrentRound*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_CurrentRound = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionCurrentRound*, const ::MethodInfo*);
    struct Hook_set_CurrentRound { static constexpr ::std::uintptr_t rva = 0xDDC1A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentRound"; using Fn = Fn_set_CurrentRound; };
    ::System::Void set_CurrentRound(::RPG::Client::ChimeraDuelGameSessionCurrentRound* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_SET_CURRENTROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionCurrentRound*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_SET_CURRENTROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Team = ::RPG::Client::ChimeraDuelGameSessionTeam* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Team { static constexpr ::std::uintptr_t rva = 0xDDC1AA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Team"; using Fn = Fn_get_Team; };
    ::RPG::Client::ChimeraDuelGameSessionTeam* get_Team(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_GET_TEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionTeam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_GET_TEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ChimeraDuelGameSessionTeam* CallVirtual_get_Team() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ChimeraDuelGameSessionTeam*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Team = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionTeam*, const ::MethodInfo*);
    struct Hook_set_Team { static constexpr ::std::uintptr_t rva = 0xDDC1AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Team"; using Fn = Fn_set_Team; };
    ::System::Void set_Team(::RPG::Client::ChimeraDuelGameSessionTeam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_SET_TEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionTeam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_SET_TEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Shop = ::RPG::Client::ChimeraDuelGameSessionShop* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Shop { static constexpr ::std::uintptr_t rva = 0xDDC1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Shop"; using Fn = Fn_get_Shop; };
    ::RPG::Client::ChimeraDuelGameSessionShop* get_Shop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_GET_SHOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionShop* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_GET_SHOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Shop = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionShop*, const ::MethodInfo*);
    struct Hook_set_Shop { static constexpr ::std::uintptr_t rva = 0xDDC1AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Shop"; using Fn = Fn_set_Shop; };
    ::System::Void set_Shop(::RPG::Client::ChimeraDuelGameSessionShop* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_SET_SHOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionShop*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_SET_SHOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Battle = ::RPG::Client::ChimeraDuelGameSessionBattle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Battle { static constexpr ::std::uintptr_t rva = 0xDDC1AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Battle"; using Fn = Fn_get_Battle; };
    ::RPG::Client::ChimeraDuelGameSessionBattle* get_Battle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_GET_BATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionBattle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_GET_BATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Battle = ::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionBattle*, const ::MethodInfo*);
    struct Hook_set_Battle { static constexpr ::std::uintptr_t rva = 0xDDC1AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Battle"; using Fn = Fn_set_Battle; };
    ::System::Void set_Battle(::RPG::Client::ChimeraDuelGameSessionBattle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_SET_BATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraDuelGameSessionBattle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_SET_BATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::ChimeraDuelGameSessionState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xDDC1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::ChimeraDuelGameSessionState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSessionState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLocalGameSession = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocalGameSession { static constexpr ::std::uintptr_t rva = 0xDDC1B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocalGameSession"; using Fn = Fn_get_IsLocalGameSession; };
    ::System::Boolean get_IsLocalGameSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_GET_ISLOCALGAMESESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_GET_ISLOCALGAMESESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLocalGameSession = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLocalGameSession { static constexpr ::std::uintptr_t rva = 0xDDC1B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLocalGameSession"; using Fn = Fn_set_IsLocalGameSession; };
    ::System::Void set_IsLocalGameSession(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_SET_ISLOCALGAMESESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_SET_ISLOCALGAMESESSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryCreate = ::RPG::Client::ChimeraDuelGameSession* (*)(::LCEDDGELBMJ*, const ::MethodInfo*);
    struct Hook_TryCreate { static constexpr ::std::uintptr_t rva = 0xDDC1B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreate"; using Fn = Fn_TryCreate; };
    static ::RPG::Client::ChimeraDuelGameSession* TryCreate(::LCEDDGELBMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_TRYCREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSession* (*)(::LCEDDGELBMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_TRYCREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateFake = ::RPG::Client::ChimeraDuelGameSession* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateFake { static constexpr ::std::uintptr_t rva = 0xDDC2BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFake"; using Fn = Fn_CreateFake; };
    static ::RPG::Client::ChimeraDuelGameSession* CreateFake(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_CREATEFAKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSession* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_CREATEFAKE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateLocalGameSession = ::RPG::Client::ChimeraDuelGameSession* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateLocalGameSession { static constexpr ::std::uintptr_t rva = 0xDDC3610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLocalGameSession"; using Fn = Fn_CreateLocalGameSession; };
    static ::RPG::Client::ChimeraDuelGameSession* CreateLocalGameSession(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_CREATELOCALGAMESESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelGameSession* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_CREATELOCALGAMESESSION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDDC3770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryEndGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryEndGame { static constexpr ::std::uintptr_t rva = 0xDDC39C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEndGame"; using Fn = Fn_TryEndGame; };
    ::System::Void TryEndGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_TRYENDGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_TRYENDGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEndRoundShopStageScRsp = ::System::Void (*)(void*, ::NFPFNFPDFGK*, const ::MethodInfo*);
    struct Hook_OnEndRoundShopStageScRsp { static constexpr ::std::uintptr_t rva = 0xDDC3B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEndRoundShopStageScRsp"; using Fn = Fn_OnEndRoundShopStageScRsp; };
    ::System::Void OnEndRoundShopStageScRsp(::NFPFNFPDFGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_ONENDROUNDSHOPSTAGESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NFPFNFPDFGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_ONENDROUNDSHOPSTAGESCRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEndRoundBattleStageScRsp = ::System::Void (*)(void*, ::EKICGMEHNGD*, const ::MethodInfo*);
    struct Hook_OnEndRoundBattleStageScRsp { static constexpr ::std::uintptr_t rva = 0xDDC3D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEndRoundBattleStageScRsp"; using Fn = Fn_OnEndRoundBattleStageScRsp; };
    ::System::Void OnEndRoundBattleStageScRsp(::EKICGMEHNGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_ONENDROUNDBATTLESTAGESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKICGMEHNGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_ONENDROUNDBATTLESTAGESCRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncGameInfo = ::System::Void (*)(void*, ::LCEDDGELBMJ*, const ::MethodInfo*);
    struct Hook_m_SyncGameInfo { static constexpr ::std::uintptr_t rva = 0xDDC3BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncGameInfo"; using Fn = Fn_m_SyncGameInfo; };
    ::System::Void m_SyncGameInfo(::LCEDDGELBMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_SYNCGAMEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LCEDDGELBMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_SYNCGAMEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsChangeRelevant = ::System::Boolean (*)(void*, ::LGEDKNLBCAN*, const ::MethodInfo*);
    struct Hook_IsChangeRelevant { static constexpr ::std::uintptr_t rva = 0xDDC3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChangeRelevant"; using Fn = Fn_IsChangeRelevant; };
    ::System::Boolean IsChangeRelevant(::LGEDKNLBCAN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_ISCHANGERELEVANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LGEDKNLBCAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_ISCHANGERELEVANT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveDelayedChanges = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SaveDelayedChanges { static constexpr ::std::uintptr_t rva = 0xDDC3F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveDelayedChanges"; using Fn = Fn_SaveDelayedChanges; };
    ::System::Void SaveDelayedChanges(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_SAVEDELAYEDCHANGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_SAVEDELAYEDCHANGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConsumeDelayedChanges = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ConsumeDelayedChanges { static constexpr ::std::uintptr_t rva = 0xDDC4070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConsumeDelayedChanges"; using Fn = Fn_ConsumeDelayedChanges; };
    ::System::Void ConsumeDelayedChanges(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_CONSUMEDELAYEDCHANGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_CONSUMEDELAYEDCHANGES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleChanges = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HandleChanges { static constexpr ::std::uintptr_t rva = 0xDDC41E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleChanges"; using Fn = Fn_HandleChanges; };
    ::System::Void HandleChanges(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_HANDLECHANGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_HANDLECHANGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNotifyCoinUpdate = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnNotifyCoinUpdate { static constexpr ::std::uintptr_t rva = 0xDDC4FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNotifyCoinUpdate"; using Fn = Fn_OnNotifyCoinUpdate; };
    ::System::Void OnNotifyCoinUpdate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELGAMESESSION_ONNOTIFYCOINUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELGAMESESSION_ONNOTIFYCOINUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelGameSession) == 0x58, "ChimeraDuelGameSession size mismatch");
static_assert(offsetof(ChimeraDuelGameSession, m_Shop_k_u_BackingField) == 0x10, "ChimeraDuelGameSession.m_Shop_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameSession, m_DelayedChanges) == 0x18, "ChimeraDuelGameSession.m_DelayedChanges offset mismatch");
static_assert(offsetof(ChimeraDuelGameSession, m_Team_k_u_BackingField) == 0x20, "ChimeraDuelGameSession.m_Team_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameSession, m_Cache_k_u_BackingField) == 0x28, "ChimeraDuelGameSession.m_Cache_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameSession, m_Battle_k_u_BackingField) == 0x30, "ChimeraDuelGameSession.m_Battle_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameSession, m_CurrentRound_k_u_BackingField) == 0x38, "ChimeraDuelGameSession.m_CurrentRound_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameSession, m_CurrentLifeCount_k_u_BackingField) == 0x40, "ChimeraDuelGameSession.m_CurrentLifeCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameSession, m_CurrentCoinCount_k_u_BackingField) == 0x44, "ChimeraDuelGameSession.m_CurrentCoinCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameSession, m_IsLocalGameSession_k_u_BackingField) == 0x48, "ChimeraDuelGameSession.m_IsLocalGameSession_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameSession, m_GameID_k_u_BackingField) == 0x4C, "ChimeraDuelGameSession.m_GameID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChimeraDuelGameSession, m_CurrentWinCount_k_u_BackingField) == 0x50, "ChimeraDuelGameSession.m_CurrentWinCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
