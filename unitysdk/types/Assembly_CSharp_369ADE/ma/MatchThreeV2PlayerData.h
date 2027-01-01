#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE9D5B20)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GET_BIRDS_OFFSET UNITYSDK_OFFSET(0xE9D4FF0)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GET_PROPS_OFFSET UNITYSDK_OFFSET(0xE9D5120)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GET_PROPSFORPVP_OFFSET UNITYSDK_OFFSET(0xE9D5250)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GET_PVECAREER_OFFSET UNITYSDK_OFFSET(0xE9D5770)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SET_PVECAREER_OFFSET UNITYSDK_OFFSET(0xE9D5780)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GET_PVPCAREER_OFFSET UNITYSDK_OFFSET(0xE9D5790)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SET_PVPCAREER_OFFSET UNITYSDK_OFFSET(0xE9D57A0)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GET_MAXPROPSLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xE9D57B0)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GET_COSTITEMDATA_OFFSET UNITYSDK_OFFSET(0xE9D5950)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE9D2B20)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_INIT_OFFSET UNITYSDK_OFFSET(0xE9D5C00)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE9D3700)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SYNCALLDATA_OFFSET UNITYSDK_OFFSET(0xE9D0130)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SETUPPVECAREER_OFFSET UNITYSDK_OFFSET(0xE9D5C60)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_ONPASSEDLEVELSCHANGED_OFFSET UNITYSDK_OFFSET(0xE9D76A0)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SETUPPVPCAREER_OFFSET UNITYSDK_OFFSET(0xE9D5D40)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_ISBIRDUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE9D7A20)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GETPLAYERBIRD_OFFSET UNITYSDK_OFFSET(0xE9D1EC0)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SETUPINITIALUNLOCKPLAYERBIRD_OFFSET UNITYSDK_OFFSET(0xE9D5DC0)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_UPDATEUNLOCKEDPLAYERBIRD_OFFSET UNITYSDK_OFFSET(0xE9D76F0)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SYNCALLPLAYERBIRD_OFFSET UNITYSDK_OFFSET(0xE9D6C00)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SYNCSINGLEPLAYERBIRD_OFFSET UNITYSDK_OFFSET(0xE9D1620)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_ISLEVELSALLFINISHED_OFFSET UNITYSDK_OFFSET(0xE9D7AB0)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_ISLEVELFINISHED_OFFSET UNITYSDK_OFFSET(0xE9D7B50)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_ISPROPUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE9D7BE0)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GETPLAYERPROP_OFFSET UNITYSDK_OFFSET(0xE9D7C70)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_ISPROPUPGRADEUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE9D7D20)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_ISPROPATMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE9D7F40)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_ISPROPATMAXLEVEL_OFFSET_2 UNITYSDK_OFFSET(0xE9D8180)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_CANAFFORDTOUPGRADEPROP_OFFSET UNITYSDK_OFFSET(0xE9D83B0)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SYNCALLPLAYERPROP_OFFSET UNITYSDK_OFFSET(0xE9D60D0)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SYNCSINGLEPLAYERPROP_OFFSET UNITYSDK_OFFSET(0xE9D1370)
#define RPG_CLIENT_MATCHTHREEV2PLAYERDATA_MARKALLPROPSEEN_OFFSET UNITYSDK_OFFSET(0xE9D85E0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2PlayerData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69132u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PveCareer_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Birds = 0x18u;
    static constexpr ::std::size_t kField_m_Props = 0x20u;
    static constexpr ::std::size_t kField_m_PvpCareer_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9D5B20u;
    static constexpr ::std::uintptr_t kRva_get_Birds = 0xE9D4FF0u;
    static constexpr ::std::uintptr_t kRva_get_Props = 0xE9D5120u;
    static constexpr ::std::uintptr_t kRva_get_PropsForPvp = 0xE9D5250u;
    static constexpr ::std::uintptr_t kRva_get_PveCareer = 0xE9D5770u;
    static constexpr ::std::uintptr_t kRva_set_PveCareer = 0xE9D5780u;
    static constexpr ::std::uintptr_t kRva_get_PvpCareer = 0xE9D5790u;
    static constexpr ::std::uintptr_t kRva_set_PvpCareer = 0xE9D57A0u;
    static constexpr ::std::uintptr_t kRva_get_MaxPropSlotCount = 0xE9D57B0u;
    static constexpr ::std::uintptr_t kRva_get_CostItemData = 0xE9D5950u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9D2B20u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE9D5C00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE9D3700u;
    static constexpr ::std::uintptr_t kRva_SyncAllData = 0xE9D0130u;
    static constexpr ::std::uintptr_t kRva_m_SetupPveCareer = 0xE9D5C60u;
    static constexpr ::std::uintptr_t kRva_m_OnPassedLevelsChanged = 0xE9D76A0u;
    static constexpr ::std::uintptr_t kRva_m_SetupPvpCareer = 0xE9D5D40u;
    static constexpr ::std::uintptr_t kRva_IsBirdUnlocked = 0xE9D7A20u;
    static constexpr ::std::uintptr_t kRva_GetPlayerBird = 0xE9D1EC0u;
    static constexpr ::std::uintptr_t kRva_m_SetupInitialUnlockPlayerBird = 0xE9D5DC0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateUnlockedPlayerBird = 0xE9D76F0u;
    static constexpr ::std::uintptr_t kRva_SyncAllPlayerBird = 0xE9D6C00u;
    static constexpr ::std::uintptr_t kRva_SyncSinglePlayerBird = 0xE9D1620u;
    static constexpr ::std::uintptr_t kRva_IsLevelsAllFinished = 0xE9D7AB0u;
    static constexpr ::std::uintptr_t kRva_IsLevelFinished = 0xE9D7B50u;
    static constexpr ::std::uintptr_t kRva_IsPropUnlocked = 0xE9D7BE0u;
    static constexpr ::std::uintptr_t kRva_GetPlayerProp = 0xE9D7C70u;
    static constexpr ::std::uintptr_t kRva_IsPropUpgradeUnlocked = 0xE9D7D20u;
    static constexpr ::std::uintptr_t kRva_IsPropAtMaxLevel = 0xE9D7F40u;
    static constexpr ::std::uintptr_t kRva_IsPropAtMaxLevel_2 = 0xE9D8180u;
    static constexpr ::std::uintptr_t kRva_CanAffordToUpgradeProp = 0xE9D83B0u;
    static constexpr ::std::uintptr_t kRva_SyncAllPlayerProp = 0xE9D60D0u;
    static constexpr ::std::uintptr_t kRva_SyncSinglePlayerProp = 0xE9D1370u;
    static constexpr ::std::uintptr_t kRva_MarkAllPropSeen = 0xE9D85E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2PlayerData_TypeDefinitionIndex = 69132u;
