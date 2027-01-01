#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PSDELEGATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF4E4C0)

namespace MiHoYo::SDK {
namespace offsets {
struct PSDelegate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7773u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OpenURL = 0x78F0u;
    static constexpr ::std::uint32_t kStatic_GetBlockList = 0x78F8u;
    static constexpr ::std::uint32_t kStatic_CreateTrophyContext = 0x7900u;
    static constexpr ::std::uint32_t kStatic_RegisterGameIntentLaunchActivityId = 0x7908u;
    static constexpr ::std::uint32_t kStatic_GameIntentDestory = 0x7910u;
    static constexpr ::std::uint32_t kStatic_RegisterGameIntentJoinSessionId = 0x7918u;
    static constexpr ::std::uint32_t kStatic_ShowSysMessageDialog = 0x7920u;
    static constexpr ::std::uint32_t kStatic_GetFriendList = 0x7928u;
    static constexpr ::std::uint32_t kStatic_RegisterNPStateCallback = 0x7930u;
    static constexpr ::std::uint32_t kStatic_ActivityStart = 0x7938u;
    static constexpr ::std::uint32_t kStatic_UnregisterGameIntentJoinSessionId = 0x7940u;
    static constexpr ::std::uint32_t kStatic_OpenPremiumCheckoutDialog = 0x7948u;
    static constexpr ::std::uint32_t kStatic_GetUserId = 0x7950u;
    static constexpr ::std::uint32_t kStatic_UnregisterBlockListUpdateCallback = 0x7958u;
    static constexpr ::std::uint32_t kStatic_ActivityManagerInit = 0x7960u;
    static constexpr ::std::uint32_t kStatic_OpenCommerceCheckoutDialog = 0x7968u;
    static constexpr ::std::uint32_t kStatic_GameIntentInit = 0x7970u;
    static constexpr ::std::uint32_t kStatic_GetAccountIdByOnlineId = 0x7978u;
    static constexpr ::std::uint32_t kStatic_GetOnlineIdListWithAccountIdList = 0x7980u;
    static constexpr ::std::uint32_t kStatic_ActivityManagerDestory = 0x7988u;
    static constexpr ::std::uint32_t kStatic_GetOnlineId = 0x7990u;
    static constexpr ::std::uint32_t kStatic_GetSystemEnterButtonAssign = 0x7998u;
    static constexpr ::std::uint32_t kStatic_UnregisterFriendListUpdateCallback = 0x79A0u;
    static constexpr ::std::uint32_t kStatic_ShowEmptyStoreDialog = 0x79A8u;
    static constexpr ::std::uint32_t kStatic_HidePsStoreIcon = 0x79B0u;
    static constexpr ::std::uint32_t kStatic_ShowPsStoreIcon = 0x79B8u;
    static constexpr ::std::uint32_t kStatic_UnlockTrophy = 0x79C0u;
    static constexpr ::std::uint32_t kStatic_GetCommunicationRestrictionStatus = 0x79C8u;
    static constexpr ::std::uint32_t kStatic_RegisterFriendListUpdateCallback = 0x79D0u;
    static constexpr ::std::uint32_t kStatic_TryGetAuthCode = 0x79D8u;
    static constexpr ::std::uint32_t kStatic_ActivityEnd = 0x79E0u;
    static constexpr ::std::uint32_t kStatic_GetAccountId = 0x79E8u;
    static constexpr ::std::uint32_t kStatic_CheckPremium = 0x79F0u;
    static constexpr ::std::uint32_t kStatic_NotifyPremiumFeature = 0x79F8u;
    static constexpr ::std::uint32_t kStatic_CheckPsStoreIsEmpty = 0x7A00u;
    static constexpr ::std::uint32_t kStatic_ActivityResume = 0x7A08u;
    static constexpr ::std::uint32_t kStatic_RunningDialogClose = 0x7A10u;
    static constexpr ::std::uint32_t kStatic_UnregisterGameIntentLaunchActivityId = 0x7A18u;
    static constexpr ::std::uint32_t kStatic_DestroyTrophyContext = 0x7A20u;
    static constexpr ::std::uint32_t kStatic_ActivityTerminate = 0x7A28u;
    static constexpr ::std::uint32_t kStatic_RegisterBlockListUpdateCallback = 0x7A30u;
    static constexpr ::std::uint32_t kStatic_GetPsStoreProducts = 0x7A38u;
    static constexpr ::std::uint32_t kStatic_ActivityChangeAvailabilityList = 0x7A40u;
    static constexpr ::std::uint32_t kStatic_ActivityChangeAvailability = 0x7A48u;
    static constexpr ::std::uint32_t kStatic_GetAccountCountry = 0x7A50u;
    static constexpr ::std::uint32_t kStatic_OpenImeDialog = 0x7A58u;
    static constexpr ::std::uint32_t kStatic_UnregisterNPStateCallback = 0x7A60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF4E4C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PSDelegate_TypeDefinitionIndex = 7773u;
#pragma pack(push, 1)
class PSDelegate : public ::Il2CppObject {
public:
    using GetSystemEnterButtonAssignDelegate = ::MiHoYo::SDK::PSDelegate__GetSystemEnterButtonAssignDelegate;
    using AuthCodeCallback = ::MiHoYo::SDK::PSDelegate__AuthCodeCallback;
    using TryGetAuthCodeDelegate = ::MiHoYo::SDK::PSDelegate__TryGetAuthCodeDelegate;
    using OpenURLDelegate = ::MiHoYo::SDK::PSDelegate__OpenURLDelegate;
    using RunningDialogCloseDelegate = ::MiHoYo::SDK::PSDelegate__RunningDialogCloseDelegate;
    using GetOnlineIdDelegate = ::MiHoYo::SDK::PSDelegate__GetOnlineIdDelegate;
    using GetAccountCountryDelegate = ::MiHoYo::SDK::PSDelegate__GetAccountCountryDelegate;
    using GetAccountIdDelegate = ::MiHoYo::SDK::PSDelegate__GetAccountIdDelegate;
    using GetUserIdDelegate = ::MiHoYo::SDK::PSDelegate__GetUserIdDelegate;
    using StoreIsEmptyCallback = ::MiHoYo::SDK::PSDelegate__StoreIsEmptyCallback;
    using CheckPsStoreIsEmptyDelegate = ::MiHoYo::SDK::PSDelegate__CheckPsStoreIsEmptyDelegate;
    using ProductsCallback = ::MiHoYo::SDK::PSDelegate__ProductsCallback;
    using GetPsStoreProductsDelegate = ::MiHoYo::SDK::PSDelegate__GetPsStoreProductsDelegate;
    using CommerceCheckoutCallback = ::MiHoYo::SDK::PSDelegate__CommerceCheckoutCallback;
    using OpenCommerceCheckoutDialogDelegate = ::MiHoYo::SDK::PSDelegate__OpenCommerceCheckoutDialogDelegate;
    using ImeDialogCloseCallback = ::MiHoYo::SDK::PSDelegate__ImeDialogCloseCallback;
    using ImeDialogCompleteCallback = ::MiHoYo::SDK::PSDelegate__ImeDialogCompleteCallback;
    using OpenImeDialogDelegate = ::MiHoYo::SDK::PSDelegate__OpenImeDialogDelegate;
    using ShowPsStoreIconDelegate = ::MiHoYo::SDK::PSDelegate__ShowPsStoreIconDelegate;
    using HidePsStoreIconDelegate = ::MiHoYo::SDK::PSDelegate__HidePsStoreIconDelegate;
    using UnlockTrophyDelegate = ::MiHoYo::SDK::PSDelegate__UnlockTrophyDelegate;
    using CreateTrophyContextDelegate = ::MiHoYo::SDK::PSDelegate__CreateTrophyContextDelegate;
    using DestroyTrophyContextDelegate = ::MiHoYo::SDK::PSDelegate__DestroyTrophyContextDelegate;
    using ShowEmptyStoreDialogDelegate = ::MiHoYo::SDK::PSDelegate__ShowEmptyStoreDialogDelegate;
    using ShowSysMessageDialogDelegate = ::MiHoYo::SDK::PSDelegate__ShowSysMessageDialogDelegate;
    using GetAccountIdByOnlineIdDelegate = ::MiHoYo::SDK::PSDelegate__GetAccountIdByOnlineIdDelegate;
    using GetOnlineIdListWithAccountIdListDelegate = ::MiHoYo::SDK::PSDelegate__GetOnlineIdListWithAccountIdListDelegate;
    using PS5FriendCallback = ::MiHoYo::SDK::PSDelegate__PS5FriendCallback;
    using PS5FriendDelegate = ::MiHoYo::SDK::PSDelegate__PS5FriendDelegate;
    using ActivityManagerInitDelegate = ::MiHoYo::SDK::PSDelegate__ActivityManagerInitDelegate;
    using ActivityManagerDestoryDelegate = ::MiHoYo::SDK::PSDelegate__ActivityManagerDestoryDelegate;
    using ActivityStartDelegate = ::MiHoYo::SDK::PSDelegate__ActivityStartDelegate;
    using ActivityEndDelegate = ::MiHoYo::SDK::PSDelegate__ActivityEndDelegate;
    using ActivityTerminateDelegate = ::MiHoYo::SDK::PSDelegate__ActivityTerminateDelegate;
    using ActivityChangeAvailabilityDelegate = ::MiHoYo::SDK::PSDelegate__ActivityChangeAvailabilityDelegate;
    using ActivityChangeAvailabilityListDelegate = ::MiHoYo::SDK::PSDelegate__ActivityChangeAvailabilityListDelegate;
    using ActivityResumeDelegate = ::MiHoYo::SDK::PSDelegate__ActivityResumeDelegate;
    using GameIntentInitDelegate = ::MiHoYo::SDK::PSDelegate__GameIntentInitDelegate;
    using GameIntentDestoryDelegate = ::MiHoYo::SDK::PSDelegate__GameIntentDestoryDelegate;
    using PS5GameIntentCallback = ::MiHoYo::SDK::PSDelegate__PS5GameIntentCallback;
    using PS5GameIntentDelegate = ::MiHoYo::SDK::PSDelegate__PS5GameIntentDelegate;
    using CheckPremiumDelegate = ::MiHoYo::SDK::PSDelegate__CheckPremiumDelegate;
    using NotifyPremiumFeatureDelegate = ::MiHoYo::SDK::PSDelegate__NotifyPremiumFeatureDelegate;
    using OpenPremiumCheckoutDialogDelegate = ::MiHoYo::SDK::PSDelegate__OpenPremiumCheckoutDialogDelegate;
    using GetCommunicationRestrictionStatusDelegate = ::MiHoYo::SDK::PSDelegate__GetCommunicationRestrictionStatusDelegate;
    using RegisterNPStateCallbackDelegate = ::MiHoYo::SDK::PSDelegate__RegisterNPStateCallbackDelegate;
    using UnregisterNPStateCallbackDelegate = ::MiHoYo::SDK::PSDelegate__UnregisterNPStateCallbackDelegate;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__OpenURLDelegate** StaticGet_OpenURL() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__OpenURLDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x78F0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__PS5FriendCallback** StaticGet_GetBlockList() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__PS5FriendCallback**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x78F8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__CreateTrophyContextDelegate** StaticGet_CreateTrophyContext() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__CreateTrophyContextDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7900u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__PS5GameIntentCallback** StaticGet_RegisterGameIntentLaunchActivityId() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__PS5GameIntentCallback**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7908u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__GameIntentDestoryDelegate** StaticGet_GameIntentDestory() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__GameIntentDestoryDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7910u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__PS5GameIntentCallback** StaticGet_RegisterGameIntentJoinSessionId() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__PS5GameIntentCallback**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7918u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__ShowSysMessageDialogDelegate** StaticGet_ShowSysMessageDialog() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__ShowSysMessageDialogDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7920u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__PS5FriendCallback** StaticGet_GetFriendList() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__PS5FriendCallback**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7928u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__RegisterNPStateCallbackDelegate** StaticGet_RegisterNPStateCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__RegisterNPStateCallbackDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7930u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__ActivityStartDelegate** StaticGet_ActivityStart() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__ActivityStartDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7938u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__PS5GameIntentDelegate** StaticGet_UnregisterGameIntentJoinSessionId() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__PS5GameIntentDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7940u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__OpenPremiumCheckoutDialogDelegate** StaticGet_OpenPremiumCheckoutDialog() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__OpenPremiumCheckoutDialogDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7948u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__GetUserIdDelegate** StaticGet_GetUserId() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__GetUserIdDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7950u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__PS5FriendDelegate** StaticGet_UnregisterBlockListUpdateCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__PS5FriendDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7958u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__ActivityManagerInitDelegate** StaticGet_ActivityManagerInit() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__ActivityManagerInitDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7960u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__OpenCommerceCheckoutDialogDelegate** StaticGet_OpenCommerceCheckoutDialog() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__OpenCommerceCheckoutDialogDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7968u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__GameIntentInitDelegate** StaticGet_GameIntentInit() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__GameIntentInitDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7970u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__GetAccountIdByOnlineIdDelegate** StaticGet_GetAccountIdByOnlineId() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__GetAccountIdByOnlineIdDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7978u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__GetOnlineIdListWithAccountIdListDelegate** StaticGet_GetOnlineIdListWithAccountIdList() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__GetOnlineIdListWithAccountIdListDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7980u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__ActivityManagerDestoryDelegate** StaticGet_ActivityManagerDestory() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__ActivityManagerDestoryDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7988u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__GetOnlineIdDelegate** StaticGet_GetOnlineId() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__GetOnlineIdDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7990u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__GetSystemEnterButtonAssignDelegate** StaticGet_GetSystemEnterButtonAssign() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__GetSystemEnterButtonAssignDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7998u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__PS5FriendDelegate** StaticGet_UnregisterFriendListUpdateCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__PS5FriendDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x79A0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__ShowEmptyStoreDialogDelegate** StaticGet_ShowEmptyStoreDialog() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__ShowEmptyStoreDialogDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x79A8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__HidePsStoreIconDelegate** StaticGet_HidePsStoreIcon() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__HidePsStoreIconDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x79B0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__ShowPsStoreIconDelegate** StaticGet_ShowPsStoreIcon() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__ShowPsStoreIconDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x79B8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__UnlockTrophyDelegate** StaticGet_UnlockTrophy() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__UnlockTrophyDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x79C0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__GetCommunicationRestrictionStatusDelegate** StaticGet_GetCommunicationRestrictionStatus() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__GetCommunicationRestrictionStatusDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x79C8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__PS5FriendCallback** StaticGet_RegisterFriendListUpdateCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__PS5FriendCallback**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x79D0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__TryGetAuthCodeDelegate** StaticGet_TryGetAuthCode() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__TryGetAuthCodeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x79D8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__ActivityEndDelegate** StaticGet_ActivityEnd() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__ActivityEndDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x79E0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__GetAccountIdDelegate** StaticGet_GetAccountId() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__GetAccountIdDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x79E8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__CheckPremiumDelegate** StaticGet_CheckPremium() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__CheckPremiumDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x79F0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__NotifyPremiumFeatureDelegate** StaticGet_NotifyPremiumFeature() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__NotifyPremiumFeatureDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x79F8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__CheckPsStoreIsEmptyDelegate** StaticGet_CheckPsStoreIsEmpty() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__CheckPsStoreIsEmptyDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7A00u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__ActivityResumeDelegate** StaticGet_ActivityResume() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__ActivityResumeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7A08u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__RunningDialogCloseDelegate** StaticGet_RunningDialogClose() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__RunningDialogCloseDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7A10u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__PS5GameIntentDelegate** StaticGet_UnregisterGameIntentLaunchActivityId() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__PS5GameIntentDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7A18u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__DestroyTrophyContextDelegate** StaticGet_DestroyTrophyContext() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__DestroyTrophyContextDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7A20u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__ActivityTerminateDelegate** StaticGet_ActivityTerminate() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__ActivityTerminateDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7A28u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__PS5FriendCallback** StaticGet_RegisterBlockListUpdateCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__PS5FriendCallback**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7A30u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__GetPsStoreProductsDelegate** StaticGet_GetPsStoreProducts() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__GetPsStoreProductsDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7A38u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__ActivityChangeAvailabilityListDelegate** StaticGet_ActivityChangeAvailabilityList() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__ActivityChangeAvailabilityListDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7A40u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__ActivityChangeAvailabilityDelegate** StaticGet_ActivityChangeAvailability() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__ActivityChangeAvailabilityDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7A48u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__GetAccountCountryDelegate** StaticGet_GetAccountCountry() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__GetAccountCountryDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7A50u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__OpenImeDialogDelegate** StaticGet_OpenImeDialog() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__OpenImeDialogDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7A58u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PSDelegate__UnregisterNPStateCallbackDelegate** StaticGet_UnregisterNPStateCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PSDelegate__UnregisterNPStateCallbackDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(PSDelegate_TypeDefinitionIndex, 0x7A60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF4E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PSDELEGATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PSDELEGATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PSDelegate) == 0x10, "PSDelegate size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
