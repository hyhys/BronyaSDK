#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/em/EMFDLPNOGOH.h"

#define RPG_CLIENT_FATEGAMEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE1EA6E0)
#define RPG_CLIENT_FATEGAMEDATA_INIT_OFFSET UNITYSDK_OFFSET(0xE1EAB80)
#define RPG_CLIENT_FATEGAMEDATA_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xE1EAE10)
#define RPG_CLIENT_FATEGAMEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE1EAE60)
#define RPG_CLIENT_FATEGAMEDATA_RESETINPROGRESSINFO_OFFSET UNITYSDK_OFFSET(0xE1EAF50)
#define RPG_CLIENT_FATEGAMEDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xE1EAFA0)
#define RPG_CLIENT_FATEGAMEDATA_SYNCPHASEROUND_OFFSET UNITYSDK_OFFSET(0xE1EB640)
#define RPG_CLIENT_FATEGAMEDATA_SYNCONEMASTER_OFFSET UNITYSDK_OFFSET(0xE1EBA80)
#define RPG_CLIENT_FATEGAMEDATA_SYNCMASTERBATTLEPAIRS_OFFSET UNITYSDK_OFFSET(0xE1EBD20)
#define RPG_CLIENT_FATEGAMEDATA_SYNCROUNDSETTLE_OFFSET UNITYSDK_OFFSET(0xE1EC2A0)
#define RPG_CLIENT_FATEGAMEDATA_SYNCGAMESETTLE_OFFSET UNITYSDK_OFFSET(0xE1ED6D0)
#define RPG_CLIENT_FATEGAMEDATA_SYNCONSERVERSTATUSCHANGED_OFFSET UNITYSDK_OFFSET(0xE1ED9E0)
#define RPG_CLIENT_FATEGAMEDATA_SYNCPARAMUPDATE_OFFSET UNITYSDK_OFFSET(0xE1EDA40)
#define RPG_CLIENT_FATEGAMEDATA_SYNCPARAMREMOVE_OFFSET UNITYSDK_OFFSET(0xE1EDB10)
#define RPG_CLIENT_FATEGAMEDATA_SYNCTRIALAVATARS_OFFSET UNITYSDK_OFFSET(0xE1EB900)
#define RPG_CLIENT_FATEGAMEDATA_GETGAMETRIALAVATARS_OFFSET UNITYSDK_OFFSET(0xE1EDBE0)
#define RPG_CLIENT_FATEGAMEDATA_GETGAMEMONSTERLEVEL_OFFSET UNITYSDK_OFFSET(0xE1EE1E0)
#define RPG_CLIENT_FATEGAMEDATA_ISSERVERSTATUSPOSTBATTLE_OFFSET UNITYSDK_OFFSET(0xE1E9EE0)
#define RPG_CLIENT_FATEGAMEDATA_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xE1EE560)
#define RPG_CLIENT_FATEGAMEDATA_GET_ISINPROGRESS_OFFSET UNITYSDK_OFFSET(0xE1EE5B0)
#define RPG_CLIENT_FATEGAMEDATA_GET_AREANAME_OFFSET UNITYSDK_OFFSET(0xE1EE630)
#define RPG_CLIENT_FATEGAMEDATA_GET_AREATYPE_OFFSET UNITYSDK_OFFSET(0xE1EE710)
#define RPG_CLIENT_FATEGAMEDATA_GET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0xE1EB8C0)
#define RPG_CLIENT_FATEGAMEDATA_GET_GAMECOUNT_OFFSET UNITYSDK_OFFSET(0xE1EE7B0)
#define RPG_CLIENT_FATEGAMEDATA_GET_SERVERSTATUS_OFFSET UNITYSDK_OFFSET(0xE1EE7F0)
#define RPG_CLIENT_FATEGAMEDATA_GET_PHASEROUNDINFO_OFFSET UNITYSDK_OFFSET(0xE1E0D80)
#define RPG_CLIENT_FATEGAMEDATA_GET_CURBATTLEZONEINFO_OFFSET UNITYSDK_OFFSET(0xE1EA630)
#define RPG_CLIENT_FATEGAMEDATA_GET_BROADCASTINFO_OFFSET UNITYSDK_OFFSET(0xE1EE840)
#define RPG_CLIENT_FATEGAMEDATA_GET_MASTERBATTLEINFO_OFFSET UNITYSDK_OFFSET(0xE1EE880)
#define RPG_CLIENT_FATEGAMEDATA_GET_MASTERTALKINFO_OFFSET UNITYSDK_OFFSET(0xE1EE8C0)
#define RPG_CLIENT_FATEGAMEDATA_GET_HOUGUINFO_OFFSET UNITYSDK_OFFSET(0xE1EE900)
#define RPG_CLIENT_FATEGAMEDATA_GET_REIJUINFO_OFFSET UNITYSDK_OFFSET(0xE1EE940)
#define RPG_CLIENT_FATEGAMEDATA_GET_BUFFTRAITINFO_OFFSET UNITYSDK_OFFSET(0xE1DF010)
#define RPG_CLIENT_FATEGAMEDATA_GET_SHOPINFO_OFFSET UNITYSDK_OFFSET(0xE1EE980)
#define RPG_CLIENT_FATEGAMEDATA_GET_LASTROUNDSETTLEINFO_OFFSET UNITYSDK_OFFSET(0xE1EE9C0)
#define RPG_CLIENT_FATEGAMEDATA_GET_LASTGAMESETTLEINFO_OFFSET UNITYSDK_OFFSET(0xE1EEA00)
#define RPG_CLIENT_FATEGAMEDATA_GET_PARAMETERINFO_OFFSET UNITYSDK_OFFSET(0xE1EEA40)
#define RPG_CLIENT_FATEGAMEDATA_GET_AREAROW_OFFSET UNITYSDK_OFFSET(0xE1EE180)

