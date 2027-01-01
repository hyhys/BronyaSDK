#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETCOINITEMID_OFFSET UNITYSDK_OFFSET(0xDE3CA80)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETSPECIALDISHIDS_OFFSET UNITYSDK_OFFSET(0xDE3CBA0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETUPGRADECOUNTBLACKLISTDEVICEIDS_OFFSET UNITYSDK_OFFSET(0xDE3CD70)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETMAINPAGECOMICUNLOCKLEVELIDS_OFFSET UNITYSDK_OFFSET(0xDE3CF50)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETMAINPAGEDEVICEUPGRADELOCKLEVELIDS_OFFSET UNITYSDK_OFFSET(0xDE3D120)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETLONGTAILCYCLEID_OFFSET UNITYSDK_OFFSET(0xDE3D2F0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETLONGTAILLEVELID_OFFSET UNITYSDK_OFFSET(0xDE3D410)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETGREEDYLEVELID_OFFSET UNITYSDK_OFFSET(0xDE3D530)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETSTOPREFRESHBEFOREENDSECONDS_OFFSET UNITYSDK_OFFSET(0xDE3D650)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETURGENTREMAINSECONDS_OFFSET UNITYSDK_OFFSET(0xDE3D780)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETLAST10REMAINSECONDS_OFFSET UNITYSDK_OFFSET(0xDE3D7C0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETFROZENBORROWSECONDS_OFFSET UNITYSDK_OFFSET(0xDE3D800)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETDEVICEHINTIDLESECONDS_OFFSET UNITYSDK_OFFSET(0xDE3D840)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETCATCAKETALKINTERVALSECONDS_OFFSET UNITYSDK_OFFSET(0xDE3D970)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETCATCAKETALKDURATIONSECONDS_OFFSET UNITYSDK_OFFSET(0xDE3DAA0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETDELIVERYAREAFULLFLASHREDSECONDS_OFFSET UNITYSDK_OFFSET(0xDE3DBD0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETCHOCOLATEUNPLACEABLEOUTLINESECONDS_OFFSET UNITYSDK_OFFSET(0xDE3DD00)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETLIMITEDREWARDID_OFFSET UNITYSDK_OFFSET(0xDE3DE30)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETRESIDENTREWARDQUESTIDLIST_OFFSET UNITYSDK_OFFSET(0xDE3DF20)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETFIRSTSPECIALDISHQUESTID_OFFSET UNITYSDK_OFFSET(0xDE3E0F0)
#define RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETDISCARDDISHDURINGFEVERQUESTID_OFFSET UNITYSDK_OFFSET(0xDE3E210)

