#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlanetFesGameType.h"

#define RPG_CLIENT_PLANETFESMINIGAME_CTOR_OFFSET UNITYSDK_OFFSET(0xEFAABB0)
#define RPG_CLIENT_PLANETFESMINIGAME_CREATE_OFFSET UNITYSDK_OFFSET(0xEFAAB30)
#define RPG_CLIENT_PLANETFESMINIGAME_STARTGAME_OFFSET UNITYSDK_OFFSET(0xEFAAD70)
#define RPG_CLIENT_PLANETFESMINIGAME_GETREWARDS_OFFSET UNITYSDK_OFFSET(0xEFAAEE0)
#define RPG_CLIENT_PLANETFESMINIGAME_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xEFAB5A0)
#define RPG_CLIENT_PLANETFESMINIGAME_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xEFAB5B0)
#define RPG_CLIENT_PLANETFESMINIGAME_GET_FINISHCOUNT_OFFSET UNITYSDK_OFFSET(0xEFAB5C0)
#define RPG_CLIENT_PLANETFESMINIGAME_GET_REWARDTYPE_OFFSET UNITYSDK_OFFSET(0xEFAB3D0)
#define RPG_CLIENT_PLANETFESMINIGAME_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0xEFAB710)
#define RPG_CLIENT_PLANETFESMINIGAME_GET_REWARDPOOLLOOPLENGTH_OFFSET UNITYSDK_OFFSET(0xEFAB760)
#define RPG_CLIENT_PLANETFESMINIGAME_SET_REWARDPOOLLOOPLENGTH_OFFSET UNITYSDK_OFFSET(0xEFAB770)
#define RPG_CLIENT_PLANETFESMINIGAME_GET_ORDER_OFFSET UNITYSDK_OFFSET(0xEFAB380)
#define RPG_CLIENT_PLANETFESMINIGAME_GET_BETUPS_OFFSET UNITYSDK_OFFSET(0xEFAB800)
#define RPG_CLIENT_PLANETFESMINIGAME_SET_BETUPS_OFFSET UNITYSDK_OFFSET(0xEFAB810)
#define RPG_CLIENT_PLANETFESMINIGAME_GET_AGENT_OFFSET UNITYSDK_OFFSET(0xEFAB820)
#define RPG_CLIENT_PLANETFESMINIGAME_SET_AGENT_OFFSET UNITYSDK_OFFSET(0xEFAB830)
#define RPG_CLIENT_PLANETFESMINIGAME_GET_COINITEMID_OFFSET UNITYSDK_OFFSET(0xEFAB840)
#define RPG_CLIENT_PLANETFESMINIGAME_GET_ROW_OFFSET UNITYSDK_OFFSET(0xEFAAD10)
#define RPG_CLIENT_PLANETFESMINIGAME_GET_LANDID_OFFSET UNITYSDK_OFFSET(0xEFA7B40)
#define RPG_CLIENT_PLANETFESMINIGAME_GET_MODULE_OFFSET UNITYSDK_OFFSET(0xEFAB920)
#define RPG_CLIENT_PLANETFESMINIGAME_GETORDER_OFFSET UNITYSDK_OFFSET(0xEFAB780)