namespace RPG::Client {
namespace offsets {
struct FateGameData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66664u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LastGameSettleInfo = 0x10u;
    static constexpr ::std::size_t kField_m_BroadcastInfo = 0x18u;
    static constexpr ::std::size_t kField_m_ShopInfo = 0x20u;
    static constexpr ::std::size_t kField_m_LastRoundSettleInfo = 0x28u;
    static constexpr ::std::size_t kField_m_BuffTraitInfo = 0x30u;
    static constexpr ::std::size_t kField_m_PhaseRoundInfo = 0x38u;
    static constexpr ::std::size_t kField_m_MasterTalkInfo = 0x40u;
    static constexpr ::std::size_t kField_m_HouguInfo = 0x48u;
    static constexpr ::std::size_t kField_m_CurBattleZoneInfo = 0x50u;
    static constexpr ::std::size_t kField_m_MasterBattleInfo = 0x58u;
    static constexpr ::std::size_t kField_m_ReijuInfo = 0x60u;
    static constexpr ::std::size_t kField_m_GameTrialAvatarIDs = 0x68u;
    static constexpr ::std::size_t kField_m_ParameterInfo = 0x70u;
    static constexpr ::std::size_t kField_m_Difficulty = 0x78u;
    static constexpr ::std::size_t kField_m_GameCount = 0x7Cu;
    static constexpr ::std::size_t kField_m_AreaID = 0x80u;
    static constexpr ::std::size_t kField_m_ServerStatus = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1EA6E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE1EAB80u;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xE1EAE10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE1EAE60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_ResetInProgressInfo = 0xE1EAF50u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE1EAFA0u;
    static constexpr ::std::uintptr_t kRva_SyncPhaseRound = 0xE1EB640u;
    static constexpr ::std::uintptr_t kRva_SyncOneMaster = 0xE1EBA80u;
    static constexpr ::std::uintptr_t kRva_SyncMasterBattlePairs = 0xE1EBD20u;
    static constexpr ::std::uintptr_t kRva_SyncRoundSettle = 0xE1EC2A0u;
    static constexpr ::std::uintptr_t kRva_SyncGameSettle = 0xE1ED6D0u;
    static constexpr ::std::uintptr_t kRva_SyncOnServerStatusChanged = 0xE1ED9E0u;
    static constexpr ::std::uintptr_t kRva_SyncParamUpdate = 0xE1EDA40u;
    static constexpr ::std::uintptr_t kRva_SyncParamRemove = 0xE1EDB10u;
    static constexpr ::std::uintptr_t kRva_SyncTrialAvatars = 0xE1EB900u;
    static constexpr ::std::uintptr_t kRva_GetGameTrialAvatars = 0xE1EDBE0u;
    static constexpr ::std::uintptr_t kRva_GetGameMonsterLevel = 0xE1EE1E0u;
    static constexpr ::std::uintptr_t kRva_IsServerStatusPostBattle = 0xE1E9EE0u;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xE1EE560u;
    static constexpr ::std::uintptr_t kRva_get_IsInProgress = 0xE1EE5B0u;
    static constexpr ::std::uintptr_t kRva_get_AreaName = 0xE1EE630u;
    static constexpr ::std::uintptr_t kRva_get_AreaType = 0xE1EE710u;
    static constexpr ::std::uintptr_t kRva_get_Difficulty = 0xE1EB8C0u;
    static constexpr ::std::uintptr_t kRva_get_GameCount = 0xE1EE7B0u;
    static constexpr ::std::uintptr_t kRva_get_ServerStatus = 0xE1EE7F0u;
    static constexpr ::std::uintptr_t kRva_get_PhaseRoundInfo = 0xE1E0D80u;
    static constexpr ::std::uintptr_t kRva_get_CurBattleZoneInfo = 0xE1EA630u;
    static constexpr ::std::uintptr_t kRva_get_BroadcastInfo = 0xE1EE840u;
    static constexpr ::std::uintptr_t kRva_get_MasterBattleInfo = 0xE1EE880u;
    static constexpr ::std::uintptr_t kRva_get_MasterTalkInfo = 0xE1EE8C0u;
    static constexpr ::std::uintptr_t kRva_get_HouguInfo = 0xE1EE900u;
    static constexpr ::std::uintptr_t kRva_get_ReijuInfo = 0xE1EE940u;
    static constexpr ::std::uintptr_t kRva_get_BuffTraitInfo = 0xE1DF010u;
    static constexpr ::std::uintptr_t kRva_get_ShopInfo = 0xE1EE980u;
    static constexpr ::std::uintptr_t kRva_get_LastRoundSettleInfo = 0xE1EE9C0u;
    static constexpr ::std::uintptr_t kRva_get_LastGameSettleInfo = 0xE1EEA00u;
    static constexpr ::std::uintptr_t kRva_get_ParameterInfo = 0xE1EEA40u;
    static constexpr ::std::uintptr_t kRva_get_u_AreaRow = 0xE1EE180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateGameData_TypeDefinitionIndex = 66664u;
#pragma pack(push, 1)
class FateGameData : public ::Il2CppObject {
public:
    ::RPG::Client::FateGameGameSettleInfo* m_LastGameSettleInfo; // 0x10
    ::RPG::Client::FateGameBroadcastInfo* m_BroadcastInfo; // 0x18
    ::RPG::Client::FateShopInfo* m_ShopInfo; // 0x20
    ::RPG::Client::FateGameRoundSettleInfo* m_LastRoundSettleInfo; // 0x28
    ::RPG::Client::FateBuffTraitInfo* m_BuffTraitInfo; // 0x30
    ::RPG::Client::FateGamePhaseRoundInfo* m_PhaseRoundInfo; // 0x38
    ::RPG::Client::FateGameMasterTalkInfo* m_MasterTalkInfo; // 0x40
    ::RPG::Client::FateHouguInfo* m_HouguInfo; // 0x48
    ::RPG::Client::FateGameBattleZoneInfo* m_CurBattleZoneInfo; // 0x50
    ::RPG::Client::FateGameMasterBattleInfo* m_MasterBattleInfo; // 0x58
    ::RPG::Client::FateReijuInfo* m_ReijuInfo; // 0x60
    ::Il2CppList<::System::UInt32>* m_GameTrialAvatarIDs; // 0x68
    ::IKCOHFPIHIA* m_ParameterInfo; // 0x70
    ::System::UInt32 m_Difficulty; // 0x78
    ::System::UInt32 m_GameCount; // 0x7C
    ::System::UInt32 m_AreaID; // 0x80
    ::EMFDLPNOGOH m_ServerStatus; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1EA6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE1EAB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xE1EAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE1EAE60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_ResetInProgressInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetInProgressInfo { static constexpr ::std::uintptr_t rva = 0xE1EAF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetInProgressInfo"; using Fn = Fn_ResetInProgressInfo; };
    ::System::Void ResetInProgressInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_RESETINPROGRESSINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_RESETINPROGRESSINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::BFBCEOICLAB*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE1EAFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::BFBCEOICLAB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFBCEOICLAB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncPhaseRound = ::System::Void (*)(void*, ::KCLHMJHIDOB*, const ::MethodInfo*);
    struct Hook_SyncPhaseRound { static constexpr ::std::uintptr_t rva = 0xE1EB640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncPhaseRound"; using Fn = Fn_SyncPhaseRound; };
    ::System::Void SyncPhaseRound(::KCLHMJHIDOB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_SYNCPHASEROUND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCLHMJHIDOB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_SYNCPHASEROUND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncOneMaster = ::System::Void (*)(void*, ::GKJEMHKOMJC*, const ::MethodInfo*);
    struct Hook_SyncOneMaster { static constexpr ::std::uintptr_t rva = 0xE1EBA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncOneMaster"; using Fn = Fn_SyncOneMaster; };
    ::System::Void SyncOneMaster(::GKJEMHKOMJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_SYNCONEMASTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKJEMHKOMJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_SYNCONEMASTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncMasterBattlePairs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncMasterBattlePairs { static constexpr ::std::uintptr_t rva = 0xE1EBD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMasterBattlePairs"; using Fn = Fn_SyncMasterBattlePairs; };
    ::System::Void SyncMasterBattlePairs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_SYNCMASTERBATTLEPAIRS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_SYNCMASTERBATTLEPAIRS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncRoundSettle = ::System::Void (*)(void*, ::OPPNDJOCBEA*, const ::MethodInfo*);
    struct Hook_SyncRoundSettle { static constexpr ::std::uintptr_t rva = 0xE1EC2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRoundSettle"; using Fn = Fn_SyncRoundSettle; };
    ::System::Void SyncRoundSettle(::OPPNDJOCBEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_SYNCROUNDSETTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OPPNDJOCBEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_SYNCROUNDSETTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncGameSettle = ::System::Void (*)(void*, ::HLECBNECIJA*, const ::MethodInfo*);
    struct Hook_SyncGameSettle { static constexpr ::std::uintptr_t rva = 0xE1ED6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncGameSettle"; using Fn = Fn_SyncGameSettle; };
    ::System::Void SyncGameSettle(::HLECBNECIJA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_SYNCGAMESETTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HLECBNECIJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_SYNCGAMESETTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncOnServerStatusChanged = ::System::Void (*)(void*, ::EMFDLPNOGOH, const ::MethodInfo*);
    struct Hook_SyncOnServerStatusChanged { static constexpr ::std::uintptr_t rva = 0xE1ED9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncOnServerStatusChanged"; using Fn = Fn_SyncOnServerStatusChanged; };
    ::System::Void SyncOnServerStatusChanged(::EMFDLPNOGOH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_SYNCONSERVERSTATUSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EMFDLPNOGOH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_SYNCONSERVERSTATUSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncParamUpdate = ::System::Void (*)(void*, ::BGNIMFMFKLH*, const ::MethodInfo*);
    struct Hook_SyncParamUpdate { static constexpr ::std::uintptr_t rva = 0xE1EDA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncParamUpdate"; using Fn = Fn_SyncParamUpdate; };
    ::System::Void SyncParamUpdate(::BGNIMFMFKLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_SYNCPARAMUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGNIMFMFKLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_SYNCPARAMUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncParamRemove = ::System::Void (*)(void*, ::FJKMGCKMNNA*, const ::MethodInfo*);
    struct Hook_SyncParamRemove { static constexpr ::std::uintptr_t rva = 0xE1EDB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncParamRemove"; using Fn = Fn_SyncParamRemove; };
    ::System::Void SyncParamRemove(::FJKMGCKMNNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_SYNCPARAMREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJKMGCKMNNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_SYNCPARAMREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncTrialAvatars = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncTrialAvatars { static constexpr ::std::uintptr_t rva = 0xE1EB900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncTrialAvatars"; using Fn = Fn_SyncTrialAvatars; };
    ::System::Void SyncTrialAvatars(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_SYNCTRIALAVATARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_SYNCTRIALAVATARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGameTrialAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGameTrialAvatars { static constexpr ::std::uintptr_t rva = 0xE1EDBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameTrialAvatars"; using Fn = Fn_GetGameTrialAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetGameTrialAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_GETGAMETRIALAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_GETGAMETRIALAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGameMonsterLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetGameMonsterLevel { static constexpr ::std::uintptr_t rva = 0xE1EE1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameMonsterLevel"; using Fn = Fn_GetGameMonsterLevel; };
    ::System::UInt32 GetGameMonsterLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_GETGAMEMONSTERLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_GETGAMEMONSTERLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsServerStatusPostBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsServerStatusPostBattle { static constexpr ::std::uintptr_t rva = 0xE1E9EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsServerStatusPostBattle"; using Fn = Fn_IsServerStatusPostBattle; };
    ::System::Boolean IsServerStatusPostBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_ISSERVERSTATUSPOSTBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_ISSERVERSTATUSPOSTBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xE1EE560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::UInt32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInProgress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInProgress { static constexpr ::std::uintptr_t rva = 0xE1EE5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInProgress"; using Fn = Fn_get_IsInProgress; };
    ::System::Boolean get_IsInProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_GET_ISINPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_GET_ISINPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaName { static constexpr ::std::uintptr_t rva = 0xE1EE630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaName"; using Fn = Fn_get_AreaName; };
    ::RPG::Client::TextID get_AreaName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_GET_AREANAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_GET_AREANAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaType = ::RPG::GameCore::FateAreaType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaType { static constexpr ::std::uintptr_t rva = 0xE1EE710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaType"; using Fn = Fn_get_AreaType; };
    ::RPG::GameCore::FateAreaType get_AreaType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_GET_AREATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateAreaType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_GET_AREATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Difficulty = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Difficulty { static constexpr ::std::uintptr_t rva = 0xE1EB8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Difficulty"; using Fn = Fn_get_Difficulty; };
    ::System::UInt32 get_Difficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_GET_DIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_GET_DIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameCount { static constexpr ::std::uintptr_t rva = 0xE1EE7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameCount"; using Fn = Fn_get_GameCount; };
    ::System::UInt32 get_GameCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_GET_GAMECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_GET_GAMECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ServerStatus = ::EMFDLPNOGOH (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServerStatus { static constexpr ::std::uintptr_t rva = 0xE1EE7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServerStatus"; using Fn = Fn_get_ServerStatus; };
    ::EMFDLPNOGOH get_ServerStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_GET_SERVERSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EMFDLPNOGOH (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_GET_SERVERSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PhaseRoundInfo = ::RPG::Client::FateGamePhaseRoundInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseRoundInfo { static constexpr ::std::uintptr_t rva = 0xE1E0D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseRoundInfo"; using Fn = Fn_get_PhaseRoundInfo; };
    ::RPG::Client::FateGamePhaseRoundInfo* get_PhaseRoundInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_GET_PHASEROUNDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateGamePhaseRoundInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_GET_PHASEROUNDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurBattleZoneInfo = ::RPG::Client::FateGameBattleZoneInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurBattleZoneInfo { static constexpr ::std::uintptr_t rva = 0xE1EA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurBattleZoneInfo"; using Fn = Fn_get_CurBattleZoneInfo; };
    ::RPG::Client::FateGameBattleZoneInfo* get_CurBattleZoneInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_GET_CURBATTLEZONEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateGameBattleZoneInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_GET_CURBATTLEZONEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BroadcastInfo = ::RPG::Client::FateGameBroadcastInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BroadcastInfo { static constexpr ::std::uintptr_t rva = 0xE1EE840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BroadcastInfo"; using Fn = Fn_get_BroadcastInfo; };
    ::RPG::Client::FateGameBroadcastInfo* get_BroadcastInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_GET_BROADCASTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateGameBroadcastInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_GET_BROADCASTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MasterBattleInfo = ::RPG::Client::FateGameMasterBattleInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterBattleInfo { static constexpr ::std::uintptr_t rva = 0xE1EE880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterBattleInfo"; using Fn = Fn_get_MasterBattleInfo; };
    ::RPG::Client::FateGameMasterBattleInfo* get_MasterBattleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_GET_MASTERBATTLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateGameMasterBattleInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_GET_MASTERBATTLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MasterTalkInfo = ::RPG::Client::FateGameMasterTalkInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterTalkInfo { static constexpr ::std::uintptr_t rva = 0xE1EE8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterTalkInfo"; using Fn = Fn_get_MasterTalkInfo; };
    ::RPG::Client::FateGameMasterTalkInfo* get_MasterTalkInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_GET_MASTERTALKINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateGameMasterTalkInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_GET_MASTERTALKINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HouguInfo = ::RPG::Client::FateHouguInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguInfo { static constexpr ::std::uintptr_t rva = 0xE1EE900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguInfo"; using Fn = Fn_get_HouguInfo; };
    ::RPG::Client::FateHouguInfo* get_HouguInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_GET_HOUGUINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateHouguInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_GET_HOUGUINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReijuInfo = ::RPG::Client::FateReijuInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReijuInfo { static constexpr ::std::uintptr_t rva = 0xE1EE940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReijuInfo"; using Fn = Fn_get_ReijuInfo; };
    ::RPG::Client::FateReijuInfo* get_ReijuInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_GET_REIJUINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateReijuInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_GET_REIJUINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffTraitInfo = ::RPG::Client::FateBuffTraitInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffTraitInfo { static constexpr ::std::uintptr_t rva = 0xE1DF010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffTraitInfo"; using Fn = Fn_get_BuffTraitInfo; };
    ::RPG::Client::FateBuffTraitInfo* get_BuffTraitInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_GET_BUFFTRAITINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateBuffTraitInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_GET_BUFFTRAITINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShopInfo = ::RPG::Client::FateShopInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopInfo { static constexpr ::std::uintptr_t rva = 0xE1EE980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShopInfo"; using Fn = Fn_get_ShopInfo; };
    ::RPG::Client::FateShopInfo* get_ShopInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_GET_SHOPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateShopInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_GET_SHOPINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastRoundSettleInfo = ::RPG::Client::FateGameRoundSettleInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastRoundSettleInfo { static constexpr ::std::uintptr_t rva = 0xE1EE9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastRoundSettleInfo"; using Fn = Fn_get_LastRoundSettleInfo; };
    ::RPG::Client::FateGameRoundSettleInfo* get_LastRoundSettleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_GET_LASTROUNDSETTLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateGameRoundSettleInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_GET_LASTROUNDSETTLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastGameSettleInfo = ::RPG::Client::FateGameGameSettleInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastGameSettleInfo { static constexpr ::std::uintptr_t rva = 0xE1EEA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastGameSettleInfo"; using Fn = Fn_get_LastGameSettleInfo; };
    ::RPG::Client::FateGameGameSettleInfo* get_LastGameSettleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_GET_LASTGAMESETTLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateGameGameSettleInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_GET_LASTGAMESETTLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParameterInfo = ::IKCOHFPIHIA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParameterInfo { static constexpr ::std::uintptr_t rva = 0xE1EEA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParameterInfo"; using Fn = Fn_get_ParameterInfo; };
    ::IKCOHFPIHIA* get_ParameterInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_GET_PARAMETERINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKCOHFPIHIA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_GET_PARAMETERINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_AreaRow = ::IHENDFLIFNJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_AreaRow { static constexpr ::std::uintptr_t rva = 0xE1EE180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__AreaRow"; using Fn = Fn_get_u_AreaRow; };
    ::IHENDFLIFNJ* get_u_AreaRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATEGAMEDATA_GET_AREAROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IHENDFLIFNJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATEGAMEDATA_GET_AREAROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateGameData) == 0x88, "FateGameData size mismatch");
static_assert(offsetof(FateGameData, m_LastGameSettleInfo) == 0x10, "FateGameData.m_LastGameSettleInfo offset mismatch");
static_assert(offsetof(FateGameData, m_BroadcastInfo) == 0x18, "FateGameData.m_BroadcastInfo offset mismatch");
static_assert(offsetof(FateGameData, m_ShopInfo) == 0x20, "FateGameData.m_ShopInfo offset mismatch");
static_assert(offsetof(FateGameData, m_LastRoundSettleInfo) == 0x28, "FateGameData.m_LastRoundSettleInfo offset mismatch");
static_assert(offsetof(FateGameData, m_BuffTraitInfo) == 0x30, "FateGameData.m_BuffTraitInfo offset mismatch");
static_assert(offsetof(FateGameData, m_PhaseRoundInfo) == 0x38, "FateGameData.m_PhaseRoundInfo offset mismatch");
static_assert(offsetof(FateGameData, m_MasterTalkInfo) == 0x40, "FateGameData.m_MasterTalkInfo offset mismatch");
static_assert(offsetof(FateGameData, m_HouguInfo) == 0x48, "FateGameData.m_HouguInfo offset mismatch");
static_assert(offsetof(FateGameData, m_CurBattleZoneInfo) == 0x50, "FateGameData.m_CurBattleZoneInfo offset mismatch");
static_assert(offsetof(FateGameData, m_MasterBattleInfo) == 0x58, "FateGameData.m_MasterBattleInfo offset mismatch");
static_assert(offsetof(FateGameData, m_ReijuInfo) == 0x60, "FateGameData.m_ReijuInfo offset mismatch");
static_assert(offsetof(FateGameData, m_GameTrialAvatarIDs) == 0x68, "FateGameData.m_GameTrialAvatarIDs offset mismatch");
static_assert(offsetof(FateGameData, m_ParameterInfo) == 0x70, "FateGameData.m_ParameterInfo offset mismatch");
static_assert(offsetof(FateGameData, m_Difficulty) == 0x78, "FateGameData.m_Difficulty offset mismatch");
static_assert(offsetof(FateGameData, m_GameCount) == 0x7C, "FateGameData.m_GameCount offset mismatch");
static_assert(offsetof(FateGameData, m_AreaID) == 0x80, "FateGameData.m_AreaID offset mismatch");
static_assert(offsetof(FateGameData, m_ServerStatus) == 0x84, "FateGameData.m_ServerStatus offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