namespace RPG::Client::ComicDessert {
namespace offsets {
struct ComicDessertConstService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78294u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetCoinItemId = 0xDE3CA80u;
    static constexpr ::std::uintptr_t kRva_GetSpecialDishIds = 0xDE3CBA0u;
    static constexpr ::std::uintptr_t kRva_GetUpgradeCountBlacklistDeviceIds = 0xDE3CD70u;
    static constexpr ::std::uintptr_t kRva_GetMainPageComicUnlockLevelIds = 0xDE3CF50u;
    static constexpr ::std::uintptr_t kRva_GetMainPageDeviceUpgradeLockLevelIds = 0xDE3D120u;
    static constexpr ::std::uintptr_t kRva_GetLongTailCycleId = 0xDE3D2F0u;
    static constexpr ::std::uintptr_t kRva_GetLongTailLevelId = 0xDE3D410u;
    static constexpr ::std::uintptr_t kRva_GetGreedyLevelId = 0xDE3D530u;
    static constexpr ::std::uintptr_t kRva_GetStopRefreshBeforeEndSeconds = 0xDE3D650u;
    static constexpr ::std::uintptr_t kRva_GetUrgentRemainSeconds = 0xDE3D780u;
    static constexpr ::std::uintptr_t kRva_GetLast10RemainSeconds = 0xDE3D7C0u;
    static constexpr ::std::uintptr_t kRva_GetFrozenBorrowSeconds = 0xDE3D800u;
    static constexpr ::std::uintptr_t kRva_GetDeviceHintIdleSeconds = 0xDE3D840u;
    static constexpr ::std::uintptr_t kRva_GetCatCakeTalkIntervalSeconds = 0xDE3D970u;
    static constexpr ::std::uintptr_t kRva_GetCatCakeTalkDurationSeconds = 0xDE3DAA0u;
    static constexpr ::std::uintptr_t kRva_GetDeliveryAreaFullFlashRedSeconds = 0xDE3DBD0u;
    static constexpr ::std::uintptr_t kRva_GetChocolateUnplaceableOutlineSeconds = 0xDE3DD00u;
    static constexpr ::std::uintptr_t kRva_GetLimitedRewardID = 0xDE3DE30u;
    static constexpr ::std::uintptr_t kRva_GetResidentRewardQuestIDList = 0xDE3DF20u;
    static constexpr ::std::uintptr_t kRva_GetFirstSpecialDishQuestId = 0xDE3E0F0u;
    static constexpr ::std::uintptr_t kRva_GetDiscardDishDuringFeverQuestId = 0xDE3E210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertConstService_TypeDefinitionIndex = 78294u;
#pragma pack(push, 1)
class ComicDessertConstService : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetCoinItemId = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetCoinItemId { static constexpr ::std::uintptr_t rva = 0xDE3CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCoinItemId"; using Fn = Fn_GetCoinItemId; };
    static ::System::UInt32 GetCoinItemId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETCOINITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETCOINITEMID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSpecialDishIds = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetSpecialDishIds { static constexpr ::std::uintptr_t rva = 0xDE3CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpecialDishIds"; using Fn = Fn_GetSpecialDishIds; };
    static ::Il2CppObject* GetSpecialDishIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETSPECIALDISHIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETSPECIALDISHIDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetUpgradeCountBlacklistDeviceIds = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetUpgradeCountBlacklistDeviceIds { static constexpr ::std::uintptr_t rva = 0xDE3CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUpgradeCountBlacklistDeviceIds"; using Fn = Fn_GetUpgradeCountBlacklistDeviceIds; };
    static ::Il2CppObject* GetUpgradeCountBlacklistDeviceIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETUPGRADECOUNTBLACKLISTDEVICEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETUPGRADECOUNTBLACKLISTDEVICEIDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMainPageComicUnlockLevelIds = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetMainPageComicUnlockLevelIds { static constexpr ::std::uintptr_t rva = 0xDE3CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainPageComicUnlockLevelIds"; using Fn = Fn_GetMainPageComicUnlockLevelIds; };
    static ::Il2CppObject* GetMainPageComicUnlockLevelIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETMAINPAGECOMICUNLOCKLEVELIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETMAINPAGECOMICUNLOCKLEVELIDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMainPageDeviceUpgradeLockLevelIds = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetMainPageDeviceUpgradeLockLevelIds { static constexpr ::std::uintptr_t rva = 0xDE3D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMainPageDeviceUpgradeLockLevelIds"; using Fn = Fn_GetMainPageDeviceUpgradeLockLevelIds; };
    static ::Il2CppObject* GetMainPageDeviceUpgradeLockLevelIds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETMAINPAGEDEVICEUPGRADELOCKLEVELIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETMAINPAGEDEVICEUPGRADELOCKLEVELIDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetLongTailCycleId = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetLongTailCycleId { static constexpr ::std::uintptr_t rva = 0xDE3D2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLongTailCycleId"; using Fn = Fn_GetLongTailCycleId; };
    static ::System::UInt32 GetLongTailCycleId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETLONGTAILCYCLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETLONGTAILCYCLEID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetLongTailLevelId = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetLongTailLevelId { static constexpr ::std::uintptr_t rva = 0xDE3D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLongTailLevelId"; using Fn = Fn_GetLongTailLevelId; };
    static ::System::UInt32 GetLongTailLevelId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETLONGTAILLEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETLONGTAILLEVELID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGreedyLevelId = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetGreedyLevelId { static constexpr ::std::uintptr_t rva = 0xDE3D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGreedyLevelId"; using Fn = Fn_GetGreedyLevelId; };
    static ::System::UInt32 GetGreedyLevelId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETGREEDYLEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETGREEDYLEVELID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetStopRefreshBeforeEndSeconds = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetStopRefreshBeforeEndSeconds { static constexpr ::std::uintptr_t rva = 0xDE3D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStopRefreshBeforeEndSeconds"; using Fn = Fn_GetStopRefreshBeforeEndSeconds; };
    static ::System::Single GetStopRefreshBeforeEndSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETSTOPREFRESHBEFOREENDSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETSTOPREFRESHBEFOREENDSECONDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetUrgentRemainSeconds = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetUrgentRemainSeconds { static constexpr ::std::uintptr_t rva = 0xDE3D780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUrgentRemainSeconds"; using Fn = Fn_GetUrgentRemainSeconds; };
    static ::System::Single GetUrgentRemainSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETURGENTREMAINSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETURGENTREMAINSECONDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetLast10RemainSeconds = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetLast10RemainSeconds { static constexpr ::std::uintptr_t rva = 0xDE3D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLast10RemainSeconds"; using Fn = Fn_GetLast10RemainSeconds; };
    static ::System::Single GetLast10RemainSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETLAST10REMAINSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETLAST10REMAINSECONDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetFrozenBorrowSeconds = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetFrozenBorrowSeconds { static constexpr ::std::uintptr_t rva = 0xDE3D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrozenBorrowSeconds"; using Fn = Fn_GetFrozenBorrowSeconds; };
    static ::System::Single GetFrozenBorrowSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETFROZENBORROWSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETFROZENBORROWSECONDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDeviceHintIdleSeconds = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetDeviceHintIdleSeconds { static constexpr ::std::uintptr_t rva = 0xDE3D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeviceHintIdleSeconds"; using Fn = Fn_GetDeviceHintIdleSeconds; };
    static ::System::Single GetDeviceHintIdleSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETDEVICEHINTIDLESECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETDEVICEHINTIDLESECONDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCatCakeTalkIntervalSeconds = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetCatCakeTalkIntervalSeconds { static constexpr ::std::uintptr_t rva = 0xDE3D970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCatCakeTalkIntervalSeconds"; using Fn = Fn_GetCatCakeTalkIntervalSeconds; };
    static ::System::Single GetCatCakeTalkIntervalSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETCATCAKETALKINTERVALSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETCATCAKETALKINTERVALSECONDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCatCakeTalkDurationSeconds = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetCatCakeTalkDurationSeconds { static constexpr ::std::uintptr_t rva = 0xDE3DAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCatCakeTalkDurationSeconds"; using Fn = Fn_GetCatCakeTalkDurationSeconds; };
    static ::System::Single GetCatCakeTalkDurationSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETCATCAKETALKDURATIONSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETCATCAKETALKDURATIONSECONDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDeliveryAreaFullFlashRedSeconds = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetDeliveryAreaFullFlashRedSeconds { static constexpr ::std::uintptr_t rva = 0xDE3DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeliveryAreaFullFlashRedSeconds"; using Fn = Fn_GetDeliveryAreaFullFlashRedSeconds; };
    static ::System::Single GetDeliveryAreaFullFlashRedSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETDELIVERYAREAFULLFLASHREDSECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETDELIVERYAREAFULLFLASHREDSECONDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetChocolateUnplaceableOutlineSeconds = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetChocolateUnplaceableOutlineSeconds { static constexpr ::std::uintptr_t rva = 0xDE3DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChocolateUnplaceableOutlineSeconds"; using Fn = Fn_GetChocolateUnplaceableOutlineSeconds; };
    static ::System::Single GetChocolateUnplaceableOutlineSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETCHOCOLATEUNPLACEABLEOUTLINESECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETCHOCOLATEUNPLACEABLEOUTLINESECONDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetLimitedRewardID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetLimitedRewardID { static constexpr ::std::uintptr_t rva = 0xDE3DE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLimitedRewardID"; using Fn = Fn_GetLimitedRewardID; };
    static ::System::UInt32 GetLimitedRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETLIMITEDREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETLIMITEDREWARDID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetResidentRewardQuestIDList = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetResidentRewardQuestIDList { static constexpr ::std::uintptr_t rva = 0xDE3DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResidentRewardQuestIDList"; using Fn = Fn_GetResidentRewardQuestIDList; };
    static ::Il2CppObject* GetResidentRewardQuestIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETRESIDENTREWARDQUESTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETRESIDENTREWARDQUESTIDLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetFirstSpecialDishQuestId = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetFirstSpecialDishQuestId { static constexpr ::std::uintptr_t rva = 0xDE3E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstSpecialDishQuestId"; using Fn = Fn_GetFirstSpecialDishQuestId; };
    static ::System::UInt32 GetFirstSpecialDishQuestId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETFIRSTSPECIALDISHQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETFIRSTSPECIALDISHQUESTID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDiscardDishDuringFeverQuestId = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetDiscardDishDuringFeverQuestId { static constexpr ::std::uintptr_t rva = 0xDE3E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDiscardDishDuringFeverQuestId"; using Fn = Fn_GetDiscardDishDuringFeverQuestId; };
    static ::System::UInt32 GetDiscardDishDuringFeverQuestId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETDISCARDDISHDURINGFEVERQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_COMICDESSERT_COMICDESSERTCONSTSERVICE_GETDISCARDDISHDURINGFEVERQUESTID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertConstService) == 0x10, "ComicDessertConstService size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ComicDessert
