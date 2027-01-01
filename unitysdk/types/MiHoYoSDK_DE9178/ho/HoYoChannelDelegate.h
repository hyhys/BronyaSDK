#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEF0570)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_GET_REGISTERAUTHSTATUSCHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DEEB080)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_SET_REGISTERAUTHSTATUSCHANGEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DEF03E0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_GET_REGISTERSOCIALUPDATECALLBACK_OFFSET UNITYSDK_OFFSET(0x1DEE2950)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_SET_REGISTERSOCIALUPDATECALLBACK_OFFSET UNITYSDK_OFFSET(0x1DEF0430)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_GET_REGISTERINVITERECEIVEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DEE7D90)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_SET_REGISTERINVITERECEIVEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DEF0480)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_GET_REGISTERLOADEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DEEAE60)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_SET_REGISTERLOADEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DEF04D0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_GET_REGISTERUNLOADEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DEEAF70)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_SET_REGISTERUNLOADEDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DEF0520)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelDelegate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8625u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__registerSocialUpdateCallback = 0x24B0u;
    static constexpr ::std::uint32_t kStatic_Activity = 0x24B8u;
    static constexpr ::std::uint32_t kStatic_ShowProfileCard = 0x24C0u;
    static constexpr ::std::uint32_t kStatic_UserProfile = 0x24C8u;
    static constexpr ::std::uint32_t kStatic_ResolvePrivilege = 0x24D0u;
    static constexpr ::std::uint32_t kStatic_RecentPlayers = 0x24D8u;
    static constexpr ::std::uint32_t kStatic__registerUnloadedCallback = 0x24E0u;
    static constexpr ::std::uint32_t kStatic_FriendList = 0x24E8u;
    static constexpr ::std::uint32_t kStatic_Init = 0x24F0u;
    static constexpr ::std::uint32_t kStatic_ShowTextEntry = 0x24F8u;
    static constexpr ::std::uint32_t kStatic_Logout = 0x2500u;
    static constexpr ::std::uint32_t kStatic_CheckPrivilege = 0x2508u;
    static constexpr ::std::uint32_t kStatic__registerInviteReceivedCallback = 0x2510u;
    static constexpr ::std::uint32_t kStatic_Achievements = 0x2518u;
    static constexpr ::std::uint32_t kStatic_RegisterGameOverlayCallback = 0x2520u;
    static constexpr ::std::uint32_t kStatic__registerLoadedCallback = 0x2528u;
    static constexpr ::std::uint32_t kStatic_ShowErrorDialog = 0x2530u;
    static constexpr ::std::uint32_t kStatic_Presence = 0x2538u;
    static constexpr ::std::uint32_t kStatic_Leaderboard = 0x2540u;
    static constexpr ::std::uint32_t kStatic_AuthToken = 0x2548u;
    static constexpr ::std::uint32_t kStatic_Checkout = 0x2550u;
    static constexpr ::std::uint32_t kStatic__registerAuthStatusChangedCallback = 0x2558u;
    static constexpr ::std::uint32_t kStatic_ShowMessageDialog = 0x2560u;
    static constexpr ::std::uint32_t kStatic_Statistics = 0x2568u;
    static constexpr ::std::uint32_t kStatic_Consume = 0x2570u;
    static constexpr ::std::uint32_t kStatic_UnregisterCallback = 0x2578u;
    static constexpr ::std::uint32_t kStatic_Query = 0x2580u;
    static constexpr ::std::uint32_t kStatic_Invite = 0x2588u;
    static constexpr ::std::uint32_t kStatic_Login = 0x2590u;
    static constexpr ::std::uint32_t kStatic_Products = 0x2598u;
    static constexpr ::std::uint32_t kStatic_CheckPermission = 0x25A0u;
    static constexpr ::std::uint32_t kStatic_BlockList = 0x25A8u;
    static constexpr ::std::uint32_t kStatic_RegisterMicroTxnCallback = 0x25B0u;
    static constexpr ::std::uint32_t kStatic_CheckEntitlements = 0x25B8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEF0570u;
    static constexpr ::std::uintptr_t kRva_get_RegisterAuthStatusChangedCallback = 0x1DEEB080u;
    static constexpr ::std::uintptr_t kRva_set_RegisterAuthStatusChangedCallback = 0x1DEF03E0u;
    static constexpr ::std::uintptr_t kRva_get_RegisterSocialUpdateCallback = 0x1DEE2950u;
    static constexpr ::std::uintptr_t kRva_set_RegisterSocialUpdateCallback = 0x1DEF0430u;
    static constexpr ::std::uintptr_t kRva_get_RegisterInviteReceivedCallback = 0x1DEE7D90u;
    static constexpr ::std::uintptr_t kRva_set_RegisterInviteReceivedCallback = 0x1DEF0480u;
    static constexpr ::std::uintptr_t kRva_get_RegisterLoadedCallback = 0x1DEEAE60u;
    static constexpr ::std::uintptr_t kRva_set_RegisterLoadedCallback = 0x1DEF04D0u;
    static constexpr ::std::uintptr_t kRva_get_RegisterUnloadedCallback = 0x1DEEAF70u;
    static constexpr ::std::uintptr_t kRva_set_RegisterUnloadedCallback = 0x1DEF0520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelDelegate_TypeDefinitionIndex = 8625u;
