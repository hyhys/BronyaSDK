#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF0296E0)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF029680)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETACTIVEOFFERLIST_OFFSET UNITYSDK_OFFSET(0xF0296F0)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETLACKCARDPIECELIST_OFFSET UNITYSDK_OFFSET(0xF029980)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETLACKINGITEMLIST_OFFSET UNITYSDK_OFFSET(0xF029CC0)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETEXTRALITEMLIST_OFFSET UNITYSDK_OFFSET(0xF029D70)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETEXTRALITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xF029F60)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xF02A090)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETNAME_OFFSET UNITYSDK_OFFSET(0xF02A1C0)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETHEADICON_OFFSET UNITYSDK_OFFSET(0xF02A320)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_CHECKISPIECEHASEXCHANGED_OFFSET UNITYSDK_OFFSET(0xF02A4A0)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETID_OFFSET UNITYSDK_OFFSET(0xF02A580)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETTOTAITEMDICT_OFFSET UNITYSDK_OFFSET(0xF028C30)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETPLATFORMINFO_OFFSET UNITYSDK_OFFSET(0xF02A5E0)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETPRESENTHISTORY_OFFSET UNITYSDK_OFFSET(0xF02A820)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETOFFERHISTORY_OFFSET UNITYSDK_OFFSET(0xF02B0A0)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_REFRESHPLAYERDATAINHISTORYWITHPROMISE_OFFSET UNITYSDK_OFFSET(0xF02B3A0)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETISAPPLYHANDLED_OFFSET UNITYSDK_OFFSET(0xF02BA90)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_CREATEEXCHANGEHISTORYLIST_OFFSET UNITYSDK_OFFSET(0xF02AB20)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_TOTALPIECEDICT_OFFSET UNITYSDK_OFFSET(0xF029C30)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_EXTRALPIECEDICT_OFFSET UNITYSDK_OFFSET(0xF029ED0)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_TODAYAPPLYCOUNT_OFFSET UNITYSDK_OFFSET(0xF02BC10)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_LACKPIECELIST_OFFSET UNITYSDK_OFFSET(0xF029D20)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_DEMANDPIECELIST_OFFSET UNITYSDK_OFFSET(0xF026440)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_OFFERLIST_OFFSET UNITYSDK_OFFSET(0xF029930)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_APPLYLIST_OFFSET UNITYSDK_OFFSET(0xF02BC80)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_NORMALAPPLYLIST_OFFSET UNITYSDK_OFFSET(0xF02BCD0)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_FREEAPPLYLIST_OFFSET UNITYSDK_OFFSET(0xF02BD20)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_PERMISSIONTYPE_OFFSET UNITYSDK_OFFSET(0xF022B20)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_TODAYPRESENTCOUNT_OFFSET UNITYSDK_OFFSET(0xF02BD70)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_DAILYAPPLYTIMES_OFFSET UNITYSDK_OFFSET(0xF02BDE0)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_MAXAPPLYPIECECOUNT_OFFSET UNITYSDK_OFFSET(0xF02BEF0)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_MAXGIVECARDREWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xF02C000)
#define RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_PERSONALBASEDATA_OFFSET UNITYSDK_OFFSET(0xF02A240)