namespace RPG::Client {
namespace offsets {
struct PlanetFesMiniGame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69733u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Agent_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BetUps_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RewardPoolLoopLength_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFAABB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEFAAB30u;
    static constexpr ::std::uintptr_t kRva_StartGame = 0xEFAAD70u;
    static constexpr ::std::uintptr_t kRva_GetRewards = 0xEFAAEE0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xEFAB5A0u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xEFAB5B0u;
    static constexpr ::std::uintptr_t kRva_get_FinishCount = 0xEFAB5C0u;
    static constexpr ::std::uintptr_t kRva_get_RewardType = 0xEFAB3D0u;
    static constexpr ::std::uintptr_t kRva_get_Rewards = 0xEFAB710u;
    static constexpr ::std::uintptr_t kRva_get_RewardPoolLoopLength = 0xEFAB760u;
    static constexpr ::std::uintptr_t kRva_set_RewardPoolLoopLength = 0xEFAB770u;
    static constexpr ::std::uintptr_t kRva_get_Order = 0xEFAB380u;
    static constexpr ::std::uintptr_t kRva_get_BetUps = 0xEFAB800u;
    static constexpr ::std::uintptr_t kRva_set_BetUps = 0xEFAB810u;
    static constexpr ::std::uintptr_t kRva_get_Agent = 0xEFAB820u;
    static constexpr ::std::uintptr_t kRva_set_Agent = 0xEFAB830u;
    static constexpr ::std::uintptr_t kRva_get_CoinItemID = 0xEFAB840u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xEFAAD10u;
    static constexpr ::std::uintptr_t kRva_get_LandID = 0xEFA7B40u;
    static constexpr ::std::uintptr_t kRva_get_u_Module = 0xEFAB920u;
    static constexpr ::std::uintptr_t kRva_GetOrder = 0xEFAB780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesMiniGame_TypeDefinitionIndex = 69733u;
#pragma pack(push, 1)
class PlanetFesMiniGame : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::PlanetFesMiniGame__u_u_c;
    ::CPAPEMAMFLL* m_Agent_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::PlanetFesMiniGameBetUp*>* m_BetUps_k_u_BackingField; // 0x18
    ::System::UInt32 m_RewardPoolLoopLength_k_u_BackingField; // 0x20
    ::RPG::GameCore::PlanetFesGameType m_Type_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PlanetFesGameType, ::Il2CppList<::RPG::Client::PlanetFesMiniGameBetUp*>*, ::CPAPEMAMFLL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFAABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PlanetFesGameType a1, ::Il2CppList<::RPG::Client::PlanetFesMiniGameBetUp*>* a2, ::CPAPEMAMFLL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlanetFesGameType, ::Il2CppList<::RPG::Client::PlanetFesMiniGameBetUp*>*, ::CPAPEMAMFLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAME_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesMiniGame* (*)(::RPG::GameCore::PlanetFesGameType, ::Il2CppList<::RPG::Client::PlanetFesMiniGameBetUp*>*, ::CPAPEMAMFLL*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEFAAB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesMiniGame* Create(::RPG::GameCore::PlanetFesGameType a1, ::Il2CppList<::RPG::Client::PlanetFesMiniGameBetUp*>* a2, ::CPAPEMAMFLL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAME_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesMiniGame* (*)(::RPG::GameCore::PlanetFesGameType, ::Il2CppList<::RPG::Client::PlanetFesMiniGameBetUp*>*, ::CPAPEMAMFLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAME_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_StartGame = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_StartGame { static constexpr ::std::uintptr_t rva = 0xEFAAD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartGame"; using Fn = Fn_StartGame; };
    ::System::Void StartGame(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAME_STARTGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAME_STARTGAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRewards = ::Il2CppList<::RPG::Client::PlanetFesMiniGameReward*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRewards { static constexpr ::std::uintptr_t rva = 0xEFAAEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewards"; using Fn = Fn_GetRewards; };
    ::Il2CppList<::RPG::Client::PlanetFesMiniGameReward*>* GetRewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAME_GETREWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlanetFesMiniGameReward*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAME_GETREWARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::PlanetFesGameType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xEFAB5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::PlanetFesGameType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAME_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesGameType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAME_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::GameCore::PlanetFesGameType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xEFAB5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::GameCore::PlanetFesGameType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAME_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlanetFesGameType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAME_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishCount { static constexpr ::std::uintptr_t rva = 0xEFAB5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishCount"; using Fn = Fn_get_FinishCount; };
    ::System::UInt32 get_FinishCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAME_GET_FINISHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAME_GET_FINISHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardType = ::RPG::GameCore::PlanetFesMiniGameRewardType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardType { static constexpr ::std::uintptr_t rva = 0xEFAB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardType"; using Fn = Fn_get_RewardType; };
    ::RPG::GameCore::PlanetFesMiniGameRewardType get_RewardType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAME_GET_REWARDTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesMiniGameRewardType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAME_GET_REWARDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rewards = ::Il2CppList<::RPG::Client::PlanetFesMiniGameReward*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rewards { static constexpr ::std::uintptr_t rva = 0xEFAB710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rewards"; using Fn = Fn_get_Rewards; };
    ::Il2CppList<::RPG::Client::PlanetFesMiniGameReward*>* get_Rewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAME_GET_REWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlanetFesMiniGameReward*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAME_GET_REWARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardPoolLoopLength = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardPoolLoopLength { static constexpr ::std::uintptr_t rva = 0xEFAB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardPoolLoopLength"; using Fn = Fn_get_RewardPoolLoopLength; };
    ::System::UInt32 get_RewardPoolLoopLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAME_GET_REWARDPOOLLOOPLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAME_GET_REWARDPOOLLOOPLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardPoolLoopLength = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RewardPoolLoopLength { static constexpr ::std::uintptr_t rva = 0xEFAB770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardPoolLoopLength"; using Fn = Fn_set_RewardPoolLoopLength; };
    ::System::Void set_RewardPoolLoopLength(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAME_SET_REWARDPOOLLOOPLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAME_SET_REWARDPOOLLOOPLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Order = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Order { static constexpr ::std::uintptr_t rva = 0xEFAB380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Order"; using Fn = Fn_get_Order; };
    ::System::UInt32 get_Order(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAME_GET_ORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAME_GET_ORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BetUps = ::Il2CppList<::RPG::Client::PlanetFesMiniGameBetUp*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BetUps { static constexpr ::std::uintptr_t rva = 0xEFAB800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BetUps"; using Fn = Fn_get_BetUps; };
    ::Il2CppList<::RPG::Client::PlanetFesMiniGameBetUp*>* get_BetUps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAME_GET_BETUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlanetFesMiniGameBetUp*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAME_GET_BETUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BetUps = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PlanetFesMiniGameBetUp*>*, const ::MethodInfo*);
    struct Hook_set_BetUps { static constexpr ::std::uintptr_t rva = 0xEFAB810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BetUps"; using Fn = Fn_set_BetUps; };
    ::System::Void set_BetUps(::Il2CppList<::RPG::Client::PlanetFesMiniGameBetUp*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAME_SET_BETUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::PlanetFesMiniGameBetUp*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAME_SET_BETUPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Agent = ::CPAPEMAMFLL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Agent { static constexpr ::std::uintptr_t rva = 0xEFAB820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Agent"; using Fn = Fn_get_Agent; };
    ::CPAPEMAMFLL* get_Agent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAME_GET_AGENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CPAPEMAMFLL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAME_GET_AGENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Agent = ::System::Void (*)(void*, ::CPAPEMAMFLL*, const ::MethodInfo*);
    struct Hook_set_Agent { static constexpr ::std::uintptr_t rva = 0xEFAB830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Agent"; using Fn = Fn_set_Agent; };
    ::System::Void set_Agent(::CPAPEMAMFLL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAME_SET_AGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CPAPEMAMFLL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAME_SET_AGENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoinItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoinItemID { static constexpr ::std::uintptr_t rva = 0xEFAB840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoinItemID"; using Fn = Fn_get_CoinItemID; };
    ::System::UInt32 get_CoinItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAME_GET_COINITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAME_GET_COINITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::PlanetFesGameConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xEFAAD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::PlanetFesGameConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAME_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlanetFesGameConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAME_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LandID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LandID { static constexpr ::std::uintptr_t rva = 0xEFA7B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LandID"; using Fn = Fn_get_LandID; };
    ::System::UInt32 get_LandID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAME_GET_LANDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAME_GET_LANDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Module = ::RPG::Client::PlanetFesModule* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Module { static constexpr ::std::uintptr_t rva = 0xEFAB920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Module"; using Fn = Fn_get_u_Module; };
    ::RPG::Client::PlanetFesModule* get_u_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAME_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesModule* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAME_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOrder = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetOrder { static constexpr ::std::uintptr_t rva = 0xEFAB780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrder"; using Fn = Fn_GetOrder; };
    ::System::UInt32 GetOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESMINIGAME_GETORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESMINIGAME_GETORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesMiniGame) == 0x28, "PlanetFesMiniGame size mismatch");
static_assert(offsetof(PlanetFesMiniGame, m_Agent_k_u_BackingField) == 0x10, "PlanetFesMiniGame.m_Agent_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesMiniGame, m_BetUps_k_u_BackingField) == 0x18, "PlanetFesMiniGame.m_BetUps_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesMiniGame, m_RewardPoolLoopLength_k_u_BackingField) == 0x20, "PlanetFesMiniGame.m_RewardPoolLoopLength_k_u_BackingField offset mismatch");
static_assert(offsetof(PlanetFesMiniGame, m_Type_k_u_BackingField) == 0x24, "PlanetFesMiniGame.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
