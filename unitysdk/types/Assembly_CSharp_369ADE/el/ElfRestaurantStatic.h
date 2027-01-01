#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_ELFRESTAURANTSTATIC_TRYGETGAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xE128420)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETENTITYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xE13AEF0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_ISSAMEENTITY_OFFSET UNITYSDK_OFFSET(0xE13AF70)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETCUSTOMERWAITTOTALTIME_OFFSET UNITYSDK_OFFSET(0xE1184F0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETCUSTOMERWAITTOTALTIMEWITHBUFF_OFFSET UNITYSDK_OFFSET(0xE13B040)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETMAXWAITCOOKCOUNT_OFFSET UNITYSDK_OFFSET(0xE13B260)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_ISFOODCANDELIVERY_OFFSET UNITYSDK_OFFSET(0xE13B2F0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_ISGAMEENTITYWAITER_OFFSET UNITYSDK_OFFSET(0xE12CB20)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_ISBANNEDBYFEATURESWITCH_OFFSET UNITYSDK_OFFSET(0xE13B3F0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETCURRENCYCOUNT_OFFSET UNITYSDK_OFFSET(0xE1122A0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETPRODUCTBYSEED_OFFSET UNITYSDK_OFFSET(0xE13B5D0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETPRODUCTBYITEMID_OFFSET UNITYSDK_OFFSET(0xE13B6D0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETFESTIVAL_OFFSET UNITYSDK_OFFSET(0xE111130)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETMODULE_OFFSET UNITYSDK_OFFSET(0xE113CD0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETRESTAURANTMEDIATOR_OFFSET UNITYSDK_OFFSET(0xE13B7A0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETGAMEPLAYMODEL_OFFSET UNITYSDK_OFFSET(0xE129ED0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_ISUNLOCKALLSATISIFIED_OFFSET UNITYSDK_OFFSET(0xE13B840)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_ISUNLOCKSTATISFIED_OFFSET UNITYSDK_OFFSET(0xE13B950)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETACTIVITYID_OFFSET UNITYSDK_OFFSET(0xE132A30)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETCURRENCYID_OFFSET UNITYSDK_OFFSET(0xE13B4D0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETCURRENCYITEMICONPATH_OFFSET UNITYSDK_OFFSET(0xE13B9C0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETCURRENCYITEMCURRENCYICONPATH_OFFSET UNITYSDK_OFFSET(0xE13BAD0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETDEFAULTRECIPEID_OFFSET UNITYSDK_OFFSET(0xE13A980)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETMAXRECIPESLOTNUM_OFFSET UNITYSDK_OFFSET(0xE13BBE0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETFIRSTDAYCUSTOMERCNT_OFFSET UNITYSDK_OFFSET(0xE13BCE0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETFIRSTDAYTIMECOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xE13BDE0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETMANAGEMAXFOODCNT_OFFSET UNITYSDK_OFFSET(0xE13BEE0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETLIGHTCONEREWARDSREFID_OFFSET UNITYSDK_OFFSET(0xE13BFE0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETACTIVITYREWARDID_OFFSET UNITYSDK_OFFSET(0xE13C040)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETSEEDRELATIVERECIPE_OFFSET UNITYSDK_OFFSET(0xE13C0A0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_SAFEINITPARAMS_OFFSET UNITYSDK_OFFSET(0xE13C370)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETEVENTTALKWRITETIME_OFFSET UNITYSDK_OFFSET(0xE13C6F0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_CANHARVEST_OFFSET UNITYSDK_OFFSET(0xE13C7C0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_HASEMPTYCELL_OFFSET UNITYSDK_OFFSET(0xE13CDC0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_ISCELLALLEMPTY_OFFSET UNITYSDK_OFFSET(0xE13D3E0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GET_USEBATCHPLANTING_OFFSET UNITYSDK_OFFSET(0xE13D990)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_SET_USEBATCHPLANTING_OFFSET UNITYSDK_OFFSET(0xE13DA40)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_ISFARMBATCHPLANTING_OFFSET UNITYSDK_OFFSET(0xE13DAF0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_ISBATCHMODEUNLOCK_OFFSET UNITYSDK_OFFSET(0xE13DC10)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_ISCURPROGRESSQUESTFINISHED_OFFSET UNITYSDK_OFFSET(0xE13DCC0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_SHOULDLOCKBYPROGRESSUPGRADEMISSION_OFFSET UNITYSDK_OFFSET(0xE1372B0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_ISENTRANCELOCKED_OFFSET UNITYSDK_OFFSET(0xE13DF30)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETLOCKMISSIONID_OFFSET UNITYSDK_OFFSET(0xE13E090)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_ISSECONDRECIPESLOTUNLOCK_OFFSET UNITYSDK_OFFSET(0xE13E3B0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_ISRECIPELEVELUPUNLOCK_OFFSET UNITYSDK_OFFSET(0xE13E570)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_ISTRADEORDERUNLOCK_OFFSET UNITYSDK_OFFSET(0xE13E730)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_ISFEVERUNLOCK_OFFSET UNITYSDK_OFFSET(0xE13E950)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_ISTOPFOODUNLOCK_OFFSET UNITYSDK_OFFSET(0xE13EB10)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETCAMERA_OFFSET UNITYSDK_OFFSET(0xE13ECD0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETRAYFROMMOUSE_OFFSET UNITYSDK_OFFSET(0xE13ED50)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_GETRAYFROMSCREENPOINT_OFFSET UNITYSDK_OFFSET(0xE13EDE0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_TRYGETRAYCASTTARGETELFRUNTIMECELL_OFFSET UNITYSDK_OFFSET(0xE13EF20)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_TRYGETRAYCASTTARGETELFRESTAURANTVIEW_OFFSET UNITYSDK_OFFSET(0xE13EFC0)
#define RPG_CLIENT_ELFRESTAURANTSTATIC_CLEARRAYCASTCACHE_OFFSET UNITYSDK_OFFSET(0xE13F060)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantStatic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66286u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__rayTargetCacheArray = 0x4CC50u;
    static constexpr ::std::uint32_t kStatic_m_MinWritingTime = 0x11440u;
    static constexpr ::std::uint32_t kStatic_m_IsInited = 0x11444u;
    static constexpr ::std::uint32_t kStatic_m_WritingTimeBias = 0x11448u;
    static constexpr ::std::uint32_t kStatic_m_MaxWritingTime = 0x1144Cu;
    static constexpr ::std::uint32_t kStatic_m_WritingTimeRatio = 0x11450u;
    static constexpr ::std::uintptr_t kRva_TryGetGameInstance = 0xE128420u;
    static constexpr ::std::uintptr_t kRva_GetEntityRuntimeID = 0xE13AEF0u;
    static constexpr ::std::uintptr_t kRva_IsSameEntity = 0xE13AF70u;
    static constexpr ::std::uintptr_t kRva_GetCustomerWaitTotalTime = 0xE1184F0u;
    static constexpr ::std::uintptr_t kRva_GetCustomerWaitTotalTimeWithBuff = 0xE13B040u;
    static constexpr ::std::uintptr_t kRva_GetMaxWaitCookCount = 0xE13B260u;
    static constexpr ::std::uintptr_t kRva_IsFoodCanDelivery = 0xE13B2F0u;
    static constexpr ::std::uintptr_t kRva_IsGameEntityWaiter = 0xE12CB20u;
    static constexpr ::std::uintptr_t kRva_IsBannedByFeatureSwitch = 0xE13B3F0u;
    static constexpr ::std::uintptr_t kRva_GetCurrencyCount = 0xE1122A0u;
    static constexpr ::std::uintptr_t kRva_GetProductBySeed = 0xE13B5D0u;
    static constexpr ::std::uintptr_t kRva_GetProductByItemID = 0xE13B6D0u;
    static constexpr ::std::uintptr_t kRva_GetFestival = 0xE111130u;
    static constexpr ::std::uintptr_t kRva_GetModule = 0xE113CD0u;
    static constexpr ::std::uintptr_t kRva_GetRestaurantMediator = 0xE13B7A0u;
    static constexpr ::std::uintptr_t kRva_GetGameplayModel = 0xE129ED0u;
    static constexpr ::std::uintptr_t kRva_IsUnlockAllSatisified = 0xE13B840u;
    static constexpr ::std::uintptr_t kRva_IsUnlockStatisfied = 0xE13B950u;
    static constexpr ::std::uintptr_t kRva_GetActivityID = 0xE132A30u;
    static constexpr ::std::uintptr_t kRva_GetCurrencyID = 0xE13B4D0u;
    static constexpr ::std::uintptr_t kRva_GetCurrencyItemIconPath = 0xE13B9C0u;
    static constexpr ::std::uintptr_t kRva_GetCurrencyItemCurrencyIconPath = 0xE13BAD0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultRecipeID = 0xE13A980u;
    static constexpr ::std::uintptr_t kRva_GetMaxRecipeSlotNum = 0xE13BBE0u;
    static constexpr ::std::uintptr_t kRva_GetFirstDayCustomerCnt = 0xE13BCE0u;
    static constexpr ::std::uintptr_t kRva_GetFirstDayTimeCountDown = 0xE13BDE0u;
    static constexpr ::std::uintptr_t kRva_GetManageMaxFoodCnt = 0xE13BEE0u;
    static constexpr ::std::uintptr_t kRva_GetLightconeRewardsRefID = 0xE13BFE0u;
    static constexpr ::std::uintptr_t kRva_GetActivityRewardID = 0xE13C040u;
    static constexpr ::std::uintptr_t kRva_GetSeedRelativeRecipe = 0xE13C0A0u;
    static constexpr ::std::uintptr_t kRva_m_SafeInitParams = 0xE13C370u;
    static constexpr ::std::uintptr_t kRva_GetEventTalkWriteTime = 0xE13C6F0u;
    static constexpr ::std::uintptr_t kRva_CanHarvest = 0xE13C7C0u;
    static constexpr ::std::uintptr_t kRva_HasEmptyCell = 0xE13CDC0u;
    static constexpr ::std::uintptr_t kRva_IsCellAllEmpty = 0xE13D3E0u;
    static constexpr ::std::uintptr_t kRva_get_UseBatchPlanting = 0xE13D990u;
    static constexpr ::std::uintptr_t kRva_set_UseBatchPlanting = 0xE13DA40u;
    static constexpr ::std::uintptr_t kRva_IsFarmBatchPlanting = 0xE13DAF0u;
    static constexpr ::std::uintptr_t kRva_IsBatchModeUnlock = 0xE13DC10u;
    static constexpr ::std::uintptr_t kRva_IsCurProgressQuestFinished = 0xE13DCC0u;
    static constexpr ::std::uintptr_t kRva_ShouldLockByProgressUpgradeMission = 0xE1372B0u;
    static constexpr ::std::uintptr_t kRva_IsEntranceLocked = 0xE13DF30u;
    static constexpr ::std::uintptr_t kRva_GetLockMissionID = 0xE13E090u;
    static constexpr ::std::uintptr_t kRva_IsSecondRecipeSlotUnlock = 0xE13E3B0u;
    static constexpr ::std::uintptr_t kRva_IsRecipeLevelUpUnlock = 0xE13E570u;
    static constexpr ::std::uintptr_t kRva_IsTradeOrderUnlock = 0xE13E730u;
    static constexpr ::std::uintptr_t kRva_IsFeverUnlock = 0xE13E950u;
    static constexpr ::std::uintptr_t kRva_IsTopFoodUnlock = 0xE13EB10u;
    static constexpr ::std::uintptr_t kRva_m_GetCamera = 0xE13ECD0u;
    static constexpr ::std::uintptr_t kRva_m_GetRayFromMouse = 0xE13ED50u;
    static constexpr ::std::uintptr_t kRva_m_GetRayFromScreenPoint = 0xE13EDE0u;
    static constexpr ::std::uintptr_t kRva_TryGetRaycastTargetElfRuntimeCell = 0xE13EF20u;
    static constexpr ::std::uintptr_t kRva_TryGetRaycastTargetElfRestaurantView = 0xE13EFC0u;
    static constexpr ::std::uintptr_t kRva_ClearRaycastCache = 0xE13F060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantStatic_TypeDefinitionIndex = 66286u;
