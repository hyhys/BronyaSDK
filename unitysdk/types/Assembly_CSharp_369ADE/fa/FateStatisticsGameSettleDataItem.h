#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateAreaType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro__LiteralDate.h"

#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xE2E02C0)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNC_OFFSET UNITYSDK_OFFSET(0xE2E02D0)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GETRANKNUMIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xE2E2C10)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GENERATEDEFAULTBUFFSLOTID_OFFSET UNITYSDK_OFFSET(0xE2E03C0)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCAREA_OFFSET UNITYSDK_OFFSET(0xE2E0640)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCHOUGU_OFFSET UNITYSDK_OFFSET(0xE2E0790)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCREIJU_OFFSET UNITYSDK_OFFSET(0xE2E0CD0)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCBUFF_OFFSET UNITYSDK_OFFSET(0xE2E1210)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCTRAIT_OFFSET UNITYSDK_OFFSET(0xE2E1940)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCTEAM_OFFSET UNITYSDK_OFFSET(0xE2E1F20)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCMASTERINFO_OFFSET UNITYSDK_OFFSET(0xE2E23C0)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCPHASEROUNDINFO_OFFSET UNITYSDK_OFFSET(0xE2E2A50)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCDATETIMEINFO_OFFSET UNITYSDK_OFFSET(0xE2E2AB0)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GETPHASEROUNDSTR_OFFSET UNITYSDK_OFFSET(0xE2E3090)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GETDATETIMESTR_OFFSET UNITYSDK_OFFSET(0xE2E33C0)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_AREANAME_OFFSET UNITYSDK_OFFSET(0xE2E3410)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_AREATYPE_OFFSET UNITYSDK_OFFSET(0xE2E3470)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0xE2E34B0)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_HOUGULIST_OFFSET UNITYSDK_OFFSET(0xE2E34F0)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_REIJULIST_OFFSET UNITYSDK_OFFSET(0xE2E3530)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_BUFFSLOTLIST_OFFSET UNITYSDK_OFFSET(0xE2E3570)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_TRAITLIST_OFFSET UNITYSDK_OFFSET(0xE2E35B0)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_TEAMAVATARLIST_OFFSET UNITYSDK_OFFSET(0xE2E35F0)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_MASTERINFOBYRANK_OFFSET UNITYSDK_OFFSET(0xE2E3630)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_PLAYERRANK_OFFSET UNITYSDK_OFFSET(0xE2E3670)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_PHASEROUNDSTR_OFFSET UNITYSDK_OFFSET(0xE2E36B0)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_DATETIMESTR_OFFSET UNITYSDK_OFFSET(0xE2E3700)
#define RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GETPHASEROUNDSTR_B_13_0_OFFSET UNITYSDK_OFFSET(0xE2E3770)

