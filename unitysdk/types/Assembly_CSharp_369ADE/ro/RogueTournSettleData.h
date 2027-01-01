#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/MongoObjectId.h"

#define RPG_CLIENT_ROGUETOURNSETTLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF4667D0)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GETROGUEBUFFINFO_OFFSET UNITYSDK_OFFSET(0xF466AD0)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GETROGUEMIRACLEINFO_OFFSET UNITYSDK_OFFSET(0xF466C70)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GETROGUETOURNHEXINFO_OFFSET UNITYSDK_OFFSET(0xF466E10)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GETROGUEFORMULAINFO_OFFSET UNITYSDK_OFFSET(0xF466F10)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GETROGUEKEYWORDINFO_OFFSET UNITYSDK_OFFSET(0xF4670B0)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GETROGUETOURNTITANBLESSINFO_OFFSET UNITYSDK_OFFSET(0xF467250)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GETROGUETOURNPERSONASTYLEINFO_OFFSET UNITYSDK_OFFSET(0xF467350)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GETROGUETOURNPERSONAROOMCARDDECKINFO_OFFSET UNITYSDK_OFFSET(0xF467450)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF467550)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_SYNCREWARDS_OFFSET UNITYSDK_OFFSET(0xF467650)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_CACHECURGAMEBUILDREFID_OFFSET UNITYSDK_OFFSET(0xF467710)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GETALLANDFINISHEDROOMCOUNT_OFFSET UNITYSDK_OFFSET(0xF467770)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF466880)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_SYNCSCOREINFO_OFFSET UNITYSDK_OFFSET(0xF468860)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_SYNCROGUECOIN_OFFSET UNITYSDK_OFFSET(0xF468940)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_SYNCAVATARDATA_OFFSET UNITYSDK_OFFSET(0xF468A00)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_SYNCDIVISIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF468FA0)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_AREAID_OFFSET UNITYSDK_OFFSET(0xF469290)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0xF4693C0)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_AREAGROUP_OFFSET UNITYSDK_OFFSET(0xF4695F0)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_TOURNMODE_OFFSET UNITYSDK_OFFSET(0xF469720)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0xF469850)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ISHARD_OFFSET UNITYSDK_OFFSET(0xF469980)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ISGUIDE_OFFSET UNITYSDK_OFFSET(0xF469BB0)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_DIVISIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF469C30)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_DIVISIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF469C40)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_DIVISIONPROGRESS_OFFSET UNITYSDK_OFFSET(0xF469C50)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_DIVISIONPROGRESS_OFFSET UNITYSDK_OFFSET(0xF469C60)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_AREADIVISIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF469C70)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_AVATARDATALIST_OFFSET UNITYSDK_OFFSET(0xF469DD0)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_AVATARDATALIST_OFFSET UNITYSDK_OFFSET(0xF469DE0)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ROGUECOINNUM_OFFSET UNITYSDK_OFFSET(0xF469DF0)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_ROGUECOINNUM_OFFSET UNITYSDK_OFFSET(0xF469E00)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_BUFFINFO_OFFSET UNITYSDK_OFFSET(0xF466B20)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_MIRACLEINFO_OFFSET UNITYSDK_OFFSET(0xF466CC0)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_HEXINFO_OFFSET UNITYSDK_OFFSET(0xF466EA0)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_FORMULAINFO_OFFSET UNITYSDK_OFFSET(0xF466F60)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_TITANBLESSINFO_OFFSET UNITYSDK_OFFSET(0xF4672E0)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_KEYWORDINFO_OFFSET UNITYSDK_OFFSET(0xF467100)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_STYLEINFO_OFFSET UNITYSDK_OFFSET(0xF4673E0)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ROOMCARDDECKINFO_OFFSET UNITYSDK_OFFSET(0xF4674E0)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_FIRSTREWARDITEMS_OFFSET UNITYSDK_OFFSET(0xF469E10)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_FIRSTREWARDITEMS_OFFSET UNITYSDK_OFFSET(0xF469E20)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_WEEKCHALLENGEREWARDITEMS_OFFSET UNITYSDK_OFFSET(0xF469E30)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_WEEKCHALLENGEREWARDITEMS_OFFSET UNITYSDK_OFFSET(0xF469E40)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ISALLCURRENCYREACHLIMIT_OFFSET UNITYSDK_OFFSET(0xF469E50)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ROGUESCOREINFO_OFFSET UNITYSDK_OFFSET(0xF46A2D0)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_ROGUESCOREINFO_OFFSET UNITYSDK_OFFSET(0xF46A2E0)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_TOURNEXPINFO_OFFSET UNITYSDK_OFFSET(0xF46A2F0)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_TOURNEXPINFO_OFFSET UNITYSDK_OFFSET(0xF46A300)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_TALENTCOININFO_OFFSET UNITYSDK_OFFSET(0xF46A310)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_TALENTCOININFO_OFFSET UNITYSDK_OFFSET(0xF46A320)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_SEASONTALENTCOININFO_OFFSET UNITYSDK_OFFSET(0xF46A330)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_SEASONTALENTCOININFO_OFFSET UNITYSDK_OFFSET(0xF46A340)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ENABLEGODMODE_OFFSET UNITYSDK_OFFSET(0xF46A350)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ENABLEFREEMODE_OFFSET UNITYSDK_OFFSET(0xF46A3C0)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_BUILDREFID_OFFSET UNITYSDK_OFFSET(0xF46A510)
#define RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_BUILDREFID_OFFSET UNITYSDK_OFFSET(0xF46A530)