namespace RPG::Client {
namespace offsets {
struct PlanetFesTradingCardPersonalData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69713u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Agent = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0296E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF029680u;
    static constexpr ::std::uintptr_t kRva_GetActiveOfferList = 0xF0296F0u;
    static constexpr ::std::uintptr_t kRva_m_GetLackCardPieceList = 0xF029980u;
    static constexpr ::std::uintptr_t kRva_GetLackingItemList = 0xF029CC0u;
    static constexpr int kSlot_GetLackingItemList = 4;
    static constexpr ::std::uintptr_t kRva_GetExtralItemList = 0xF029D70u;
    static constexpr int kSlot_GetExtralItemList = 5;
    static constexpr ::std::uintptr_t kRva_GetExtralItemCount = 0xF029F60u;
    static constexpr int kSlot_GetExtralItemCount = 7;
    static constexpr ::std::uintptr_t kRva_GetItemCount = 0xF02A090u;
    static constexpr ::std::uintptr_t kRva_GetName = 0xF02A1C0u;
    static constexpr int kSlot_GetName = 9;
    static constexpr ::std::uintptr_t kRva_GetHeadIcon = 0xF02A320u;
    static constexpr int kSlot_GetHeadIcon = 10;
    static constexpr ::std::uintptr_t kRva_CheckIsPieceHasExchanged = 0xF02A4A0u;
    static constexpr int kSlot_CheckIsPieceHasExchanged = 11;
    static constexpr ::std::uintptr_t kRva_GetID = 0xF02A580u;
    static constexpr int kSlot_GetID = 8;
    static constexpr ::std::uintptr_t kRva_GetTotaItemDict = 0xF028C30u;
    static constexpr int kSlot_GetTotaItemDict = 6;
    static constexpr ::std::uintptr_t kRva_GetPlatformInfo = 0xF02A5E0u;
    static constexpr int kSlot_GetPlatformInfo = 12;
    static constexpr ::std::uintptr_t kRva_GetPresentHistory = 0xF02A820u;
    static constexpr ::std::uintptr_t kRva_GetOfferHistory = 0xF02B0A0u;
    static constexpr ::std::uintptr_t kRva_RefreshPlayerDataInHistoryWithPromise = 0xF02B3A0u;
    static constexpr ::std::uintptr_t kRva_GetIsApplyHandled = 0xF02BA90u;
    static constexpr ::std::uintptr_t kRva_m_CreateExchangeHistoryList = 0xF02AB20u;
    static constexpr ::std::uintptr_t kRva_get_TotalPieceDict = 0xF029C30u;
    static constexpr ::std::uintptr_t kRva_get_ExtralPieceDict = 0xF029ED0u;
    static constexpr ::std::uintptr_t kRva_get_TodayApplyCount = 0xF02BC10u;
    static constexpr ::std::uintptr_t kRva_get_LackPieceList = 0xF029D20u;
    static constexpr ::std::uintptr_t kRva_get_DemandPieceList = 0xF026440u;
    static constexpr ::std::uintptr_t kRva_get_OfferList = 0xF029930u;
    static constexpr ::std::uintptr_t kRva_get_ApplyList = 0xF02BC80u;
    static constexpr ::std::uintptr_t kRva_get_NormalApplyList = 0xF02BCD0u;
    static constexpr ::std::uintptr_t kRva_get_FreeApplyList = 0xF02BD20u;
    static constexpr ::std::uintptr_t kRva_get_PermissionType = 0xF022B20u;
    static constexpr ::std::uintptr_t kRva_get_TodayPresentCount = 0xF02BD70u;
    static constexpr ::std::uintptr_t kRva_get_DailyApplyTimes = 0xF02BDE0u;
    static constexpr ::std::uintptr_t kRva_get_MaxApplyPieceCount = 0xF02BEF0u;
    static constexpr ::std::uintptr_t kRva_get_MaxGiveCardRewardCount = 0xF02C000u;
    static constexpr ::std::uintptr_t kRva_get_u_PersonalBaseData = 0xF02A240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesTradingCardPersonalData_TypeDefinitionIndex = 69713u;
#pragma pack(push, 1)
class PlanetFesTradingCardPersonalData : public ::Il2CppObject {
public:
    using IServerAgent = ::RPG::Client::PlanetFesTradingCardPersonalData__IServerAgent;
    using u_u_c = ::RPG::Client::PlanetFesTradingCardPersonalData__u_u_c;
    ::RPG::Client::PlanetFesTradingCardPersonalData__IServerAgent* m_Agent; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0296E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PlanetFesTradingCardPersonalData* (*)(::RPG::Client::PlanetFesTradingCardPersonalData__IServerAgent*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF029680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PlanetFesTradingCardPersonalData* Create(::RPG::Client::PlanetFesTradingCardPersonalData__IServerAgent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlanetFesTradingCardPersonalData* (*)(::RPG::Client::PlanetFesTradingCardPersonalData__IServerAgent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetActiveOfferList = ::Il2CppList<::RPG::Client::PlanetFesTradingCardOfferItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveOfferList { static constexpr ::std::uintptr_t rva = 0xF0296F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveOfferList"; using Fn = Fn_GetActiveOfferList; };
    ::Il2CppList<::RPG::Client::PlanetFesTradingCardOfferItem*>* GetActiveOfferList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETACTIVEOFFERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlanetFesTradingCardOfferItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETACTIVEOFFERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetLackCardPieceList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetLackCardPieceList { static constexpr ::std::uintptr_t rva = 0xF029980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLackCardPieceList"; using Fn = Fn_m_GetLackCardPieceList; };
    ::Il2CppList<::System::UInt32>* m_GetLackCardPieceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETLACKCARDPIECELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETLACKCARDPIECELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLackingItemList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLackingItemList { static constexpr ::std::uintptr_t rva = 0xF029CC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetLackingItemList"; using Fn = Fn_GetLackingItemList; };
    ::Il2CppList<::System::UInt32>* GetLackingItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETLACKINGITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETLACKINGITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_GetLackingItemList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetExtralItemList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetExtralItemList { static constexpr ::std::uintptr_t rva = 0xF029D70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetExtralItemList"; using Fn = Fn_GetExtralItemList; };
    ::Il2CppList<::System::UInt32>* GetExtralItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETEXTRALITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETEXTRALITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_GetExtralItemList() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetExtralItemCount = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetExtralItemCount { static constexpr ::std::uintptr_t rva = 0xF029F60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetExtralItemCount"; using Fn = Fn_GetExtralItemCount; };
    ::System::UInt32 GetExtralItemCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETEXTRALITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETEXTRALITEMCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetExtralItemCount(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_GetItemCount = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetItemCount { static constexpr ::std::uintptr_t rva = 0xF02A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemCount"; using Fn = Fn_GetItemCount; };
    ::System::UInt32 GetItemCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETITEMCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetName { static constexpr ::std::uintptr_t rva = 0xF02A1C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName; };
    ::System::String* GetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetHeadIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetHeadIcon { static constexpr ::std::uintptr_t rva = 0xF02A320u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetHeadIcon"; using Fn = Fn_GetHeadIcon; };
    ::System::String* GetHeadIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETHEADICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETHEADICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetHeadIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CheckIsPieceHasExchanged = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckIsPieceHasExchanged { static constexpr ::std::uintptr_t rva = 0xF02A4A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CheckIsPieceHasExchanged"; using Fn = Fn_CheckIsPieceHasExchanged; };
    ::System::Boolean CheckIsPieceHasExchanged(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_CHECKISPIECEHASEXCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_CHECKISPIECEHASEXCHANGED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckIsPieceHasExchanged(::System::UInt32 a1, ::System::UInt32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_GetID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetID { static constexpr ::std::uintptr_t rva = 0xF02A580u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetID"; using Fn = Fn_GetID; };
    ::System::UInt32 GetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetTotaItemDict = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotaItemDict { static constexpr ::std::uintptr_t rva = 0xF028C30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetTotaItemDict"; using Fn = Fn_GetTotaItemDict; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* GetTotaItemDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETTOTAITEMDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETTOTAITEMDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* CallVirtual_GetTotaItemDict() {
        return ::unitysdk::invoke_virtual<::Il2CppDictionary<::System::UInt32, ::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetPlatformInfo = ::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlatformInfo { static constexpr ::std::uintptr_t rva = 0xF02A5E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetPlatformInfo"; using Fn = Fn_GetPlatformInfo; };
    ::RPG::Client::PlayerPlatformInfo* GetPlatformInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETPLATFORMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerPlatformInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETPLATFORMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::PlayerPlatformInfo* CallVirtual_GetPlatformInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::PlayerPlatformInfo*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_GetPresentHistory = ::Il2CppList<::RPG::Client::PlanetFesTradingCardExchangeHistoryItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPresentHistory { static constexpr ::std::uintptr_t rva = 0xF02A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPresentHistory"; using Fn = Fn_GetPresentHistory; };
    ::Il2CppList<::RPG::Client::PlanetFesTradingCardExchangeHistoryItem*>* GetPresentHistory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETPRESENTHISTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlanetFesTradingCardExchangeHistoryItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETPRESENTHISTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOfferHistory = ::Il2CppList<::RPG::Client::PlanetFesTradingCardExchangeHistoryItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOfferHistory { static constexpr ::std::uintptr_t rva = 0xF02B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOfferHistory"; using Fn = Fn_GetOfferHistory; };
    ::Il2CppList<::RPG::Client::PlanetFesTradingCardExchangeHistoryItem*>* GetOfferHistory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETOFFERHISTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlanetFesTradingCardExchangeHistoryItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETOFFERHISTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshPlayerDataInHistoryWithPromise = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshPlayerDataInHistoryWithPromise { static constexpr ::std::uintptr_t rva = 0xF02B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPlayerDataInHistoryWithPromise"; using Fn = Fn_RefreshPlayerDataInHistoryWithPromise; };
    ::Il2CppObject* RefreshPlayerDataInHistoryWithPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_REFRESHPLAYERDATAINHISTORYWITHPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_REFRESHPLAYERDATAINHISTORYWITHPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIsApplyHandled = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetIsApplyHandled { static constexpr ::std::uintptr_t rva = 0xF02BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsApplyHandled"; using Fn = Fn_GetIsApplyHandled; };
    ::System::Boolean GetIsApplyHandled(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETISAPPLYHANDLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GETISAPPLYHANDLED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateExchangeHistoryList = ::Il2CppList<::RPG::Client::PlanetFesTradingCardExchangeHistoryItem*>* (*)(void*, ::PGPOCFOKCNN*, const ::MethodInfo*);
    struct Hook_m_CreateExchangeHistoryList { static constexpr ::std::uintptr_t rva = 0xF02AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateExchangeHistoryList"; using Fn = Fn_m_CreateExchangeHistoryList; };
    ::Il2CppList<::RPG::Client::PlanetFesTradingCardExchangeHistoryItem*>* m_CreateExchangeHistoryList(::PGPOCFOKCNN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_CREATEEXCHANGEHISTORYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlanetFesTradingCardExchangeHistoryItem*>* (*)(void*, ::PGPOCFOKCNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_CREATEEXCHANGEHISTORYLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalPieceDict = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalPieceDict { static constexpr ::std::uintptr_t rva = 0xF029C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalPieceDict"; using Fn = Fn_get_TotalPieceDict; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_TotalPieceDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_TOTALPIECEDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_TOTALPIECEDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtralPieceDict = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtralPieceDict { static constexpr ::std::uintptr_t rva = 0xF029ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtralPieceDict"; using Fn = Fn_get_ExtralPieceDict; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_ExtralPieceDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_EXTRALPIECEDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_EXTRALPIECEDICT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TodayApplyCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TodayApplyCount { static constexpr ::std::uintptr_t rva = 0xF02BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TodayApplyCount"; using Fn = Fn_get_TodayApplyCount; };
    ::System::UInt32 get_TodayApplyCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_TODAYAPPLYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_TODAYAPPLYCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LackPieceList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LackPieceList { static constexpr ::std::uintptr_t rva = 0xF029D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LackPieceList"; using Fn = Fn_get_LackPieceList; };
    ::Il2CppList<::System::UInt32>* get_LackPieceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_LACKPIECELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_LACKPIECELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DemandPieceList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DemandPieceList { static constexpr ::std::uintptr_t rva = 0xF026440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DemandPieceList"; using Fn = Fn_get_DemandPieceList; };
    ::Il2CppList<::System::UInt32>* get_DemandPieceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_DEMANDPIECELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_DEMANDPIECELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OfferList = ::Il2CppList<::RPG::Client::PlanetFesTradingCardOfferItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OfferList { static constexpr ::std::uintptr_t rva = 0xF029930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OfferList"; using Fn = Fn_get_OfferList; };
    ::Il2CppList<::RPG::Client::PlanetFesTradingCardOfferItem*>* get_OfferList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_OFFERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlanetFesTradingCardOfferItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_OFFERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ApplyList = ::Il2CppList<::RPG::Client::PlanetFesTradingCardApplyItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ApplyList { static constexpr ::std::uintptr_t rva = 0xF02BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ApplyList"; using Fn = Fn_get_ApplyList; };
    ::Il2CppList<::RPG::Client::PlanetFesTradingCardApplyItem*>* get_ApplyList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_APPLYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlanetFesTradingCardApplyItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_APPLYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NormalApplyList = ::Il2CppList<::RPG::Client::PlanetFesTradingCardApplyItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormalApplyList { static constexpr ::std::uintptr_t rva = 0xF02BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalApplyList"; using Fn = Fn_get_NormalApplyList; };
    ::Il2CppList<::RPG::Client::PlanetFesTradingCardApplyItem*>* get_NormalApplyList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_NORMALAPPLYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlanetFesTradingCardApplyItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_NORMALAPPLYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FreeApplyList = ::Il2CppList<::RPG::Client::PlanetFesTradingCardApplyItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FreeApplyList { static constexpr ::std::uintptr_t rva = 0xF02BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FreeApplyList"; using Fn = Fn_get_FreeApplyList; };
    ::Il2CppList<::RPG::Client::PlanetFesTradingCardApplyItem*>* get_FreeApplyList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_FREEAPPLYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlanetFesTradingCardApplyItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_FREEAPPLYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PermissionType = ::BOKMDMEDAHN (*)(void*, const ::MethodInfo*);
    struct Hook_get_PermissionType { static constexpr ::std::uintptr_t rva = 0xF022B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PermissionType"; using Fn = Fn_get_PermissionType; };
    ::BOKMDMEDAHN get_PermissionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_PERMISSIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::BOKMDMEDAHN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_PERMISSIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TodayPresentCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TodayPresentCount { static constexpr ::std::uintptr_t rva = 0xF02BD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TodayPresentCount"; using Fn = Fn_get_TodayPresentCount; };
    ::System::UInt32 get_TodayPresentCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_TODAYPRESENTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_TODAYPRESENTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DailyApplyTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DailyApplyTimes { static constexpr ::std::uintptr_t rva = 0xF02BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DailyApplyTimes"; using Fn = Fn_get_DailyApplyTimes; };
    ::System::UInt32 get_DailyApplyTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_DAILYAPPLYTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_DAILYAPPLYTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxApplyPieceCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxApplyPieceCount { static constexpr ::std::uintptr_t rva = 0xF02BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxApplyPieceCount"; using Fn = Fn_get_MaxApplyPieceCount; };
    ::System::UInt32 get_MaxApplyPieceCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_MAXAPPLYPIECECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_MAXAPPLYPIECECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxGiveCardRewardCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxGiveCardRewardCount { static constexpr ::std::uintptr_t rva = 0xF02C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxGiveCardRewardCount"; using Fn = Fn_get_MaxGiveCardRewardCount; };
    ::System::UInt32 get_MaxGiveCardRewardCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_MAXGIVECARDREWARDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_MAXGIVECARDREWARDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_PersonalBaseData = ::RPG::Client::PlayerData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PersonalBaseData { static constexpr ::std::uintptr_t rva = 0xF02A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PersonalBaseData"; using Fn = Fn_get_u_PersonalBaseData; };
    ::RPG::Client::PlayerData* get_u_PersonalBaseData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_PERSONALBASEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESTRADINGCARDPERSONALDATA_GET_PERSONALBASEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesTradingCardPersonalData) == 0x18, "PlanetFesTradingCardPersonalData size mismatch");
static_assert(offsetof(PlanetFesTradingCardPersonalData, m_Agent) == 0x10, "PlanetFesTradingCardPersonalData.m_Agent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