#pragma pack(push, 1)
class ElfRestaurantStatic : public ::Il2CppObject {
public:
    using u_u_c_u_59_1 = ::RPG::Client::ElfRestaurantStatic__u_u_c_u_59_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet__rayTargetCacheArray() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::RaycastHit>**>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantStatic_TypeDefinitionIndex, 0x4CC50u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_MinWritingTime() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantStatic_TypeDefinitionIndex, 0x11440u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_IsInited() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantStatic_TypeDefinitionIndex, 0x11444u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_WritingTimeBias() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantStatic_TypeDefinitionIndex, 0x11448u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_MaxWritingTime() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantStatic_TypeDefinitionIndex, 0x1144Cu));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_WritingTimeRatio() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(ElfRestaurantStatic_TypeDefinitionIndex, 0x11450u));
    }
    using Fn_TryGetGameInstance = ::RPG::Client::ElfRestaurantGameInstance* (*)(const ::MethodInfo*);
    struct Hook_TryGetGameInstance { static constexpr ::std::uintptr_t rva = 0xE128420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetGameInstance"; using Fn = Fn_TryGetGameInstance; };
    static ::RPG::Client::ElfRestaurantGameInstance* TryGetGameInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_TRYGETGAMEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantGameInstance* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_TRYGETGAMEINSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEntityRuntimeID = ::System::Int32 (*)(::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_GetEntityRuntimeID { static constexpr ::std::uintptr_t rva = 0xE13AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityRuntimeID"; using Fn = Fn_GetEntityRuntimeID; };
    static ::System::Int32 GetEntityRuntimeID(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETENTITYRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETENTITYRUNTIMEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSameEntity = ::System::Boolean (*)(::RPG::Client::LittleGame::ElfRestaurantGameEntity*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_IsSameEntity { static constexpr ::std::uintptr_t rva = 0xE13AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSameEntity"; using Fn = Fn_IsSameEntity; };
    static ::System::Boolean IsSameEntity(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, ::RPG::Client::LittleGame::ElfRestaurantGameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_ISSAMEENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::LittleGame::ElfRestaurantGameEntity*, ::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_ISSAMEENTITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCustomerWaitTotalTime = ::System::Single (*)(::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_GetCustomerWaitTotalTime { static constexpr ::std::uintptr_t rva = 0xE1184F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomerWaitTotalTime"; using Fn = Fn_GetCustomerWaitTotalTime; };
    static ::System::Single GetCustomerWaitTotalTime(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETCUSTOMERWAITTOTALTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETCUSTOMERWAITTOTALTIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCustomerWaitTotalTimeWithBuff = ::System::Single (*)(::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_GetCustomerWaitTotalTimeWithBuff { static constexpr ::std::uintptr_t rva = 0xE13B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomerWaitTotalTimeWithBuff"; using Fn = Fn_GetCustomerWaitTotalTimeWithBuff; };
    static ::System::Single GetCustomerWaitTotalTimeWithBuff(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETCUSTOMERWAITTOTALTIMEWITHBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETCUSTOMERWAITTOTALTIMEWITHBUFF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMaxWaitCookCount = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetMaxWaitCookCount { static constexpr ::std::uintptr_t rva = 0xE13B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxWaitCookCount"; using Fn = Fn_GetMaxWaitCookCount; };
    static ::System::UInt32 GetMaxWaitCookCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETMAXWAITCOOKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETMAXWAITCOOKCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsFoodCanDelivery = ::System::Boolean (*)(::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFoodCanDelivery { static constexpr ::std::uintptr_t rva = 0xE13B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFoodCanDelivery"; using Fn = Fn_IsFoodCanDelivery; };
    static ::System::Boolean IsFoodCanDelivery(::System::Int32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_ISFOODCANDELIVERY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_ISFOODCANDELIVERY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsGameEntityWaiter = ::System::Boolean (*)(::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*);
    struct Hook_IsGameEntityWaiter { static constexpr ::std::uintptr_t rva = 0xE12CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGameEntityWaiter"; using Fn = Fn_IsGameEntityWaiter; };
    static ::System::Boolean IsGameEntityWaiter(::RPG::Client::LittleGame::ElfRestaurantGameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_ISGAMEENTITYWAITER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::LittleGame::ElfRestaurantGameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_ISGAMEENTITYWAITER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBannedByFeatureSwitch = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsBannedByFeatureSwitch { static constexpr ::std::uintptr_t rva = 0xE13B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBannedByFeatureSwitch"; using Fn = Fn_IsBannedByFeatureSwitch; };
    static ::System::Boolean IsBannedByFeatureSwitch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_ISBANNEDBYFEATURESWITCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_ISBANNEDBYFEATURESWITCH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurrencyCount = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetCurrencyCount { static constexpr ::std::uintptr_t rva = 0xE1122A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrencyCount"; using Fn = Fn_GetCurrencyCount; };
    static ::System::UInt32 GetCurrencyCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETCURRENCYCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETCURRENCYCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetProductBySeed = ::RPG::Client::ElfFarmProductData* (*)(::RPG::Client::ElfFarmSeedData*, const ::MethodInfo*);
    struct Hook_GetProductBySeed { static constexpr ::std::uintptr_t rva = 0xE13B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProductBySeed"; using Fn = Fn_GetProductBySeed; };
    static ::RPG::Client::ElfFarmProductData* GetProductBySeed(::RPG::Client::ElfFarmSeedData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETPRODUCTBYSEED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFarmProductData* (*)(::RPG::Client::ElfFarmSeedData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETPRODUCTBYSEED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetProductByItemID = ::RPG::Client::ElfFarmProductData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetProductByItemID { static constexpr ::std::uintptr_t rva = 0xE13B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProductByItemID"; using Fn = Fn_GetProductByItemID; };
    static ::RPG::Client::ElfFarmProductData* GetProductByItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETPRODUCTBYITEMID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfFarmProductData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETPRODUCTBYITEMID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFestival = ::RPG::Client::ElfRestaurantFestivalData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFestival { static constexpr ::std::uintptr_t rva = 0xE111130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFestival"; using Fn = Fn_GetFestival; };
    static ::RPG::Client::ElfRestaurantFestivalData* GetFestival(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETFESTIVAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantFestivalData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETFESTIVAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetModule = ::RPG::Client::ElfRestaurantModule* (*)(const ::MethodInfo*);
    struct Hook_GetModule { static constexpr ::std::uintptr_t rva = 0xE113CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModule"; using Fn = Fn_GetModule; };
    static ::RPG::Client::ElfRestaurantModule* GetModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETMODULE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRestaurantMediator = ::RPG::Client::ElfRestaurantMediator* (*)(const ::MethodInfo*);
    struct Hook_GetRestaurantMediator { static constexpr ::std::uintptr_t rva = 0xE13B7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRestaurantMediator"; using Fn = Fn_GetRestaurantMediator; };
    static ::RPG::Client::ElfRestaurantMediator* GetRestaurantMediator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETRESTAURANTMEDIATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantMediator* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETRESTAURANTMEDIATOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGameplayModel = ::RPG::Client::ElfRestaurantManageGameplayModel* (*)(const ::MethodInfo*);
    struct Hook_GetGameplayModel { static constexpr ::std::uintptr_t rva = 0xE129ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameplayModel"; using Fn = Fn_GetGameplayModel; };
    static ::RPG::Client::ElfRestaurantManageGameplayModel* GetGameplayModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETGAMEPLAYMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantManageGameplayModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETGAMEPLAYMODEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsUnlockAllSatisified = ::System::Boolean (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_IsUnlockAllSatisified { static constexpr ::std::uintptr_t rva = 0xE13B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlockAllSatisified"; using Fn = Fn_IsUnlockAllSatisified; };
    static ::System::Boolean IsUnlockAllSatisified(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_ISUNLOCKALLSATISIFIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_ISUNLOCKALLSATISIFIED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsUnlockStatisfied = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsUnlockStatisfied { static constexpr ::std::uintptr_t rva = 0xE13B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlockStatisfied"; using Fn = Fn_IsUnlockStatisfied; };
    static ::System::Boolean IsUnlockStatisfied(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_ISUNLOCKSTATISFIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_ISUNLOCKSTATISFIED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetActivityID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetActivityID { static constexpr ::std::uintptr_t rva = 0xE132A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityID"; using Fn = Fn_GetActivityID; };
    static ::System::UInt32 GetActivityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETACTIVITYID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurrencyID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetCurrencyID { static constexpr ::std::uintptr_t rva = 0xE13B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrencyID"; using Fn = Fn_GetCurrencyID; };
    static ::System::UInt32 GetCurrencyID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETCURRENCYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETCURRENCYID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurrencyItemIconPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetCurrencyItemIconPath { static constexpr ::std::uintptr_t rva = 0xE13B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrencyItemIconPath"; using Fn = Fn_GetCurrencyItemIconPath; };
    static ::System::String* GetCurrencyItemIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETCURRENCYITEMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETCURRENCYITEMICONPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurrencyItemCurrencyIconPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetCurrencyItemCurrencyIconPath { static constexpr ::std::uintptr_t rva = 0xE13BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrencyItemCurrencyIconPath"; using Fn = Fn_GetCurrencyItemCurrencyIconPath; };
    static ::System::String* GetCurrencyItemCurrencyIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETCURRENCYITEMCURRENCYICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETCURRENCYITEMCURRENCYICONPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDefaultRecipeID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetDefaultRecipeID { static constexpr ::std::uintptr_t rva = 0xE13A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultRecipeID"; using Fn = Fn_GetDefaultRecipeID; };
    static ::System::UInt32 GetDefaultRecipeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETDEFAULTRECIPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETDEFAULTRECIPEID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMaxRecipeSlotNum = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetMaxRecipeSlotNum { static constexpr ::std::uintptr_t rva = 0xE13BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxRecipeSlotNum"; using Fn = Fn_GetMaxRecipeSlotNum; };
    static ::System::UInt32 GetMaxRecipeSlotNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETMAXRECIPESLOTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETMAXRECIPESLOTNUM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetFirstDayCustomerCnt = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetFirstDayCustomerCnt { static constexpr ::std::uintptr_t rva = 0xE13BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstDayCustomerCnt"; using Fn = Fn_GetFirstDayCustomerCnt; };
    static ::System::UInt32 GetFirstDayCustomerCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETFIRSTDAYCUSTOMERCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETFIRSTDAYCUSTOMERCNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetFirstDayTimeCountDown = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetFirstDayTimeCountDown { static constexpr ::std::uintptr_t rva = 0xE13BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstDayTimeCountDown"; using Fn = Fn_GetFirstDayTimeCountDown; };
    static ::System::UInt32 GetFirstDayTimeCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETFIRSTDAYTIMECOUNTDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETFIRSTDAYTIMECOUNTDOWN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetManageMaxFoodCnt = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetManageMaxFoodCnt { static constexpr ::std::uintptr_t rva = 0xE13BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetManageMaxFoodCnt"; using Fn = Fn_GetManageMaxFoodCnt; };
    static ::System::UInt32 GetManageMaxFoodCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETMANAGEMAXFOODCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETMANAGEMAXFOODCNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetLightconeRewardsRefID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetLightconeRewardsRefID { static constexpr ::std::uintptr_t rva = 0xE13BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLightconeRewardsRefID"; using Fn = Fn_GetLightconeRewardsRefID; };
    static ::System::UInt32 GetLightconeRewardsRefID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETLIGHTCONEREWARDSREFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETLIGHTCONEREWARDSREFID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetActivityRewardID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetActivityRewardID { static constexpr ::std::uintptr_t rva = 0xE13C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityRewardID"; using Fn = Fn_GetActivityRewardID; };
    static ::System::UInt32 GetActivityRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETACTIVITYREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETACTIVITYREWARDID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSeedRelativeRecipe = ::Il2CppList<::RPG::Client::ElfRestaurantRecipeData*>* (*)(::RPG::Client::ElfFarmSeedData*, const ::MethodInfo*);
    struct Hook_GetSeedRelativeRecipe { static constexpr ::std::uintptr_t rva = 0xE13C0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSeedRelativeRecipe"; using Fn = Fn_GetSeedRelativeRecipe; };
    static ::Il2CppList<::RPG::Client::ElfRestaurantRecipeData*>* GetSeedRelativeRecipe(::RPG::Client::ElfFarmSeedData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETSEEDRELATIVERECIPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfRestaurantRecipeData*>* (*)(::RPG::Client::ElfFarmSeedData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETSEEDRELATIVERECIPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_SafeInitParams = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_SafeInitParams { static constexpr ::std::uintptr_t rva = 0xE13C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SafeInitParams"; using Fn = Fn_m_SafeInitParams; };
    static ::System::Void m_SafeInitParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_SAFEINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_SAFEINITPARAMS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetEventTalkWriteTime = ::System::Single (*)(::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_GetEventTalkWriteTime { static constexpr ::std::uintptr_t rva = 0xE13C6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEventTalkWriteTime"; using Fn = Fn_GetEventTalkWriteTime; };
    static ::System::Single GetEventTalkWriteTime(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETEVENTTALKWRITETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETEVENTTALKWRITETIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CanHarvest = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CanHarvest { static constexpr ::std::uintptr_t rva = 0xE13C7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanHarvest"; using Fn = Fn_CanHarvest; };
    static ::System::Boolean CanHarvest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_CANHARVEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_CANHARVEST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HasEmptyCell = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasEmptyCell { static constexpr ::std::uintptr_t rva = 0xE13CDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasEmptyCell"; using Fn = Fn_HasEmptyCell; };
    static ::System::Boolean HasEmptyCell(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_HASEMPTYCELL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_HASEMPTYCELL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsCellAllEmpty = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsCellAllEmpty { static constexpr ::std::uintptr_t rva = 0xE13D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCellAllEmpty"; using Fn = Fn_IsCellAllEmpty; };
    static ::System::Boolean IsCellAllEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_ISCELLALLEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_ISCELLALLEMPTY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_UseBatchPlanting = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_UseBatchPlanting { static constexpr ::std::uintptr_t rva = 0xE13D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseBatchPlanting"; using Fn = Fn_get_UseBatchPlanting; };
    static ::System::Boolean get_UseBatchPlanting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GET_USEBATCHPLANTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GET_USEBATCHPLANTING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_UseBatchPlanting = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseBatchPlanting { static constexpr ::std::uintptr_t rva = 0xE13DA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseBatchPlanting"; using Fn = Fn_set_UseBatchPlanting; };
    static ::System::Void set_UseBatchPlanting(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_SET_USEBATCHPLANTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_SET_USEBATCHPLANTING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsFarmBatchPlanting = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFarmBatchPlanting { static constexpr ::std::uintptr_t rva = 0xE13DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFarmBatchPlanting"; using Fn = Fn_IsFarmBatchPlanting; };
    static ::System::Boolean IsFarmBatchPlanting(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_ISFARMBATCHPLANTING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_ISFARMBATCHPLANTING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBatchModeUnlock = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsBatchModeUnlock { static constexpr ::std::uintptr_t rva = 0xE13DC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBatchModeUnlock"; using Fn = Fn_IsBatchModeUnlock; };
    static ::System::Boolean IsBatchModeUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_ISBATCHMODEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_ISBATCHMODEUNLOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsCurProgressQuestFinished = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsCurProgressQuestFinished { static constexpr ::std::uintptr_t rva = 0xE13DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurProgressQuestFinished"; using Fn = Fn_IsCurProgressQuestFinished; };
    static ::System::Boolean IsCurProgressQuestFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_ISCURPROGRESSQUESTFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_ISCURPROGRESSQUESTFINISHED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ShouldLockByProgressUpgradeMission = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ShouldLockByProgressUpgradeMission { static constexpr ::std::uintptr_t rva = 0xE1372B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldLockByProgressUpgradeMission"; using Fn = Fn_ShouldLockByProgressUpgradeMission; };
    static ::System::Boolean ShouldLockByProgressUpgradeMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_SHOULDLOCKBYPROGRESSUPGRADEMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_SHOULDLOCKBYPROGRESSUPGRADEMISSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsEntranceLocked = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsEntranceLocked { static constexpr ::std::uintptr_t rva = 0xE13DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEntranceLocked"; using Fn = Fn_IsEntranceLocked; };
    static ::System::Boolean IsEntranceLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_ISENTRANCELOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_ISENTRANCELOCKED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetLockMissionID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetLockMissionID { static constexpr ::std::uintptr_t rva = 0xE13E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLockMissionID"; using Fn = Fn_GetLockMissionID; };
    static ::System::UInt32 GetLockMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETLOCKMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETLOCKMISSIONID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsSecondRecipeSlotUnlock = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsSecondRecipeSlotUnlock { static constexpr ::std::uintptr_t rva = 0xE13E3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSecondRecipeSlotUnlock"; using Fn = Fn_IsSecondRecipeSlotUnlock; };
    static ::System::Boolean IsSecondRecipeSlotUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_ISSECONDRECIPESLOTUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_ISSECONDRECIPESLOTUNLOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsRecipeLevelUpUnlock = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsRecipeLevelUpUnlock { static constexpr ::std::uintptr_t rva = 0xE13E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRecipeLevelUpUnlock"; using Fn = Fn_IsRecipeLevelUpUnlock; };
    static ::System::Boolean IsRecipeLevelUpUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_ISRECIPELEVELUPUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_ISRECIPELEVELUPUNLOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsTradeOrderUnlock = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsTradeOrderUnlock { static constexpr ::std::uintptr_t rva = 0xE13E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTradeOrderUnlock"; using Fn = Fn_IsTradeOrderUnlock; };
    static ::System::Boolean IsTradeOrderUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_ISTRADEORDERUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_ISTRADEORDERUNLOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsFeverUnlock = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsFeverUnlock { static constexpr ::std::uintptr_t rva = 0xE13E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFeverUnlock"; using Fn = Fn_IsFeverUnlock; };
    static ::System::Boolean IsFeverUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_ISFEVERUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_ISFEVERUNLOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsTopFoodUnlock = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsTopFoodUnlock { static constexpr ::std::uintptr_t rva = 0xE13EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTopFoodUnlock"; using Fn = Fn_IsTopFoodUnlock; };
    static ::System::Boolean IsTopFoodUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_ISTOPFOODUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_ISTOPFOODUNLOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetCamera = ::UnityEngine::Camera* (*)(const ::MethodInfo*);
    struct Hook_m_GetCamera { static constexpr ::std::uintptr_t rva = 0xE13ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCamera"; using Fn = Fn_m_GetCamera; };
    static ::UnityEngine::Camera* m_GetCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETCAMERA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETCAMERA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetRayFromMouse = ::UnityEngine::Ray (*)(const ::MethodInfo*);
    struct Hook_m_GetRayFromMouse { static constexpr ::std::uintptr_t rva = 0xE13ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRayFromMouse"; using Fn = Fn_m_GetRayFromMouse; };
    static ::UnityEngine::Ray m_GetRayFromMouse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETRAYFROMMOUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Ray (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETRAYFROMMOUSE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetRayFromScreenPoint = ::UnityEngine::Ray (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_GetRayFromScreenPoint { static constexpr ::std::uintptr_t rva = 0xE13EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRayFromScreenPoint"; using Fn = Fn_m_GetRayFromScreenPoint; };
    static ::UnityEngine::Ray m_GetRayFromScreenPoint(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_GETRAYFROMSCREENPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Ray (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_GETRAYFROMSCREENPOINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetRaycastTargetElfRuntimeCell = ::RPG::Client::ElfRuntimeCell* (*)(::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_TryGetRaycastTargetElfRuntimeCell { static constexpr ::std::uintptr_t rva = 0xE13EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetRaycastTargetElfRuntimeCell"; using Fn = Fn_TryGetRaycastTargetElfRuntimeCell; };
    static ::RPG::Client::ElfRuntimeCell* TryGetRaycastTargetElfRuntimeCell(::System::Single a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_TRYGETRAYCASTTARGETELFRUNTIMECELL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRuntimeCell* (*)(::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_TRYGETRAYCASTTARGETELFRUNTIMECELL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryGetRaycastTargetElfRestaurantView = ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantView* (*)(::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_TryGetRaycastTargetElfRestaurantView { static constexpr ::std::uintptr_t rva = 0xE13EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetRaycastTargetElfRestaurantView"; using Fn = Fn_TryGetRaycastTargetElfRestaurantView; };
    static ::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantView* TryGetRaycastTargetElfRestaurantView(::System::Single a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_TRYGETRAYCASTTARGETELFRESTAURANTVIEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ElfRestaurant::ElfRestaurantView* (*)(::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_TRYGETRAYCASTTARGETELFRESTAURANTVIEW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClearRaycastCache = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearRaycastCache { static constexpr ::std::uintptr_t rva = 0xE13F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRaycastCache"; using Fn = Fn_ClearRaycastCache; };
    static ::System::Void ClearRaycastCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTSTATIC_CLEARRAYCASTCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTSTATIC_CLEARRAYCASTCACHE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantStatic) == 0x10, "ElfRestaurantStatic size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