#pragma pack(push, 1)
class MatchThreeV2PlayerData : public ::Il2CppObject {
public:
    ::RPG::Client::MatchThreeV2PlayerPveCareer* m_PveCareer_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MatchThreeV2PlayerBird*>* m_Birds; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::MatchThreeV2PlayerProp*>* m_Props; // 0x20
    ::RPG::Client::MatchThreeV2PlayerPvpCareer* m_PvpCareer_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9D5B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Birds = ::Il2CppList<::RPG::Client::MatchThreeV2PlayerBird*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Birds { static constexpr ::std::uintptr_t rva = 0xE9D4FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Birds"; using Fn = Fn_get_Birds; };
    ::Il2CppList<::RPG::Client::MatchThreeV2PlayerBird*>* get_Birds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GET_BIRDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MatchThreeV2PlayerBird*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GET_BIRDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Props = ::Il2CppList<::RPG::Client::MatchThreeV2PlayerProp*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Props { static constexpr ::std::uintptr_t rva = 0xE9D5120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Props"; using Fn = Fn_get_Props; };
    ::Il2CppList<::RPG::Client::MatchThreeV2PlayerProp*>* get_Props(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GET_PROPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MatchThreeV2PlayerProp*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GET_PROPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PropsForPvp = ::Il2CppList<::RPG::Client::MatchThreeV2PlayerProp*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropsForPvp { static constexpr ::std::uintptr_t rva = 0xE9D5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropsForPvp"; using Fn = Fn_get_PropsForPvp; };
    ::Il2CppList<::RPG::Client::MatchThreeV2PlayerProp*>* get_PropsForPvp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GET_PROPSFORPVP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MatchThreeV2PlayerProp*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GET_PROPSFORPVP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PveCareer = ::RPG::Client::MatchThreeV2PlayerPveCareer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PveCareer { static constexpr ::std::uintptr_t rva = 0xE9D5770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PveCareer"; using Fn = Fn_get_PveCareer; };
    ::RPG::Client::MatchThreeV2PlayerPveCareer* get_PveCareer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GET_PVECAREER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2PlayerPveCareer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GET_PVECAREER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PveCareer = ::System::Void (*)(void*, ::RPG::Client::MatchThreeV2PlayerPveCareer*, const ::MethodInfo*);
    struct Hook_set_PveCareer { static constexpr ::std::uintptr_t rva = 0xE9D5780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PveCareer"; using Fn = Fn_set_PveCareer; };
    ::System::Void set_PveCareer(::RPG::Client::MatchThreeV2PlayerPveCareer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SET_PVECAREER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeV2PlayerPveCareer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SET_PVECAREER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PvpCareer = ::RPG::Client::MatchThreeV2PlayerPvpCareer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PvpCareer { static constexpr ::std::uintptr_t rva = 0xE9D5790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PvpCareer"; using Fn = Fn_get_PvpCareer; };
    ::RPG::Client::MatchThreeV2PlayerPvpCareer* get_PvpCareer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GET_PVPCAREER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2PlayerPvpCareer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GET_PVPCAREER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PvpCareer = ::System::Void (*)(void*, ::RPG::Client::MatchThreeV2PlayerPvpCareer*, const ::MethodInfo*);
    struct Hook_set_PvpCareer { static constexpr ::std::uintptr_t rva = 0xE9D57A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PvpCareer"; using Fn = Fn_set_PvpCareer; };
    ::System::Void set_PvpCareer(::RPG::Client::MatchThreeV2PlayerPvpCareer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SET_PVPCAREER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MatchThreeV2PlayerPvpCareer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SET_PVPCAREER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxPropSlotCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxPropSlotCount { static constexpr ::std::uintptr_t rva = 0xE9D57B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxPropSlotCount"; using Fn = Fn_get_MaxPropSlotCount; };
    ::System::UInt32 get_MaxPropSlotCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GET_MAXPROPSLOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GET_MAXPROPSLOTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CostItemData = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostItemData { static constexpr ::std::uintptr_t rva = 0xE9D5950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostItemData"; using Fn = Fn_get_CostItemData; };
    ::RPG::Client::ItemData* get_CostItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GET_COSTITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GET_COSTITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeV2PlayerData* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9D2B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeV2PlayerData* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2PlayerData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE9D5C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE9D3700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncAllData = ::System::Void (*)(void*, ::JKEBEAKOHJJ*, const ::MethodInfo*);
    struct Hook_SyncAllData { static constexpr ::std::uintptr_t rva = 0xE9D0130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAllData"; using Fn = Fn_SyncAllData; };
    ::System::Void SyncAllData(::JKEBEAKOHJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SYNCALLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JKEBEAKOHJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SYNCALLDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupPveCareer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupPveCareer { static constexpr ::std::uintptr_t rva = 0xE9D5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupPveCareer"; using Fn = Fn_m_SetupPveCareer; };
    ::System::Void m_SetupPveCareer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SETUPPVECAREER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SETUPPVECAREER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPassedLevelsChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPassedLevelsChanged { static constexpr ::std::uintptr_t rva = 0xE9D76A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPassedLevelsChanged"; using Fn = Fn_m_OnPassedLevelsChanged; };
    ::System::Void m_OnPassedLevelsChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_ONPASSEDLEVELSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_ONPASSEDLEVELSCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupPvpCareer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupPvpCareer { static constexpr ::std::uintptr_t rva = 0xE9D5D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupPvpCareer"; using Fn = Fn_m_SetupPvpCareer; };
    ::System::Void m_SetupPvpCareer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SETUPPVPCAREER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SETUPPVPCAREER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsBirdUnlocked = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsBirdUnlocked { static constexpr ::std::uintptr_t rva = 0xE9D7A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBirdUnlocked"; using Fn = Fn_IsBirdUnlocked; };
    ::System::Boolean IsBirdUnlocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_ISBIRDUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_ISBIRDUNLOCKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlayerBird = ::RPG::Client::MatchThreeV2PlayerBird* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPlayerBird { static constexpr ::std::uintptr_t rva = 0xE9D1EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerBird"; using Fn = Fn_GetPlayerBird; };
    ::RPG::Client::MatchThreeV2PlayerBird* GetPlayerBird(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GETPLAYERBIRD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2PlayerBird* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GETPLAYERBIRD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupInitialUnlockPlayerBird = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupInitialUnlockPlayerBird { static constexpr ::std::uintptr_t rva = 0xE9D5DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupInitialUnlockPlayerBird"; using Fn = Fn_m_SetupInitialUnlockPlayerBird; };
    ::System::Void m_SetupInitialUnlockPlayerBird(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SETUPINITIALUNLOCKPLAYERBIRD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SETUPINITIALUNLOCKPLAYERBIRD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateUnlockedPlayerBird = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateUnlockedPlayerBird { static constexpr ::std::uintptr_t rva = 0xE9D76F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateUnlockedPlayerBird"; using Fn = Fn_m_UpdateUnlockedPlayerBird; };
    ::System::Void m_UpdateUnlockedPlayerBird(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_UPDATEUNLOCKEDPLAYERBIRD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_UPDATEUNLOCKEDPLAYERBIRD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncAllPlayerBird = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncAllPlayerBird { static constexpr ::std::uintptr_t rva = 0xE9D6C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAllPlayerBird"; using Fn = Fn_SyncAllPlayerBird; };
    ::System::Void SyncAllPlayerBird(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SYNCALLPLAYERBIRD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SYNCALLPLAYERBIRD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncSinglePlayerBird = ::System::Void (*)(void*, ::KPCHPLEJCKC*, const ::MethodInfo*);
    struct Hook_SyncSinglePlayerBird { static constexpr ::std::uintptr_t rva = 0xE9D1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSinglePlayerBird"; using Fn = Fn_SyncSinglePlayerBird; };
    ::System::Void SyncSinglePlayerBird(::KPCHPLEJCKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SYNCSINGLEPLAYERBIRD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KPCHPLEJCKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SYNCSINGLEPLAYERBIRD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLevelsAllFinished = ::System::Boolean (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_IsLevelsAllFinished { static constexpr ::std::uintptr_t rva = 0xE9D7AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLevelsAllFinished"; using Fn = Fn_IsLevelsAllFinished; };
    ::System::Boolean IsLevelsAllFinished(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_ISLEVELSALLFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_ISLEVELSALLFINISHED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLevelFinished = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsLevelFinished { static constexpr ::std::uintptr_t rva = 0xE9D7B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLevelFinished"; using Fn = Fn_IsLevelFinished; };
    ::System::Boolean IsLevelFinished(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_ISLEVELFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_ISLEVELFINISHED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPropUnlocked = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPropUnlocked { static constexpr ::std::uintptr_t rva = 0xE9D7BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPropUnlocked"; using Fn = Fn_IsPropUnlocked; };
    ::System::Boolean IsPropUnlocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_ISPROPUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_ISPROPUNLOCKED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlayerProp = ::RPG::Client::MatchThreeV2PlayerProp* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPlayerProp { static constexpr ::std::uintptr_t rva = 0xE9D7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerProp"; using Fn = Fn_GetPlayerProp; };
    ::RPG::Client::MatchThreeV2PlayerProp* GetPlayerProp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GETPLAYERPROP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeV2PlayerProp* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_GETPLAYERPROP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPropUpgradeUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPropUpgradeUnlocked { static constexpr ::std::uintptr_t rva = 0xE9D7D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPropUpgradeUnlocked"; using Fn = Fn_IsPropUpgradeUnlocked; };
    ::System::Boolean IsPropUpgradeUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_ISPROPUPGRADEUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_ISPROPUPGRADEUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPropAtMaxLevel = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPropAtMaxLevel { static constexpr ::std::uintptr_t rva = 0xE9D7F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPropAtMaxLevel"; using Fn = Fn_IsPropAtMaxLevel; };
    ::System::Boolean IsPropAtMaxLevel(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_ISPROPATMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_ISPROPATMAXLEVEL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsPropAtMaxLevel_2 = ::System::Boolean (*)(void*, ::RPG::Client::IMatchThreePropData*, const ::MethodInfo*);
    struct Hook_IsPropAtMaxLevel_2 { static constexpr ::std::uintptr_t rva = 0xE9D8180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPropAtMaxLevel"; using Fn = Fn_IsPropAtMaxLevel_2; };
    ::System::Boolean IsPropAtMaxLevel_2(::RPG::Client::IMatchThreePropData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_ISPROPATMAXLEVEL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IMatchThreePropData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_ISPROPATMAXLEVEL_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanAffordToUpgradeProp = ::System::Boolean (*)(void*, ::RPG::Client::IMatchThreePropData*, const ::MethodInfo*);
    struct Hook_CanAffordToUpgradeProp { static constexpr ::std::uintptr_t rva = 0xE9D83B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanAffordToUpgradeProp"; using Fn = Fn_CanAffordToUpgradeProp; };
    ::System::Boolean CanAffordToUpgradeProp(::RPG::Client::IMatchThreePropData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_CANAFFORDTOUPGRADEPROP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::IMatchThreePropData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_CANAFFORDTOUPGRADEPROP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncAllPlayerProp = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncAllPlayerProp { static constexpr ::std::uintptr_t rva = 0xE9D60D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAllPlayerProp"; using Fn = Fn_SyncAllPlayerProp; };
    ::System::Void SyncAllPlayerProp(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SYNCALLPLAYERPROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SYNCALLPLAYERPROP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncSinglePlayerProp = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncSinglePlayerProp { static constexpr ::std::uintptr_t rva = 0xE9D1370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSinglePlayerProp"; using Fn = Fn_SyncSinglePlayerProp; };
    ::System::Void SyncSinglePlayerProp(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SYNCSINGLEPLAYERPROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_SYNCSINGLEPLAYERPROP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MarkAllPropSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkAllPropSeen { static constexpr ::std::uintptr_t rva = 0xE9D85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkAllPropSeen"; using Fn = Fn_MarkAllPropSeen; };
    ::System::Void MarkAllPropSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2PLAYERDATA_MARKALLPROPSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2PLAYERDATA_MARKALLPROPSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2PlayerData) == 0x30, "MatchThreeV2PlayerData size mismatch");
static_assert(offsetof(MatchThreeV2PlayerData, m_PveCareer_k_u_BackingField) == 0x10, "MatchThreeV2PlayerData.m_PveCareer_k_u_BackingField offset mismatch");
static_assert(offsetof(MatchThreeV2PlayerData, m_Birds) == 0x18, "MatchThreeV2PlayerData.m_Birds offset mismatch");
static_assert(offsetof(MatchThreeV2PlayerData, m_Props) == 0x20, "MatchThreeV2PlayerData.m_Props offset mismatch");
static_assert(offsetof(MatchThreeV2PlayerData, m_PvpCareer_k_u_BackingField) == 0x28, "MatchThreeV2PlayerData.m_PvpCareer_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