namespace RPG::Client {
namespace offsets {
struct FateStatisticsGameSettleDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66762u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffSlotList = 0x10u;
    static constexpr ::std::size_t kField_m_TeamAvatarList = 0x18u;
    static constexpr ::std::size_t kField_m_HouguList = 0x20u;
    static constexpr ::std::size_t kField_m_MasterInfoByRank = 0x28u;
    static constexpr ::std::size_t kField_m_ReijuList = 0x30u;
    static constexpr ::std::size_t kField_m_TraitList = 0x38u;
    static constexpr ::std::size_t kField_m_RoundIndex = 0x40u;
    static constexpr ::std::size_t kField_m_PlayerRank = 0x44u;
    static constexpr ::std::size_t kField_m_AreaName = 0x48u;
    static constexpr ::std::size_t kField_m_DateTime = 0x58u;
    static constexpr ::std::size_t kField_m_AreaType = 0x68u;
    static constexpr ::std::size_t kField_m_DefaultBuffSlotID = 0x6Cu;
    static constexpr ::std::size_t kField_m_PhaseID = 0x70u;
    static constexpr ::std::size_t kField_m_Difficulty = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2E02C0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE2E02D0u;
    static constexpr ::std::uintptr_t kRva_GetRankNumImagePath = 0xE2E2C10u;
    static constexpr ::std::uintptr_t kRva_m_GenerateDefaultBuffSlotID = 0xE2E03C0u;
    static constexpr ::std::uintptr_t kRva_m_SyncArea = 0xE2E0640u;
    static constexpr ::std::uintptr_t kRva_m_SyncHougu = 0xE2E0790u;
    static constexpr ::std::uintptr_t kRva_m_SyncReiju = 0xE2E0CD0u;
    static constexpr ::std::uintptr_t kRva_m_SyncBuff = 0xE2E1210u;
    static constexpr ::std::uintptr_t kRva_m_SyncTrait = 0xE2E1940u;
    static constexpr ::std::uintptr_t kRva_m_SyncTeam = 0xE2E1F20u;
    static constexpr ::std::uintptr_t kRva_m_SyncMasterInfo = 0xE2E23C0u;
    static constexpr ::std::uintptr_t kRva_m_SyncPhaseRoundInfo = 0xE2E2A50u;
    static constexpr ::std::uintptr_t kRva_m_SyncDateTimeInfo = 0xE2E2AB0u;
    static constexpr ::std::uintptr_t kRva_m_GetPhaseRoundStr = 0xE2E3090u;
    static constexpr ::std::uintptr_t kRva_m_GetDateTimeStr = 0xE2E33C0u;
    static constexpr ::std::uintptr_t kRva_get_AreaName = 0xE2E3410u;
    static constexpr ::std::uintptr_t kRva_get_AreaType = 0xE2E3470u;
    static constexpr ::std::uintptr_t kRva_get_Difficulty = 0xE2E34B0u;
    static constexpr ::std::uintptr_t kRva_get_HouguList = 0xE2E34F0u;
    static constexpr ::std::uintptr_t kRva_get_ReijuList = 0xE2E3530u;
    static constexpr ::std::uintptr_t kRva_get_BuffSlotList = 0xE2E3570u;
    static constexpr ::std::uintptr_t kRva_get_TraitList = 0xE2E35B0u;
    static constexpr ::std::uintptr_t kRva_get_TeamAvatarList = 0xE2E35F0u;
    static constexpr ::std::uintptr_t kRva_get_MasterInfoByRank = 0xE2E3630u;
    static constexpr ::std::uintptr_t kRva_get_PlayerRank = 0xE2E3670u;
    static constexpr ::std::uintptr_t kRva_get_PhaseRoundStr = 0xE2E36B0u;
    static constexpr ::std::uintptr_t kRva_get_DateTimeStr = 0xE2E3700u;
    static constexpr ::std::uintptr_t kRva_u_u_GetPhaseRoundStr_b_u_13_0 = 0xE2E3770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateStatisticsGameSettleDataItem_TypeDefinitionIndex = 66762u;
#pragma pack(push, 1)
class FateStatisticsGameSettleDataItem : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::FateStatisticsGameSettleDataItem__u_u_c_u_DisplayClass7_0;
    ::Il2CppList<::RPG::Client::FateBuffSlotData*>* m_BuffSlotList; // 0x10
    ::Il2CppList<::RPG::Client::FateStatisticsAvatarDataItem*>* m_TeamAvatarList; // 0x18
    ::Il2CppList<::RPG::Client::FateHouguDataItem*>* m_HouguList; // 0x20
    ::Il2CppList<::RPG::Client::FateStatisticsMasterInfoItem*>* m_MasterInfoByRank; // 0x28
    ::Il2CppList<::RPG::Client::FateReijuDataItem*>* m_ReijuList; // 0x30
    ::Il2CppList<::RPG::Client::FateTraitData*>* m_TraitList; // 0x38
    ::System::UInt32 m_RoundIndex; // 0x40
    ::System::UInt32 m_PlayerRank; // 0x44
    ::RPG::Client::TextID m_AreaName; // 0x48
    ::RPG::Client::DateTimePro__LiteralDate m_DateTime; // 0x58
    ::RPG::GameCore::FateAreaType m_AreaType; // 0x68
    ::System::UInt32 m_DefaultBuffSlotID; // 0x6C
    ::System::UInt32 m_PhaseID; // 0x70
    ::System::UInt32 m_Difficulty; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2E02C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::HJFCEEBAGMF*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE2E02D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::HJFCEEBAGMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJFCEEBAGMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRankNumImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRankNumImagePath { static constexpr ::std::uintptr_t rva = 0xE2E2C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankNumImagePath"; using Fn = Fn_GetRankNumImagePath; };
    ::System::String* GetRankNumImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GETRANKNUMIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GETRANKNUMIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateDefaultBuffSlotID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GenerateDefaultBuffSlotID { static constexpr ::std::uintptr_t rva = 0xE2E03C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateDefaultBuffSlotID"; using Fn = Fn_m_GenerateDefaultBuffSlotID; };
    ::System::Void m_GenerateDefaultBuffSlotID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GENERATEDEFAULTBUFFSLOTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GENERATEDEFAULTBUFFSLOTID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncArea = ::System::Void (*)(void*, ::HJFCEEBAGMF*, const ::MethodInfo*);
    struct Hook_m_SyncArea { static constexpr ::std::uintptr_t rva = 0xE2E0640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncArea"; using Fn = Fn_m_SyncArea; };
    ::System::Void m_SyncArea(::HJFCEEBAGMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJFCEEBAGMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncHougu = ::System::Void (*)(void*, ::HJFCEEBAGMF*, const ::MethodInfo*);
    struct Hook_m_SyncHougu { static constexpr ::std::uintptr_t rva = 0xE2E0790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncHougu"; using Fn = Fn_m_SyncHougu; };
    ::System::Void m_SyncHougu(::HJFCEEBAGMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCHOUGU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJFCEEBAGMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCHOUGU_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncReiju = ::System::Void (*)(void*, ::HJFCEEBAGMF*, const ::MethodInfo*);
    struct Hook_m_SyncReiju { static constexpr ::std::uintptr_t rva = 0xE2E0CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncReiju"; using Fn = Fn_m_SyncReiju; };
    ::System::Void m_SyncReiju(::HJFCEEBAGMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCREIJU_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJFCEEBAGMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCREIJU_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncBuff = ::System::Void (*)(void*, ::HJFCEEBAGMF*, const ::MethodInfo*);
    struct Hook_m_SyncBuff { static constexpr ::std::uintptr_t rva = 0xE2E1210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncBuff"; using Fn = Fn_m_SyncBuff; };
    ::System::Void m_SyncBuff(::HJFCEEBAGMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJFCEEBAGMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncTrait = ::System::Void (*)(void*, ::HJFCEEBAGMF*, const ::MethodInfo*);
    struct Hook_m_SyncTrait { static constexpr ::std::uintptr_t rva = 0xE2E1940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncTrait"; using Fn = Fn_m_SyncTrait; };
    ::System::Void m_SyncTrait(::HJFCEEBAGMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCTRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJFCEEBAGMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCTRAIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncTeam = ::System::Void (*)(void*, ::HJFCEEBAGMF*, const ::MethodInfo*);
    struct Hook_m_SyncTeam { static constexpr ::std::uintptr_t rva = 0xE2E1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncTeam"; using Fn = Fn_m_SyncTeam; };
    ::System::Void m_SyncTeam(::HJFCEEBAGMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJFCEEBAGMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncMasterInfo = ::System::Void (*)(void*, ::HJFCEEBAGMF*, const ::MethodInfo*);
    struct Hook_m_SyncMasterInfo { static constexpr ::std::uintptr_t rva = 0xE2E23C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncMasterInfo"; using Fn = Fn_m_SyncMasterInfo; };
    ::System::Void m_SyncMasterInfo(::HJFCEEBAGMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCMASTERINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJFCEEBAGMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCMASTERINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncPhaseRoundInfo = ::System::Void (*)(void*, ::HJFCEEBAGMF*, const ::MethodInfo*);
    struct Hook_m_SyncPhaseRoundInfo { static constexpr ::std::uintptr_t rva = 0xE2E2A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncPhaseRoundInfo"; using Fn = Fn_m_SyncPhaseRoundInfo; };
    ::System::Void m_SyncPhaseRoundInfo(::HJFCEEBAGMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCPHASEROUNDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJFCEEBAGMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCPHASEROUNDINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncDateTimeInfo = ::System::Void (*)(void*, ::HJFCEEBAGMF*, const ::MethodInfo*);
    struct Hook_m_SyncDateTimeInfo { static constexpr ::std::uintptr_t rva = 0xE2E2AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncDateTimeInfo"; using Fn = Fn_m_SyncDateTimeInfo; };
    ::System::Void m_SyncDateTimeInfo(::HJFCEEBAGMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCDATETIMEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HJFCEEBAGMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_SYNCDATETIMEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPhaseRoundStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPhaseRoundStr { static constexpr ::std::uintptr_t rva = 0xE2E3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPhaseRoundStr"; using Fn = Fn_m_GetPhaseRoundStr; };
    ::System::String* m_GetPhaseRoundStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GETPHASEROUNDSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GETPHASEROUNDSTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDateTimeStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDateTimeStr { static constexpr ::std::uintptr_t rva = 0xE2E33C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDateTimeStr"; using Fn = Fn_m_GetDateTimeStr; };
    ::System::String* m_GetDateTimeStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GETDATETIMESTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GETDATETIMESTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaName { static constexpr ::std::uintptr_t rva = 0xE2E3410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaName"; using Fn = Fn_get_AreaName; };
    ::RPG::Client::TextID get_AreaName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_AREANAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_AREANAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaType = ::RPG::GameCore::FateAreaType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaType { static constexpr ::std::uintptr_t rva = 0xE2E3470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaType"; using Fn = Fn_get_AreaType; };
    ::RPG::GameCore::FateAreaType get_AreaType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_AREATYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateAreaType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_AREATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Difficulty = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Difficulty { static constexpr ::std::uintptr_t rva = 0xE2E34B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Difficulty"; using Fn = Fn_get_Difficulty; };
    ::System::UInt32 get_Difficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_DIFFICULTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_DIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HouguList = ::Il2CppList<::RPG::Client::FateHouguDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguList { static constexpr ::std::uintptr_t rva = 0xE2E34F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguList"; using Fn = Fn_get_HouguList; };
    ::Il2CppList<::RPG::Client::FateHouguDataItem*>* get_HouguList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_HOUGULIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateHouguDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_HOUGULIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReijuList = ::Il2CppList<::RPG::Client::FateReijuDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReijuList { static constexpr ::std::uintptr_t rva = 0xE2E3530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReijuList"; using Fn = Fn_get_ReijuList; };
    ::Il2CppList<::RPG::Client::FateReijuDataItem*>* get_ReijuList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_REIJULIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateReijuDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_REIJULIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffSlotList = ::Il2CppList<::RPG::Client::FateBuffSlotData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffSlotList { static constexpr ::std::uintptr_t rva = 0xE2E3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffSlotList"; using Fn = Fn_get_BuffSlotList; };
    ::Il2CppList<::RPG::Client::FateBuffSlotData*>* get_BuffSlotList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_BUFFSLOTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateBuffSlotData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_BUFFSLOTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitList = ::Il2CppList<::RPG::Client::FateTraitData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitList { static constexpr ::std::uintptr_t rva = 0xE2E35B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitList"; using Fn = Fn_get_TraitList; };
    ::Il2CppList<::RPG::Client::FateTraitData*>* get_TraitList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_TRAITLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateTraitData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_TRAITLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamAvatarList = ::Il2CppList<::RPG::Client::FateStatisticsAvatarDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamAvatarList { static constexpr ::std::uintptr_t rva = 0xE2E35F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamAvatarList"; using Fn = Fn_get_TeamAvatarList; };
    ::Il2CppList<::RPG::Client::FateStatisticsAvatarDataItem*>* get_TeamAvatarList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_TEAMAVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateStatisticsAvatarDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_TEAMAVATARLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MasterInfoByRank = ::Il2CppList<::RPG::Client::FateStatisticsMasterInfoItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterInfoByRank { static constexpr ::std::uintptr_t rva = 0xE2E3630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterInfoByRank"; using Fn = Fn_get_MasterInfoByRank; };
    ::Il2CppList<::RPG::Client::FateStatisticsMasterInfoItem*>* get_MasterInfoByRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_MASTERINFOBYRANK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateStatisticsMasterInfoItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_MASTERINFOBYRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerRank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerRank { static constexpr ::std::uintptr_t rva = 0xE2E3670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerRank"; using Fn = Fn_get_PlayerRank; };
    ::System::UInt32 get_PlayerRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_PLAYERRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_PLAYERRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PhaseRoundStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseRoundStr { static constexpr ::std::uintptr_t rva = 0xE2E36B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseRoundStr"; using Fn = Fn_get_PhaseRoundStr; };
    ::System::String* get_PhaseRoundStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_PHASEROUNDSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_PHASEROUNDSTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DateTimeStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DateTimeStr { static constexpr ::std::uintptr_t rva = 0xE2E3700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DateTimeStr"; using Fn = Fn_get_DateTimeStr; };
    ::System::String* get_DateTimeStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_DATETIMESTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GET_DATETIMESTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetPhaseRoundStr_b_u_13_0 = ::System::Boolean (*)(void*, ::RPG::Client::FateRoundInfoItem*, const ::MethodInfo*);
    struct Hook_u_u_GetPhaseRoundStr_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xE2E3770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetPhaseRoundStr>b__13_0"; using Fn = Fn_u_u_GetPhaseRoundStr_b_u_13_0; };
    ::System::Boolean u_u_GetPhaseRoundStr_b_u_13_0(::RPG::Client::FateRoundInfoItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GETPHASEROUNDSTR_B_13_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateRoundInfoItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATESTATISTICSGAMESETTLEDATAITEM_GETPHASEROUNDSTR_B_13_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateStatisticsGameSettleDataItem) == 0x78, "FateStatisticsGameSettleDataItem size mismatch");
static_assert(offsetof(FateStatisticsGameSettleDataItem, m_BuffSlotList) == 0x10, "FateStatisticsGameSettleDataItem.m_BuffSlotList offset mismatch");
static_assert(offsetof(FateStatisticsGameSettleDataItem, m_TeamAvatarList) == 0x18, "FateStatisticsGameSettleDataItem.m_TeamAvatarList offset mismatch");
static_assert(offsetof(FateStatisticsGameSettleDataItem, m_HouguList) == 0x20, "FateStatisticsGameSettleDataItem.m_HouguList offset mismatch");
static_assert(offsetof(FateStatisticsGameSettleDataItem, m_MasterInfoByRank) == 0x28, "FateStatisticsGameSettleDataItem.m_MasterInfoByRank offset mismatch");
static_assert(offsetof(FateStatisticsGameSettleDataItem, m_ReijuList) == 0x30, "FateStatisticsGameSettleDataItem.m_ReijuList offset mismatch");
static_assert(offsetof(FateStatisticsGameSettleDataItem, m_TraitList) == 0x38, "FateStatisticsGameSettleDataItem.m_TraitList offset mismatch");
static_assert(offsetof(FateStatisticsGameSettleDataItem, m_RoundIndex) == 0x40, "FateStatisticsGameSettleDataItem.m_RoundIndex offset mismatch");
static_assert(offsetof(FateStatisticsGameSettleDataItem, m_PlayerRank) == 0x44, "FateStatisticsGameSettleDataItem.m_PlayerRank offset mismatch");
static_assert(offsetof(FateStatisticsGameSettleDataItem, m_AreaName) == 0x48, "FateStatisticsGameSettleDataItem.m_AreaName offset mismatch");
static_assert(offsetof(FateStatisticsGameSettleDataItem, m_DateTime) == 0x58, "FateStatisticsGameSettleDataItem.m_DateTime offset mismatch");
static_assert(offsetof(FateStatisticsGameSettleDataItem, m_AreaType) == 0x68, "FateStatisticsGameSettleDataItem.m_AreaType offset mismatch");
static_assert(offsetof(FateStatisticsGameSettleDataItem, m_DefaultBuffSlotID) == 0x6C, "FateStatisticsGameSettleDataItem.m_DefaultBuffSlotID offset mismatch");
static_assert(offsetof(FateStatisticsGameSettleDataItem, m_PhaseID) == 0x70, "FateStatisticsGameSettleDataItem.m_PhaseID offset mismatch");
static_assert(offsetof(FateStatisticsGameSettleDataItem, m_Difficulty) == 0x74, "FateStatisticsGameSettleDataItem.m_Difficulty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