namespace RPG::Client {
namespace offsets {
struct RogueTournSettleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70970u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarDataList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RogueScoreInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_GameData = 0x20u;
    static constexpr ::std::size_t kField_m_SeasonTalentCoinInfo_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TalentCoinInfo_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TournExpInfo_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_FirstRewardItems_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_WeekChallengeRewardItems_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_RogueCoinNum_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_DivisionProgress_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_DivisionLevel_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_BuildRefID_k_u_BackingField = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4667D0u;
    static constexpr ::std::uintptr_t kRva_GetRogueBuffInfo = 0xF466AD0u;
    static constexpr int kSlot_GetRogueBuffInfo = 5;
    static constexpr ::std::uintptr_t kRva_GetRogueMiracleInfo = 0xF466C70u;
    static constexpr int kSlot_GetRogueMiracleInfo = 6;
    static constexpr ::std::uintptr_t kRva_GetRogueTournHexInfo = 0xF466E10u;
    static constexpr int kSlot_GetRogueTournHexInfo = 7;
    static constexpr ::std::uintptr_t kRva_GetRogueFormulaInfo = 0xF466F10u;
    static constexpr int kSlot_GetRogueFormulaInfo = 8;
    static constexpr ::std::uintptr_t kRva_GetRogueKeywordInfo = 0xF4670B0u;
    static constexpr int kSlot_GetRogueKeywordInfo = 9;
    static constexpr ::std::uintptr_t kRva_GetRogueTournTitanBlessInfo = 0xF467250u;
    static constexpr int kSlot_GetRogueTournTitanBlessInfo = 11;
    static constexpr ::std::uintptr_t kRva_GetRogueTournPersonaStyleInfo = 0xF467350u;
    static constexpr int kSlot_GetRogueTournPersonaStyleInfo = 12;
    static constexpr ::std::uintptr_t kRva_GetRogueTournPersonaRoomCardDeckInfo = 0xF467450u;
    static constexpr int kSlot_GetRogueTournPersonaRoomCardDeckInfo = 13;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF467550u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_SyncRewards = 0xF467650u;
    static constexpr ::std::uintptr_t kRva_CacheCurGameBuildRefID = 0xF467710u;
    static constexpr ::std::uintptr_t kRva_GetAllAndFinishedRoomCount = 0xF467770u;
    static constexpr ::std::uintptr_t kRva_m_Sync = 0xF466880u;
    static constexpr ::std::uintptr_t kRva_m_SyncScoreInfo = 0xF468860u;
    static constexpr ::std::uintptr_t kRva_m_SyncRogueCoin = 0xF468940u;
    static constexpr ::std::uintptr_t kRva_m_SyncAvatarData = 0xF468A00u;
    static constexpr ::std::uintptr_t kRva_m_SyncDivisionLevel = 0xF468FA0u;
    static constexpr ::std::uintptr_t kRva_get_AreaID = 0xF469290u;
    static constexpr ::std::uintptr_t kRva_get_IsWin = 0xF4693C0u;
    static constexpr ::std::uintptr_t kRva_get_AreaGroup = 0xF4695F0u;
    static constexpr ::std::uintptr_t kRva_get_TournMode = 0xF469720u;
    static constexpr ::std::uintptr_t kRva_get_Difficulty = 0xF469850u;
    static constexpr ::std::uintptr_t kRva_get_IsHard = 0xF469980u;
    static constexpr ::std::uintptr_t kRva_get_IsGuide = 0xF469BB0u;
    static constexpr ::std::uintptr_t kRva_get_DivisionLevel = 0xF469C30u;
    static constexpr ::std::uintptr_t kRva_set_DivisionLevel = 0xF469C40u;
    static constexpr ::std::uintptr_t kRva_get_DivisionProgress = 0xF469C50u;
    static constexpr ::std::uintptr_t kRva_set_DivisionProgress = 0xF469C60u;
    static constexpr ::std::uintptr_t kRva_get_AreaDivisionLevel = 0xF469C70u;
    static constexpr ::std::uintptr_t kRva_get_AvatarDataList = 0xF469DD0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarDataList = 0xF469DE0u;
    static constexpr ::std::uintptr_t kRva_get_RogueCoinNum = 0xF469DF0u;
    static constexpr int kSlot_get_RogueCoinNum = 10;
    static constexpr ::std::uintptr_t kRva_set_RogueCoinNum = 0xF469E00u;
    static constexpr ::std::uintptr_t kRva_get_BuffInfo = 0xF466B20u;
    static constexpr ::std::uintptr_t kRva_get_MiracleInfo = 0xF466CC0u;
    static constexpr ::std::uintptr_t kRva_get_HexInfo = 0xF466EA0u;
    static constexpr ::std::uintptr_t kRva_get_FormulaInfo = 0xF466F60u;
    static constexpr ::std::uintptr_t kRva_get_TitanBlessInfo = 0xF4672E0u;
    static constexpr ::std::uintptr_t kRva_get_KeywordInfo = 0xF467100u;
    static constexpr ::std::uintptr_t kRva_get_StyleInfo = 0xF4673E0u;
    static constexpr ::std::uintptr_t kRva_get_RoomCardDeckInfo = 0xF4674E0u;
    static constexpr ::std::uintptr_t kRva_get_FirstRewardItems = 0xF469E10u;
    static constexpr ::std::uintptr_t kRva_set_FirstRewardItems = 0xF469E20u;
    static constexpr ::std::uintptr_t kRva_get_WeekChallengeRewardItems = 0xF469E30u;
    static constexpr ::std::uintptr_t kRva_set_WeekChallengeRewardItems = 0xF469E40u;
    static constexpr ::std::uintptr_t kRva_get_IsAllCurrencyReachLimit = 0xF469E50u;
    static constexpr ::std::uintptr_t kRva_get_RogueScoreInfo = 0xF46A2D0u;
    static constexpr ::std::uintptr_t kRva_set_RogueScoreInfo = 0xF46A2E0u;
    static constexpr ::std::uintptr_t kRva_get_TournExpInfo = 0xF46A2F0u;
    static constexpr ::std::uintptr_t kRva_set_TournExpInfo = 0xF46A300u;
    static constexpr ::std::uintptr_t kRva_get_TalentCoinInfo = 0xF46A310u;
    static constexpr ::std::uintptr_t kRva_set_TalentCoinInfo = 0xF46A320u;
    static constexpr ::std::uintptr_t kRva_get_SeasonTalentCoinInfo = 0xF46A330u;
    static constexpr ::std::uintptr_t kRva_set_SeasonTalentCoinInfo = 0xF46A340u;
    static constexpr ::std::uintptr_t kRva_get_EnableGodMode = 0xF46A350u;
    static constexpr ::std::uintptr_t kRva_get_EnableFreeMode = 0xF46A3C0u;
    static constexpr ::std::uintptr_t kRva_get_BuildRefID = 0xF46A510u;
    static constexpr ::std::uintptr_t kRva_set_BuildRefID = 0xF46A530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournSettleData_TypeDefinitionIndex = 70970u;
#pragma pack(push, 1)
class RogueTournSettleData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* m_AvatarDataList_k_u_BackingField; // 0x10
    ::RPG::Client::IRogueTournGameScoreSettleResult* m_RogueScoreInfo_k_u_BackingField; // 0x18
    ::RPG::Client::IRogueTournGame* m_GameData; // 0x20
    ::RPG::Client::IRogueTournGameScoreSettleResult* m_SeasonTalentCoinInfo_k_u_BackingField; // 0x28
    ::RPG::Client::IRogueTournGameScoreSettleResult* m_TalentCoinInfo_k_u_BackingField; // 0x30
    ::RPG::Client::RogueTournSettleTournExpInfoItem* m_TournExpInfo_k_u_BackingField; // 0x38
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_FirstRewardItems_k_u_BackingField; // 0x40
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_WeekChallengeRewardItems_k_u_BackingField; // 0x48
    ::System::UInt32 m_RogueCoinNum_k_u_BackingField; // 0x50
    ::System::UInt32 m_DivisionProgress_k_u_BackingField; // 0x54
    ::System::UInt32 m_DivisionLevel_k_u_BackingField; // 0x58
    ::RPG::Client::MongoObjectId m_BuildRefID_k_u_BackingField; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FAICNBKIELL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4667D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FAICNBKIELL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FAICNBKIELL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRogueBuffInfo = ::RPG::Client::RogueBuffInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueBuffInfo { static constexpr ::std::uintptr_t rva = 0xF466AD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetRogueBuffInfo"; using Fn = Fn_GetRogueBuffInfo; };
    ::RPG::Client::RogueBuffInfo* GetRogueBuffInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GETROGUEBUFFINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GETROGUEBUFFINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueBuffInfo* CallVirtual_GetRogueBuffInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueBuffInfo*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetRogueMiracleInfo = ::RPG::Client::IRogueMiracleInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueMiracleInfo { static constexpr ::std::uintptr_t rva = 0xF466C70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetRogueMiracleInfo"; using Fn = Fn_GetRogueMiracleInfo; };
    ::RPG::Client::IRogueMiracleInfo* GetRogueMiracleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GETROGUEMIRACLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracleInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GETROGUEMIRACLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueMiracleInfo* CallVirtual_GetRogueMiracleInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueMiracleInfo*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetRogueTournHexInfo = ::RPG::Client::RogueTournHexInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueTournHexInfo { static constexpr ::std::uintptr_t rva = 0xF466E10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetRogueTournHexInfo"; using Fn = Fn_GetRogueTournHexInfo; };
    ::RPG::Client::RogueTournHexInfo* GetRogueTournHexInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GETROGUETOURNHEXINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournHexInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GETROGUETOURNHEXINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueTournHexInfo* CallVirtual_GetRogueTournHexInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueTournHexInfo*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GetRogueFormulaInfo = ::RPG::Client::RogueFormulaInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueFormulaInfo { static constexpr ::std::uintptr_t rva = 0xF466F10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetRogueFormulaInfo"; using Fn = Fn_GetRogueFormulaInfo; };
    ::RPG::Client::RogueFormulaInfo* GetRogueFormulaInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GETROGUEFORMULAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueFormulaInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GETROGUEFORMULAINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueFormulaInfo* CallVirtual_GetRogueFormulaInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueFormulaInfo*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetRogueKeywordInfo = ::RPG::Client::RogueKeywordInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueKeywordInfo { static constexpr ::std::uintptr_t rva = 0xF4670B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetRogueKeywordInfo"; using Fn = Fn_GetRogueKeywordInfo; };
    ::RPG::Client::RogueKeywordInfo* GetRogueKeywordInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GETROGUEKEYWORDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueKeywordInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GETROGUEKEYWORDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueKeywordInfo* CallVirtual_GetRogueKeywordInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueKeywordInfo*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetRogueTournTitanBlessInfo = ::RPG::Client::RogueTournTitanBlessInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueTournTitanBlessInfo { static constexpr ::std::uintptr_t rva = 0xF467250u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetRogueTournTitanBlessInfo"; using Fn = Fn_GetRogueTournTitanBlessInfo; };
    ::RPG::Client::RogueTournTitanBlessInfo* GetRogueTournTitanBlessInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GETROGUETOURNTITANBLESSINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournTitanBlessInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GETROGUETOURNTITANBLESSINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueTournTitanBlessInfo* CallVirtual_GetRogueTournTitanBlessInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueTournTitanBlessInfo*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetRogueTournPersonaStyleInfo = ::RPG::Client::RogueTournPersonaStyleInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueTournPersonaStyleInfo { static constexpr ::std::uintptr_t rva = 0xF467350u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetRogueTournPersonaStyleInfo"; using Fn = Fn_GetRogueTournPersonaStyleInfo; };
    ::RPG::Client::RogueTournPersonaStyleInfo* GetRogueTournPersonaStyleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GETROGUETOURNPERSONASTYLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaStyleInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GETROGUETOURNPERSONASTYLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueTournPersonaStyleInfo* CallVirtual_GetRogueTournPersonaStyleInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueTournPersonaStyleInfo*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GetRogueTournPersonaRoomCardDeckInfo = ::RPG::Client::RogueTournPersonaRoomCardDeckInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueTournPersonaRoomCardDeckInfo { static constexpr ::std::uintptr_t rva = 0xF467450u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetRogueTournPersonaRoomCardDeckInfo"; using Fn = Fn_GetRogueTournPersonaRoomCardDeckInfo; };
    ::RPG::Client::RogueTournPersonaRoomCardDeckInfo* GetRogueTournPersonaRoomCardDeckInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GETROGUETOURNPERSONAROOMCARDDECKINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaRoomCardDeckInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GETROGUETOURNPERSONAROOMCARDDECKINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::RogueTournPersonaRoomCardDeckInfo* CallVirtual_GetRogueTournPersonaRoomCardDeckInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::RogueTournPersonaRoomCardDeckInfo*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF467550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SyncRewards = ::System::Void (*)(void*, ::Proto::ItemList*, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_SyncRewards { static constexpr ::std::uintptr_t rva = 0xF467650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRewards"; using Fn = Fn_SyncRewards; };
    ::System::Void SyncRewards(::Proto::ItemList* a1, ::Proto::ItemList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_SYNCREWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ItemList*, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_SYNCREWARDS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CacheCurGameBuildRefID = ::System::Void (*)(void*, ::RPG::Client::MongoObjectId, const ::MethodInfo*);
    struct Hook_CacheCurGameBuildRefID { static constexpr ::std::uintptr_t rva = 0xF467710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheCurGameBuildRefID"; using Fn = Fn_CacheCurGameBuildRefID; };
    ::System::Void CacheCurGameBuildRefID(::RPG::Client::MongoObjectId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_CACHECURGAMEBUILDREFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MongoObjectId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_CACHECURGAMEBUILDREFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllAndFinishedRoomCount = ::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetAllAndFinishedRoomCount { static constexpr ::std::uintptr_t rva = 0xF467770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllAndFinishedRoomCount"; using Fn = Fn_GetAllAndFinishedRoomCount; };
    ::System::Void GetAllAndFinishedRoomCount(::System::UInt32* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GETALLANDFINISHEDROOMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GETALLANDFINISHEDROOMCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Sync = ::System::Void (*)(void*, ::FAICNBKIELL*, const ::MethodInfo*);
    struct Hook_m_Sync { static constexpr ::std::uintptr_t rva = 0xF466880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Sync"; using Fn = Fn_m_Sync; };
    ::System::Void m_Sync(::FAICNBKIELL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FAICNBKIELL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncScoreInfo = ::System::Void (*)(void*, ::FAICNBKIELL*, const ::MethodInfo*);
    struct Hook_m_SyncScoreInfo { static constexpr ::std::uintptr_t rva = 0xF468860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncScoreInfo"; using Fn = Fn_m_SyncScoreInfo; };
    ::System::Void m_SyncScoreInfo(::FAICNBKIELL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_SYNCSCOREINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FAICNBKIELL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_SYNCSCOREINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncRogueCoin = ::System::Void (*)(void*, ::FKEDPCMLIFE*, const ::MethodInfo*);
    struct Hook_m_SyncRogueCoin { static constexpr ::std::uintptr_t rva = 0xF468940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncRogueCoin"; using Fn = Fn_m_SyncRogueCoin; };
    ::System::Void m_SyncRogueCoin(::FKEDPCMLIFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_SYNCROGUECOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKEDPCMLIFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_SYNCROGUECOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncAvatarData = ::System::Void (*)(void*, ::JEIKFFFGONB*, const ::MethodInfo*);
    struct Hook_m_SyncAvatarData { static constexpr ::std::uintptr_t rva = 0xF468A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncAvatarData"; using Fn = Fn_m_SyncAvatarData; };
    ::System::Void m_SyncAvatarData(::JEIKFFFGONB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_SYNCAVATARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEIKFFFGONB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_SYNCAVATARDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncDivisionLevel = ::System::Void (*)(void*, ::JGMDJIENFFH*, const ::MethodInfo*);
    struct Hook_m_SyncDivisionLevel { static constexpr ::std::uintptr_t rva = 0xF468FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncDivisionLevel"; using Fn = Fn_m_SyncDivisionLevel; };
    ::System::Void m_SyncDivisionLevel(::JGMDJIENFFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_SYNCDIVISIONLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGMDJIENFFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_SYNCDIVISIONLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaID { static constexpr ::std::uintptr_t rva = 0xF469290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaID"; using Fn = Fn_get_AreaID; };
    ::System::UInt32 get_AreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_AREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_AREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWin { static constexpr ::std::uintptr_t rva = 0xF4693C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWin"; using Fn = Fn_get_IsWin; };
    ::System::Boolean get_IsWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ISWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaGroup = ::RPG::Client::RogueTournAreaGroupData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaGroup { static constexpr ::std::uintptr_t rva = 0xF4695F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaGroup"; using Fn = Fn_get_AreaGroup; };
    ::RPG::Client::RogueTournAreaGroupData* get_AreaGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_AREAGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournAreaGroupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_AREAGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TournMode = ::RPG::GameCore::RogueTournMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_TournMode { static constexpr ::std::uintptr_t rva = 0xF469720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TournMode"; using Fn = Fn_get_TournMode; };
    ::RPG::GameCore::RogueTournMode get_TournMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_TOURNMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_TOURNMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Difficulty = ::RPG::Client::IRogueTournDifficulty* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Difficulty { static constexpr ::std::uintptr_t rva = 0xF469850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Difficulty"; using Fn = Fn_get_Difficulty; };
    ::RPG::Client::IRogueTournDifficulty* get_Difficulty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_DIFFICULTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournDifficulty* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_DIFFICULTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsHard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsHard { static constexpr ::std::uintptr_t rva = 0xF469980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsHard"; using Fn = Fn_get_IsHard; };
    ::System::Boolean get_IsHard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ISHARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ISHARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGuide = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGuide { static constexpr ::std::uintptr_t rva = 0xF469BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGuide"; using Fn = Fn_get_IsGuide; };
    ::System::Boolean get_IsGuide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ISGUIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ISGUIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DivisionLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionLevel { static constexpr ::std::uintptr_t rva = 0xF469C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionLevel"; using Fn = Fn_get_DivisionLevel; };
    ::System::UInt32 get_DivisionLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_DIVISIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_DIVISIONLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DivisionLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DivisionLevel { static constexpr ::std::uintptr_t rva = 0xF469C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DivisionLevel"; using Fn = Fn_set_DivisionLevel; };
    ::System::Void set_DivisionLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_DIVISIONLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_DIVISIONLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DivisionProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionProgress { static constexpr ::std::uintptr_t rva = 0xF469C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionProgress"; using Fn = Fn_get_DivisionProgress; };
    ::System::UInt32 get_DivisionProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_DIVISIONPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_DIVISIONPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DivisionProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DivisionProgress { static constexpr ::std::uintptr_t rva = 0xF469C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DivisionProgress"; using Fn = Fn_set_DivisionProgress; };
    ::System::Void set_DivisionProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_DIVISIONPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_DIVISIONPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AreaDivisionLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaDivisionLevel { static constexpr ::std::uintptr_t rva = 0xF469C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaDivisionLevel"; using Fn = Fn_get_AreaDivisionLevel; };
    ::System::UInt32 get_AreaDivisionLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_AREADIVISIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_AREADIVISIONLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarDataList = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarDataList { static constexpr ::std::uintptr_t rva = 0xF469DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarDataList"; using Fn = Fn_get_AvatarDataList; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* get_AvatarDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_AVATARDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_AVATARDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarDataList = ::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_set_AvatarDataList { static constexpr ::std::uintptr_t rva = 0xF469DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarDataList"; using Fn = Fn_set_AvatarDataList; };
    ::System::Void set_AvatarDataList(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_AVATARDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_AVATARDATALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RogueCoinNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueCoinNum { static constexpr ::std::uintptr_t rva = 0xF469DF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_RogueCoinNum"; using Fn = Fn_get_RogueCoinNum; };
    ::System::UInt32 get_RogueCoinNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ROGUECOINNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ROGUECOINNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RogueCoinNum() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_RogueCoinNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RogueCoinNum { static constexpr ::std::uintptr_t rva = 0xF469E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueCoinNum"; using Fn = Fn_set_RogueCoinNum; };
    ::System::Void set_RogueCoinNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_ROGUECOINNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_ROGUECOINNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffInfo = ::RPG::Client::RogueBuffInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffInfo { static constexpr ::std::uintptr_t rva = 0xF466B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffInfo"; using Fn = Fn_get_BuffInfo; };
    ::RPG::Client::RogueBuffInfo* get_BuffInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_BUFFINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_BUFFINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MiracleInfo = ::RPG::Client::RogueTournMiracleInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleInfo { static constexpr ::std::uintptr_t rva = 0xF466CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiracleInfo"; using Fn = Fn_get_MiracleInfo; };
    ::RPG::Client::RogueTournMiracleInfo* get_MiracleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_MIRACLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournMiracleInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_MIRACLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HexInfo = ::RPG::Client::RogueTournHexInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HexInfo { static constexpr ::std::uintptr_t rva = 0xF466EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HexInfo"; using Fn = Fn_get_HexInfo; };
    ::RPG::Client::RogueTournHexInfo* get_HexInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_HEXINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournHexInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_HEXINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FormulaInfo = ::RPG::Client::RogueFormulaInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormulaInfo { static constexpr ::std::uintptr_t rva = 0xF466F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FormulaInfo"; using Fn = Fn_get_FormulaInfo; };
    ::RPG::Client::RogueFormulaInfo* get_FormulaInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_FORMULAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueFormulaInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_FORMULAINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TitanBlessInfo = ::RPG::Client::RogueTournTitanBlessInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitanBlessInfo { static constexpr ::std::uintptr_t rva = 0xF4672E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitanBlessInfo"; using Fn = Fn_get_TitanBlessInfo; };
    ::RPG::Client::RogueTournTitanBlessInfo* get_TitanBlessInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_TITANBLESSINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournTitanBlessInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_TITANBLESSINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_KeywordInfo = ::RPG::Client::RogueKeywordInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeywordInfo { static constexpr ::std::uintptr_t rva = 0xF467100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KeywordInfo"; using Fn = Fn_get_KeywordInfo; };
    ::RPG::Client::RogueKeywordInfo* get_KeywordInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_KEYWORDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueKeywordInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_KEYWORDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StyleInfo = ::RPG::Client::RogueTournPersonaStyleInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StyleInfo { static constexpr ::std::uintptr_t rva = 0xF4673E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StyleInfo"; using Fn = Fn_get_StyleInfo; };
    ::RPG::Client::RogueTournPersonaStyleInfo* get_StyleInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_STYLEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaStyleInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_STYLEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoomCardDeckInfo = ::RPG::Client::RogueTournPersonaRoomCardDeckInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoomCardDeckInfo { static constexpr ::std::uintptr_t rva = 0xF4674E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoomCardDeckInfo"; using Fn = Fn_get_RoomCardDeckInfo; };
    ::RPG::Client::RogueTournPersonaRoomCardDeckInfo* get_RoomCardDeckInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ROOMCARDDECKINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaRoomCardDeckInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ROOMCARDDECKINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstRewardItems = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstRewardItems { static constexpr ::std::uintptr_t rva = 0xF469E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstRewardItems"; using Fn = Fn_get_FirstRewardItems; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_FirstRewardItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_FIRSTREWARDITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_FIRSTREWARDITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FirstRewardItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_set_FirstRewardItems { static constexpr ::std::uintptr_t rva = 0xF469E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FirstRewardItems"; using Fn = Fn_set_FirstRewardItems; };
    ::System::Void set_FirstRewardItems(::Il2CppList<::RPG::Client::ItemDisplayData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_FIRSTREWARDITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_FIRSTREWARDITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WeekChallengeRewardItems = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WeekChallengeRewardItems { static constexpr ::std::uintptr_t rva = 0xF469E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WeekChallengeRewardItems"; using Fn = Fn_get_WeekChallengeRewardItems; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_WeekChallengeRewardItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_WEEKCHALLENGEREWARDITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_WEEKCHALLENGEREWARDITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WeekChallengeRewardItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_set_WeekChallengeRewardItems { static constexpr ::std::uintptr_t rva = 0xF469E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WeekChallengeRewardItems"; using Fn = Fn_set_WeekChallengeRewardItems; };
    ::System::Void set_WeekChallengeRewardItems(::Il2CppList<::RPG::Client::ItemDisplayData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_WEEKCHALLENGEREWARDITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_WEEKCHALLENGEREWARDITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAllCurrencyReachLimit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAllCurrencyReachLimit { static constexpr ::std::uintptr_t rva = 0xF469E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAllCurrencyReachLimit"; using Fn = Fn_get_IsAllCurrencyReachLimit; };
    ::System::Boolean get_IsAllCurrencyReachLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ISALLCURRENCYREACHLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ISALLCURRENCYREACHLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RogueScoreInfo = ::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueScoreInfo { static constexpr ::std::uintptr_t rva = 0xF46A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueScoreInfo"; using Fn = Fn_get_RogueScoreInfo; };
    ::RPG::Client::IRogueTournGameScoreSettleResult* get_RogueScoreInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ROGUESCOREINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ROGUESCOREINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueScoreInfo = ::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*);
    struct Hook_set_RogueScoreInfo { static constexpr ::std::uintptr_t rva = 0xF46A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueScoreInfo"; using Fn = Fn_set_RogueScoreInfo; };
    ::System::Void set_RogueScoreInfo(::RPG::Client::IRogueTournGameScoreSettleResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_ROGUESCOREINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_ROGUESCOREINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TournExpInfo = ::RPG::Client::RogueTournSettleTournExpInfoItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TournExpInfo { static constexpr ::std::uintptr_t rva = 0xF46A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TournExpInfo"; using Fn = Fn_get_TournExpInfo; };
    ::RPG::Client::RogueTournSettleTournExpInfoItem* get_TournExpInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_TOURNEXPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournSettleTournExpInfoItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_TOURNEXPINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TournExpInfo = ::System::Void (*)(void*, ::RPG::Client::RogueTournSettleTournExpInfoItem*, const ::MethodInfo*);
    struct Hook_set_TournExpInfo { static constexpr ::std::uintptr_t rva = 0xF46A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TournExpInfo"; using Fn = Fn_set_TournExpInfo; };
    ::System::Void set_TournExpInfo(::RPG::Client::RogueTournSettleTournExpInfoItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_TOURNEXPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournSettleTournExpInfoItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_TOURNEXPINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalentCoinInfo = ::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentCoinInfo { static constexpr ::std::uintptr_t rva = 0xF46A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentCoinInfo"; using Fn = Fn_get_TalentCoinInfo; };
    ::RPG::Client::IRogueTournGameScoreSettleResult* get_TalentCoinInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_TALENTCOININFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_TALENTCOININFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalentCoinInfo = ::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*);
    struct Hook_set_TalentCoinInfo { static constexpr ::std::uintptr_t rva = 0xF46A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalentCoinInfo"; using Fn = Fn_set_TalentCoinInfo; };
    ::System::Void set_TalentCoinInfo(::RPG::Client::IRogueTournGameScoreSettleResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_TALENTCOININFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_TALENTCOININFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SeasonTalentCoinInfo = ::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeasonTalentCoinInfo { static constexpr ::std::uintptr_t rva = 0xF46A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeasonTalentCoinInfo"; using Fn = Fn_get_SeasonTalentCoinInfo; };
    ::RPG::Client::IRogueTournGameScoreSettleResult* get_SeasonTalentCoinInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_SEASONTALENTCOININFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_SEASONTALENTCOININFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SeasonTalentCoinInfo = ::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*);
    struct Hook_set_SeasonTalentCoinInfo { static constexpr ::std::uintptr_t rva = 0xF46A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SeasonTalentCoinInfo"; using Fn = Fn_set_SeasonTalentCoinInfo; };
    ::System::Void set_SeasonTalentCoinInfo(::RPG::Client::IRogueTournGameScoreSettleResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_SEASONTALENTCOININFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_SEASONTALENTCOININFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableGodMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableGodMode { static constexpr ::std::uintptr_t rva = 0xF46A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableGodMode"; using Fn = Fn_get_EnableGodMode; };
    ::System::Boolean get_EnableGodMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ENABLEGODMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ENABLEGODMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableFreeMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableFreeMode { static constexpr ::std::uintptr_t rva = 0xF46A3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableFreeMode"; using Fn = Fn_get_EnableFreeMode; };
    ::System::Boolean get_EnableFreeMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ENABLEFREEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_ENABLEFREEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuildRefID = ::RPG::Client::MongoObjectId (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuildRefID { static constexpr ::std::uintptr_t rva = 0xF46A510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuildRefID"; using Fn = Fn_get_BuildRefID; };
    ::RPG::Client::MongoObjectId get_BuildRefID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_BUILDREFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MongoObjectId (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_GET_BUILDREFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuildRefID = ::System::Void (*)(void*, ::RPG::Client::MongoObjectId, const ::MethodInfo*);
    struct Hook_set_BuildRefID { static constexpr ::std::uintptr_t rva = 0xF46A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuildRefID"; using Fn = Fn_set_BuildRefID; };
    ::System::Void set_BuildRefID(::RPG::Client::MongoObjectId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_BUILDREFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MongoObjectId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNSETTLEDATA_SET_BUILDREFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournSettleData) == 0x68, "RogueTournSettleData size mismatch");
static_assert(offsetof(RogueTournSettleData, m_AvatarDataList_k_u_BackingField) == 0x10, "RogueTournSettleData.m_AvatarDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournSettleData, m_RogueScoreInfo_k_u_BackingField) == 0x18, "RogueTournSettleData.m_RogueScoreInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournSettleData, m_GameData) == 0x20, "RogueTournSettleData.m_GameData offset mismatch");
static_assert(offsetof(RogueTournSettleData, m_SeasonTalentCoinInfo_k_u_BackingField) == 0x28, "RogueTournSettleData.m_SeasonTalentCoinInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournSettleData, m_TalentCoinInfo_k_u_BackingField) == 0x30, "RogueTournSettleData.m_TalentCoinInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournSettleData, m_TournExpInfo_k_u_BackingField) == 0x38, "RogueTournSettleData.m_TournExpInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournSettleData, m_FirstRewardItems_k_u_BackingField) == 0x40, "RogueTournSettleData.m_FirstRewardItems_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournSettleData, m_WeekChallengeRewardItems_k_u_BackingField) == 0x48, "RogueTournSettleData.m_WeekChallengeRewardItems_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournSettleData, m_RogueCoinNum_k_u_BackingField) == 0x50, "RogueTournSettleData.m_RogueCoinNum_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournSettleData, m_DivisionProgress_k_u_BackingField) == 0x54, "RogueTournSettleData.m_DivisionProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournSettleData, m_DivisionLevel_k_u_BackingField) == 0x58, "RogueTournSettleData.m_DivisionLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournSettleData, m_BuildRefID_k_u_BackingField) == 0x5C, "RogueTournSettleData.m_BuildRefID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