#pragma pack(push, 1)
class HoYoChannelDelegate : public ::Il2CppObject {
public:
    using InitDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__InitDelegate;
    using LoginDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__LoginDelegate;
    using AuthTokenDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__AuthTokenDelegate;
    using ProductsDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ProductsDelegate;
    using CheckoutDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__CheckoutDelegate;
    using CheckEntitlementsDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__CheckEntitlementsDelegate;
    using ConsumeDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ConsumeDelegate;
    using RegisterMicroTxnCallbackDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterMicroTxnCallbackDelegate;
    using RegisterGameOverlayCallbackDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterGameOverlayCallbackDelegate;
    using RegisterAuthStatusChangedCallbackDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterAuthStatusChangedCallbackDelegate;
    using UnregisterCallbackDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__UnregisterCallbackDelegate;
    using QueryDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__QueryDelegate;
    using CheckPrivilegeDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__CheckPrivilegeDelegate;
    using ResolvePrivilegeDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ResolvePrivilegeDelegate;
    using CheckPermissionDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__CheckPermissionDelegate;
    using ShowTextEntryDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ShowTextEntryDelegate;
    using ShowProfileCardDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ShowProfileCardDelegate;
    using ShowMessageDialogDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ShowMessageDialogDelegate;
    using ShowErrorDialogDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ShowErrorDialogDelegate;
    using FriendListDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__FriendListDelegate;
    using BlockListDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__BlockListDelegate;
    using UserProfileDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__UserProfileDelegate;
    using RegisterSocialUpdateCallbackDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterSocialUpdateCallbackDelegate;
    using AchievementsDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__AchievementsDelegate;
    using StatisticsDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__StatisticsDelegate;
    using LeaderboardDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__LeaderboardDelegate;
    using ActivityDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ActivityDelegate;
    using InviteDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__InviteDelegate;
    using RecentPlayersDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RecentPlayersDelegate;
    using RegisterInviteReceivedCallbackDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterInviteReceivedCallbackDelegate;
    using LogoutDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__LogoutDelegate;
    using PresenceDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__PresenceDelegate;
    using RegisterLoadedCallbackDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterLoadedCallbackDelegate;
    using RegisterUnloadedCallbackDelegate = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterUnloadedCallbackDelegate;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterSocialUpdateCallbackDelegate** StaticGet__registerSocialUpdateCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterSocialUpdateCallbackDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x24B0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ActivityDelegate** StaticGet_Activity() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ActivityDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x24B8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ShowProfileCardDelegate** StaticGet_ShowProfileCard() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ShowProfileCardDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x24C0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__UserProfileDelegate** StaticGet_UserProfile() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__UserProfileDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x24C8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ResolvePrivilegeDelegate** StaticGet_ResolvePrivilege() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ResolvePrivilegeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x24D0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RecentPlayersDelegate** StaticGet_RecentPlayers() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RecentPlayersDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x24D8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterUnloadedCallbackDelegate** StaticGet__registerUnloadedCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterUnloadedCallbackDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x24E0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__FriendListDelegate** StaticGet_FriendList() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__FriendListDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x24E8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__InitDelegate** StaticGet_Init() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__InitDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x24F0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ShowTextEntryDelegate** StaticGet_ShowTextEntry() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ShowTextEntryDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x24F8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__LogoutDelegate** StaticGet_Logout() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__LogoutDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x2500u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__CheckPrivilegeDelegate** StaticGet_CheckPrivilege() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__CheckPrivilegeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x2508u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterInviteReceivedCallbackDelegate** StaticGet__registerInviteReceivedCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterInviteReceivedCallbackDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x2510u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__AchievementsDelegate** StaticGet_Achievements() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__AchievementsDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x2518u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterGameOverlayCallbackDelegate** StaticGet_RegisterGameOverlayCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterGameOverlayCallbackDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x2520u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterLoadedCallbackDelegate** StaticGet__registerLoadedCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterLoadedCallbackDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x2528u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ShowErrorDialogDelegate** StaticGet_ShowErrorDialog() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ShowErrorDialogDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x2530u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__PresenceDelegate** StaticGet_Presence() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__PresenceDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x2538u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__LeaderboardDelegate** StaticGet_Leaderboard() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__LeaderboardDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x2540u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__AuthTokenDelegate** StaticGet_AuthToken() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__AuthTokenDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x2548u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__CheckoutDelegate** StaticGet_Checkout() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__CheckoutDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x2550u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterAuthStatusChangedCallbackDelegate** StaticGet__registerAuthStatusChangedCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterAuthStatusChangedCallbackDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x2558u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ShowMessageDialogDelegate** StaticGet_ShowMessageDialog() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ShowMessageDialogDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x2560u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__StatisticsDelegate** StaticGet_Statistics() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__StatisticsDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x2568u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ConsumeDelegate** StaticGet_Consume() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ConsumeDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x2570u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__UnregisterCallbackDelegate** StaticGet_UnregisterCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__UnregisterCallbackDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x2578u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__QueryDelegate** StaticGet_Query() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__QueryDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x2580u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__InviteDelegate** StaticGet_Invite() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__InviteDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x2588u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__LoginDelegate** StaticGet_Login() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__LoginDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x2590u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ProductsDelegate** StaticGet_Products() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__ProductsDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x2598u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__CheckPermissionDelegate** StaticGet_CheckPermission() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__CheckPermissionDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x25A0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__BlockListDelegate** StaticGet_BlockList() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__BlockListDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x25A8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterMicroTxnCallbackDelegate** StaticGet_RegisterMicroTxnCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterMicroTxnCallbackDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x25B0u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__CheckEntitlementsDelegate** StaticGet_CheckEntitlements() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__CheckEntitlementsDelegate**>(::Il2CppClass::GetStaticFieldFromIndex(HoYoChannelDelegate_TypeDefinitionIndex, 0x25B8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEF0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RegisterAuthStatusChangedCallback = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterAuthStatusChangedCallbackDelegate* (*)(const ::MethodInfo*);
    struct Hook_get_RegisterAuthStatusChangedCallback { static constexpr ::std::uintptr_t rva = 0x1DEEB080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RegisterAuthStatusChangedCallback"; using Fn = Fn_get_RegisterAuthStatusChangedCallback; };
    static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterAuthStatusChangedCallbackDelegate* get_RegisterAuthStatusChangedCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_GET_REGISTERAUTHSTATUSCHANGEDCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterAuthStatusChangedCallbackDelegate* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_GET_REGISTERAUTHSTATUSCHANGEDCALLBACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_RegisterAuthStatusChangedCallback = ::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterAuthStatusChangedCallbackDelegate*, const ::MethodInfo*);
    struct Hook_set_RegisterAuthStatusChangedCallback { static constexpr ::std::uintptr_t rva = 0x1DEF03E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RegisterAuthStatusChangedCallback"; using Fn = Fn_set_RegisterAuthStatusChangedCallback; };
    static ::System::Void set_RegisterAuthStatusChangedCallback(::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterAuthStatusChangedCallbackDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_SET_REGISTERAUTHSTATUSCHANGEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterAuthStatusChangedCallbackDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_SET_REGISTERAUTHSTATUSCHANGEDCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_RegisterSocialUpdateCallback = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterSocialUpdateCallbackDelegate* (*)(const ::MethodInfo*);
    struct Hook_get_RegisterSocialUpdateCallback { static constexpr ::std::uintptr_t rva = 0x1DEE2950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RegisterSocialUpdateCallback"; using Fn = Fn_get_RegisterSocialUpdateCallback; };
    static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterSocialUpdateCallbackDelegate* get_RegisterSocialUpdateCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_GET_REGISTERSOCIALUPDATECALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterSocialUpdateCallbackDelegate* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_GET_REGISTERSOCIALUPDATECALLBACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_RegisterSocialUpdateCallback = ::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterSocialUpdateCallbackDelegate*, const ::MethodInfo*);
    struct Hook_set_RegisterSocialUpdateCallback { static constexpr ::std::uintptr_t rva = 0x1DEF0430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RegisterSocialUpdateCallback"; using Fn = Fn_set_RegisterSocialUpdateCallback; };
    static ::System::Void set_RegisterSocialUpdateCallback(::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterSocialUpdateCallbackDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_SET_REGISTERSOCIALUPDATECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterSocialUpdateCallbackDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_SET_REGISTERSOCIALUPDATECALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_RegisterInviteReceivedCallback = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterInviteReceivedCallbackDelegate* (*)(const ::MethodInfo*);
    struct Hook_get_RegisterInviteReceivedCallback { static constexpr ::std::uintptr_t rva = 0x1DEE7D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RegisterInviteReceivedCallback"; using Fn = Fn_get_RegisterInviteReceivedCallback; };
    static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterInviteReceivedCallbackDelegate* get_RegisterInviteReceivedCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_GET_REGISTERINVITERECEIVEDCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterInviteReceivedCallbackDelegate* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_GET_REGISTERINVITERECEIVEDCALLBACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_RegisterInviteReceivedCallback = ::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterInviteReceivedCallbackDelegate*, const ::MethodInfo*);
    struct Hook_set_RegisterInviteReceivedCallback { static constexpr ::std::uintptr_t rva = 0x1DEF0480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RegisterInviteReceivedCallback"; using Fn = Fn_set_RegisterInviteReceivedCallback; };
    static ::System::Void set_RegisterInviteReceivedCallback(::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterInviteReceivedCallbackDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_SET_REGISTERINVITERECEIVEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterInviteReceivedCallbackDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_SET_REGISTERINVITERECEIVEDCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_RegisterLoadedCallback = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterLoadedCallbackDelegate* (*)(const ::MethodInfo*);
    struct Hook_get_RegisterLoadedCallback { static constexpr ::std::uintptr_t rva = 0x1DEEAE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RegisterLoadedCallback"; using Fn = Fn_get_RegisterLoadedCallback; };
    static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterLoadedCallbackDelegate* get_RegisterLoadedCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_GET_REGISTERLOADEDCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterLoadedCallbackDelegate* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_GET_REGISTERLOADEDCALLBACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_RegisterLoadedCallback = ::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterLoadedCallbackDelegate*, const ::MethodInfo*);
    struct Hook_set_RegisterLoadedCallback { static constexpr ::std::uintptr_t rva = 0x1DEF04D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RegisterLoadedCallback"; using Fn = Fn_set_RegisterLoadedCallback; };
    static ::System::Void set_RegisterLoadedCallback(::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterLoadedCallbackDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_SET_REGISTERLOADEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterLoadedCallbackDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_SET_REGISTERLOADEDCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_RegisterUnloadedCallback = ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterUnloadedCallbackDelegate* (*)(const ::MethodInfo*);
    struct Hook_get_RegisterUnloadedCallback { static constexpr ::std::uintptr_t rva = 0x1DEEAF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RegisterUnloadedCallback"; using Fn = Fn_get_RegisterUnloadedCallback; };
    static ::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterUnloadedCallbackDelegate* get_RegisterUnloadedCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_GET_REGISTERUNLOADEDCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterUnloadedCallbackDelegate* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_GET_REGISTERUNLOADEDCALLBACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_RegisterUnloadedCallback = ::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterUnloadedCallbackDelegate*, const ::MethodInfo*);
    struct Hook_set_RegisterUnloadedCallback { static constexpr ::std::uintptr_t rva = 0x1DEF0520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RegisterUnloadedCallback"; using Fn = Fn_set_RegisterUnloadedCallback; };
    static ::System::Void set_RegisterUnloadedCallback(::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterUnloadedCallbackDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_SET_REGISTERUNLOADEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::PC::OS::HoYoChannelDelegate__RegisterUnloadedCallbackDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELDELEGATE_SET_REGISTERUNLOADEDCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelDelegate) == 0x10, "HoYoChannelDelegate size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
