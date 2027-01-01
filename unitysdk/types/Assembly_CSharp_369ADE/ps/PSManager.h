#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PSMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xEE76D10)
#define RPG_CLIENT_PSMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xEE730B0)
#define RPG_CLIENT_PSMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEE730F0)
#define RPG_CLIENT_PSMANAGER_TRYSHOWPSSTOREICON_OFFSET UNITYSDK_OFFSET(0xEE73220)
#define RPG_CLIENT_PSMANAGER_FORCESHOWPSSTOREICON_OFFSET UNITYSDK_OFFSET(0xEE73260)
#define RPG_CLIENT_PSMANAGER_TRYHIDEPSSTOREICON_OFFSET UNITYSDK_OFFSET(0xEE732A0)
#define RPG_CLIENT_PSMANAGER_TRYGETACCOUNTID_OFFSET UNITYSDK_OFFSET(0xEE732E0)
#define RPG_CLIENT_PSMANAGER_TRYGETNICKNAME_OFFSET UNITYSDK_OFFSET(0xEE73330)
#define RPG_CLIENT_PSMANAGER_TRYGETCOUNTRYCODE_OFFSET UNITYSDK_OFFSET(0xEE73380)
#define RPG_CLIENT_PSMANAGER_TRYSTARTONETASK_OFFSET UNITYSDK_OFFSET(0xEE733D0)
#define RPG_CLIENT_PSMANAGER_TRYFINISHONEOBJECT_OFFSET UNITYSDK_OFFSET(0xEE73420)
#define RPG_CLIENT_PSMANAGER_TRYJOINMULTIPLAYERGAME_OFFSET UNITYSDK_OFFSET(0xEE3FFB0)
#define RPG_CLIENT_PSMANAGER_TRYAVAILABLEONEACTIVITY_OFFSET UNITYSDK_OFFSET(0xEE73730)
#define RPG_CLIENT_PSMANAGER_TRYSYNCALLACTIVITYPROGRESS_OFFSET UNITYSDK_OFFSET(0xEE738E0)
#define RPG_CLIENT_PSMANAGER_TRYCOMPLETEONEACTIVITY_OFFSET UNITYSDK_OFFSET(0xEE73920)
#define RPG_CLIENT_PSMANAGER_INITPSTROPHY_OFFSET UNITYSDK_OFFSET(0xEE73AA0)
#define RPG_CLIENT_PSMANAGER_TRYINITPSACTIVITY_OFFSET UNITYSDK_OFFSET(0xEE73AE0)
#define RPG_CLIENT_PSMANAGER_TRYDISPOSEPSACTIVITY_OFFSET UNITYSDK_OFFSET(0xEE731E0)
#define RPG_CLIENT_PSMANAGER_GET_ISPSNLOGIN_OFFSET UNITYSDK_OFFSET(0xEE73B20)
#define RPG_CLIENT_PSMANAGER_SET_ISPSNLOGIN_OFFSET UNITYSDK_OFFSET(0xEE73B30)
#define RPG_CLIENT_PSMANAGER_ONNPSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xEE73B40)
#define RPG_CLIENT_PSMANAGER_ONGAMEINTENTGETSESSIONID_OFFSET UNITYSDK_OFFSET(0xEE73D20)
#define RPG_CLIENT_PSMANAGER_ONGAMEINTENTGETACTIVITYID_OFFSET UNITYSDK_OFFSET(0xEE742E0)
#define RPG_CLIENT_PSMANAGER_TRYSETTROPHY_OFFSET UNITYSDK_OFFSET(0xEE74A40)
#define RPG_CLIENT_PSMANAGER_TRYSYNCALLTROPHY_OFFSET UNITYSDK_OFFSET(0xEE74A90)
#define RPG_CLIENT_PSMANAGER_REFRESHBLACKLISTPROMISE_OFFSET UNITYSDK_OFFSET(0xEE74AD0)
#define RPG_CLIENT_PSMANAGER_ONGETBLACKLIST_OFFSET UNITYSDK_OFFSET(0xEE74B90)
#define RPG_CLIENT_PSMANAGER_REFRESHFRIENDLIST_OFFSET UNITYSDK_OFFSET(0xEE75220)
#define RPG_CLIENT_PSMANAGER_ONGETFRIENDLIST_OFFSET UNITYSDK_OFFSET(0xEE752E0)
#define RPG_CLIENT_PSMANAGER_TRYQUERY_OFFSET UNITYSDK_OFFSET(0xEE75110)
#define RPG_CLIENT_PSMANAGER_TRYINITIALIZERESTRICTSTATUS_OFFSET UNITYSDK_OFFSET(0xEE75860)
#define RPG_CLIENT_PSMANAGER_ONCOMMUNICATIONRESTRICTIONSTATUSCALLBACK_OFFSET UNITYSDK_OFFSET(0xEE75960)
#define RPG_CLIENT_PSMANAGER_TRYREGISTERFRIENDUPDATE_OFFSET UNITYSDK_OFFSET(0xEE759B0)
#define RPG_CLIENT_PSMANAGER_ONFRIENDLISTUPDATE_OFFSET UNITYSDK_OFFSET(0xEE759F0)
#define RPG_CLIENT_PSMANAGER_TRYREGISTBLACKLISTUPDATE_OFFSET UNITYSDK_OFFSET(0xEE75AF0)
#define RPG_CLIENT_PSMANAGER_ONBLACKLISTUPDATE_OFFSET UNITYSDK_OFFSET(0xEE75B30)
#define RPG_CLIENT_PSMANAGER_ISPREMIUM_OFFSET UNITYSDK_OFFSET(0xEE73470)
#define RPG_CLIENT_PSMANAGER_PAYPREMIUM_OFFSET UNITYSDK_OFFSET(0xEE73630)
#define RPG_CLIENT_PSMANAGER_ONPAYPREMIUMCALLBACK_OFFSET UNITYSDK_OFFSET(0xEE75C30)
#define RPG_CLIENT_PSMANAGER_SESSIONINIT_OFFSET UNITYSDK_OFFSET(0xEE75C80)
#define RPG_CLIENT_PSMANAGER_SESSIONDESTROY_OFFSET UNITYSDK_OFFSET(0xEE75E00)
#define RPG_CLIENT_PSMANAGER_CREATESESSION_OFFSET UNITYSDK_OFFSET(0xEE75EB0)
#define RPG_CLIENT_PSMANAGER_GETPSSESSIONDATAWITHSESSIONID_OFFSET UNITYSDK_OFFSET(0xEE762C0)
#define RPG_CLIENT_PSMANAGER_JOINSESSION_OFFSET UNITYSDK_OFFSET(0xEE763F0)
#define RPG_CLIENT_PSMANAGER_LEAVESESSION_OFFSET UNITYSDK_OFFSET(0xEE76620)
#define RPG_CLIENT_PSMANAGER_ISINSESSION_OFFSET UNITYSDK_OFFSET(0xEE76740)
#define RPG_CLIENT_PSMANAGER_TRYINVITEPLAYER_OFFSET UNITYSDK_OFFSET(0xEE76830)
#define RPG_CLIENT_PSMANAGER_NOTIFYPREMIUMFEATURE_OFFSET UNITYSDK_OFFSET(0xEE76920)
#define RPG_CLIENT_PSMANAGER_GET_NEEDAUTOLOGIN_OFFSET UNITYSDK_OFFSET(0xEE76C10)
#define RPG_CLIENT_PSMANAGER_GET_ISFROMACTIVITY_OFFSET UNITYSDK_OFFSET(0xEE76C70)
#define RPG_CLIENT_PSMANAGER_SET_ISFROMACTIVITY_OFFSET UNITYSDK_OFFSET(0xEE76C80)
#define RPG_CLIENT_PSMANAGER_GET_ISFROMSESSION_OFFSET UNITYSDK_OFFSET(0xEE76C90)
#define RPG_CLIENT_PSMANAGER_SET_ISFROMSESSION_OFFSET UNITYSDK_OFFSET(0xEE76CA0)
#define RPG_CLIENT_PSMANAGER_GET_STARTUPSESSIONDATA_OFFSET UNITYSDK_OFFSET(0xEE76CB0)
#define RPG_CLIENT_PSMANAGER_SET_STARTUPSESSIONDATA_OFFSET UNITYSDK_OFFSET(0xEE76CC0)
#define RPG_CLIENT_PSMANAGER_GET_ISRESTRICTED_OFFSET UNITYSDK_OFFSET(0xEE76CD0)
#define RPG_CLIENT_PSMANAGER_SET_ISRESTRICTED_OFFSET UNITYSDK_OFFSET(0xEE76CE0)
#define RPG_CLIENT_PSMANAGER_GET_RESTRICTINITIALIZED_OFFSET UNITYSDK_OFFSET(0xEE76CF0)
#define RPG_CLIENT_PSMANAGER_SET_RESTRICTINITIALIZED_OFFSET UNITYSDK_OFFSET(0xEE76D00)

namespace RPG::Client {
namespace offsets {
struct PSManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69874u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BlackList = 0x10u;
    static constexpr ::std::size_t kField_RMP_None = 0x18u;
    static constexpr ::std::size_t kField_RMP_CrocssPlatformPlay = 0x20u;
    static constexpr ::std::size_t kField_m_QueryOnlineIdProcessor = 0x28u;
    static constexpr ::std::size_t kField_m_RefreshBlackListPromise = 0x30u;
    static constexpr ::std::size_t kField_m_PSActivityManager = 0x38u;
    static constexpr ::std::size_t kField_m_StartUpSessionData_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_RefreshFriendListPromise = 0x48u;
    static constexpr ::std::size_t kField_m_FriendList = 0x50u;
    static constexpr ::std::size_t kField_IsSessionInit = 0x58u;
    static constexpr ::std::size_t kField_m_IsRestricted_k_u_BackingField = 0x59u;
    static constexpr ::std::size_t kField_m_RestrictInitialized_k_u_BackingField = 0x5Au;
    static constexpr ::std::size_t kField_m_IsFromSession_k_u_BackingField = 0x5Bu;
    static constexpr ::std::size_t kField_m_IsPsnLogIn_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_IsFromActivity_k_u_BackingField = 0x5Du;
    static constexpr ::std::size_t kField_m_RegisterFriendListUpdateTryTimes = 0x60u;
    static constexpr ::std::size_t kField_m_RegisterBlackListUpdateTryTimes = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE76D10u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEE730B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEE730F0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_TryShowPSStoreIcon = 0xEE73220u;
    static constexpr ::std::uintptr_t kRva_ForceShowPSStoreIcon = 0xEE73260u;
    static constexpr ::std::uintptr_t kRva_TryHidePSStoreIcon = 0xEE732A0u;
    static constexpr ::std::uintptr_t kRva_TryGetAccountID = 0xEE732E0u;
    static constexpr ::std::uintptr_t kRva_TryGetNickName = 0xEE73330u;
    static constexpr ::std::uintptr_t kRva_TryGetCountryCode = 0xEE73380u;
    static constexpr ::std::uintptr_t kRva_TryStartOneTask = 0xEE733D0u;
    static constexpr ::std::uintptr_t kRva_TryFinishOneObject = 0xEE73420u;
    static constexpr ::std::uintptr_t kRva_TryJoinMultiplayerGame = 0xEE3FFB0u;
    static constexpr ::std::uintptr_t kRva_m_TryAvailableOneActivity = 0xEE73730u;
    static constexpr ::std::uintptr_t kRva_TrySyncAllActivityProgress = 0xEE738E0u;
    static constexpr ::std::uintptr_t kRva_m_TryCompleteOneActivity = 0xEE73920u;
    static constexpr ::std::uintptr_t kRva_m_InitPSTrophy = 0xEE73AA0u;
    static constexpr ::std::uintptr_t kRva_m_TryInitPSActivity = 0xEE73AE0u;
    static constexpr ::std::uintptr_t kRva_m_TryDisposePSActivity = 0xEE731E0u;
    static constexpr ::std::uintptr_t kRva_get_IsPsnLogIn = 0xEE73B20u;
    static constexpr ::std::uintptr_t kRva_set_IsPsnLogIn = 0xEE73B30u;
    static constexpr ::std::uintptr_t kRva_m_OnNPStateChanged = 0xEE73B40u;
    static constexpr ::std::uintptr_t kRva_m_OnGameIntentGetSessionId = 0xEE73D20u;
    static constexpr ::std::uintptr_t kRva_m_OnGameIntentGetActivityId = 0xEE742E0u;
    static constexpr ::std::uintptr_t kRva_TrySetTrophy = 0xEE74A40u;
    static constexpr ::std::uintptr_t kRva_TrySyncAllTrophy = 0xEE74A90u;
    static constexpr ::std::uintptr_t kRva_RefreshBlackListPromise = 0xEE74AD0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetBlackList = 0xEE74B90u;
    static constexpr ::std::uintptr_t kRva_RefreshFriendList = 0xEE75220u;
    static constexpr ::std::uintptr_t kRva_OnGetFriendList = 0xEE752E0u;
    static constexpr ::std::uintptr_t kRva_m_TryQuery = 0xEE75110u;
    static constexpr ::std::uintptr_t kRva_TryInitializeRestrictStatus = 0xEE75860u;
    static constexpr ::std::uintptr_t kRva_m_OnCommunicationRestrictionStatusCallback = 0xEE75960u;
    static constexpr ::std::uintptr_t kRva_m_TryRegisterFriendUpdate = 0xEE759B0u;
    static constexpr ::std::uintptr_t kRva_m_OnFriendListUpdate = 0xEE759F0u;
    static constexpr ::std::uintptr_t kRva_m_TryRegistBlackListUpdate = 0xEE75AF0u;
    static constexpr ::std::uintptr_t kRva_m_OnBlackListUpdate = 0xEE75B30u;
    static constexpr ::std::uintptr_t kRva_IsPremium = 0xEE73470u;
    static constexpr ::std::uintptr_t kRva_PayPremium = 0xEE73630u;
    static constexpr ::std::uintptr_t kRva_m_OnPayPremiumCallback = 0xEE75C30u;
    static constexpr ::std::uintptr_t kRva_SessionInit = 0xEE75C80u;
    static constexpr ::std::uintptr_t kRva_SessionDestroy = 0xEE75E00u;
    static constexpr ::std::uintptr_t kRva_CreateSession = 0xEE75EB0u;
    static constexpr ::std::uintptr_t kRva_GetPSSessionDataWithSessionID = 0xEE762C0u;
    static constexpr ::std::uintptr_t kRva_JoinSession = 0xEE763F0u;
    static constexpr ::std::uintptr_t kRva_LeaveSession = 0xEE76620u;
    static constexpr ::std::uintptr_t kRva_IsInSession = 0xEE76740u;
    static constexpr ::std::uintptr_t kRva_TryInvitePlayer = 0xEE76830u;
    static constexpr ::std::uintptr_t kRva_NotifyPremiumFeature = 0xEE76920u;
    static constexpr ::std::uintptr_t kRva_get_NeedAutoLogin = 0xEE76C10u;
    static constexpr ::std::uintptr_t kRva_get_IsFromActivity = 0xEE76C70u;
    static constexpr ::std::uintptr_t kRva_set_IsFromActivity = 0xEE76C80u;
    static constexpr ::std::uintptr_t kRva_get_IsFromSession = 0xEE76C90u;
    static constexpr ::std::uintptr_t kRva_set_IsFromSession = 0xEE76CA0u;
    static constexpr ::std::uintptr_t kRva_get_StartUpSessionData = 0xEE76CB0u;
    static constexpr ::std::uintptr_t kRva_set_StartUpSessionData = 0xEE76CC0u;
    static constexpr ::std::uintptr_t kRva_get_IsRestricted = 0xEE76CD0u;
    static constexpr ::std::uintptr_t kRva_set_IsRestricted = 0xEE76CE0u;
    static constexpr ::std::uintptr_t kRva_get_RestrictInitialized = 0xEE76CF0u;
    static constexpr ::std::uintptr_t kRva_set_RestrictInitialized = 0xEE76D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PSManager_TypeDefinitionIndex = 69874u;
#pragma pack(push, 1)
class PSManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass44_0 = ::RPG::Client::PSManager__u_u_c_u_DisplayClass44_0;
    using u_u_c_u_DisplayClass45_0 = ::RPG::Client::PSManager__u_u_c_u_DisplayClass45_0;
    using u_u_c_u_DisplayClass46_0 = ::RPG::Client::PSManager__u_u_c_u_DisplayClass46_0;
    using u_u_c_u_DisplayClass47_0 = ::RPG::Client::PSManager__u_u_c_u_DisplayClass47_0;
    ::Il2CppList<::NNAGJHEBNJD*>* m_BlackList; // 0x10
    ::System::String* RMP_None; // 0x18
    ::System::String* RMP_CrocssPlatformPlay; // 0x20
    ::NOBFCPPBLFD* m_QueryOnlineIdProcessor; // 0x28
    ::Il2CppObject* m_RefreshBlackListPromise; // 0x30
    ::IJDOAKLGBFA* m_PSActivityManager; // 0x38
    ::KJHIAECCGBD* m_StartUpSessionData_k_u_BackingField; // 0x40
    ::Il2CppObject* m_RefreshFriendListPromise; // 0x48
    ::Il2CppList<::NNAGJHEBNJD*>* m_FriendList; // 0x50
    ::System::Boolean IsSessionInit; // 0x58
    ::System::Boolean m_IsRestricted_k_u_BackingField; // 0x59
    ::System::Boolean m_RestrictInitialized_k_u_BackingField; // 0x5A
    ::System::Boolean m_IsFromSession_k_u_BackingField; // 0x5B
    ::System::Boolean m_IsPsnLogIn_k_u_BackingField; // 0x5C
    ::System::Boolean m_IsFromActivity_k_u_BackingField; // 0x5D
    ::std::uint8_t _pad_0x5E[0x2];
    ::System::Int32 m_RegisterFriendListUpdateTryTimes; // 0x60
    ::System::Int32 m_RegisterBlackListUpdateTryTimes; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE76D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEE730B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEE730F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TryShowPSStoreIcon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryShowPSStoreIcon { static constexpr ::std::uintptr_t rva = 0xEE73220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowPSStoreIcon"; using Fn = Fn_TryShowPSStoreIcon; };
    ::System::Void TryShowPSStoreIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_TRYSHOWPSSTOREICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_TRYSHOWPSSTOREICON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceShowPSStoreIcon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceShowPSStoreIcon { static constexpr ::std::uintptr_t rva = 0xEE73260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceShowPSStoreIcon"; using Fn = Fn_ForceShowPSStoreIcon; };
    ::System::Void ForceShowPSStoreIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_FORCESHOWPSSTOREICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_FORCESHOWPSSTOREICON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryHidePSStoreIcon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryHidePSStoreIcon { static constexpr ::std::uintptr_t rva = 0xEE732A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryHidePSStoreIcon"; using Fn = Fn_TryHidePSStoreIcon; };
    ::System::Void TryHidePSStoreIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_TRYHIDEPSSTOREICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_TRYHIDEPSSTOREICON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetAccountID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetAccountID { static constexpr ::std::uintptr_t rva = 0xEE732E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetAccountID"; using Fn = Fn_TryGetAccountID; };
    ::System::String* TryGetAccountID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_TRYGETACCOUNTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_TRYGETACCOUNTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetNickName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetNickName { static constexpr ::std::uintptr_t rva = 0xEE73330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetNickName"; using Fn = Fn_TryGetNickName; };
    ::System::String* TryGetNickName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_TRYGETNICKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_TRYGETNICKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetCountryCode = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetCountryCode { static constexpr ::std::uintptr_t rva = 0xEE73380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetCountryCode"; using Fn = Fn_TryGetCountryCode; };
    ::System::String* TryGetCountryCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_TRYGETCOUNTRYCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_TRYGETCOUNTRYCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryStartOneTask = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryStartOneTask { static constexpr ::std::uintptr_t rva = 0xEE733D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryStartOneTask"; using Fn = Fn_TryStartOneTask; };
    ::System::Void TryStartOneTask(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_TRYSTARTONETASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_TRYSTARTONETASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryFinishOneObject = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryFinishOneObject { static constexpr ::std::uintptr_t rva = 0xEE73420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryFinishOneObject"; using Fn = Fn_TryFinishOneObject; };
    ::System::Void TryFinishOneObject(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_TRYFINISHONEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_TRYFINISHONEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryJoinMultiplayerGame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryJoinMultiplayerGame { static constexpr ::std::uintptr_t rva = 0xEE3FFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryJoinMultiplayerGame"; using Fn = Fn_TryJoinMultiplayerGame; };
    ::System::Boolean TryJoinMultiplayerGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_TRYJOINMULTIPLAYERGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_TRYJOINMULTIPLAYERGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAvailableOneActivity = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_TryAvailableOneActivity { static constexpr ::std::uintptr_t rva = 0xEE73730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAvailableOneActivity"; using Fn = Fn_m_TryAvailableOneActivity; };
    ::System::Void m_TryAvailableOneActivity(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_TRYAVAILABLEONEACTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_TRYAVAILABLEONEACTIVITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TrySyncAllActivityProgress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrySyncAllActivityProgress { static constexpr ::std::uintptr_t rva = 0xEE738E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySyncAllActivityProgress"; using Fn = Fn_TrySyncAllActivityProgress; };
    ::System::Void TrySyncAllActivityProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_TRYSYNCALLACTIVITYPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_TRYSYNCALLACTIVITYPROGRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryCompleteOneActivity = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryCompleteOneActivity { static constexpr ::std::uintptr_t rva = 0xEE73920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryCompleteOneActivity"; using Fn = Fn_m_TryCompleteOneActivity; };
    ::System::Void m_TryCompleteOneActivity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_TRYCOMPLETEONEACTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_TRYCOMPLETEONEACTIVITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitPSTrophy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPSTrophy { static constexpr ::std::uintptr_t rva = 0xEE73AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPSTrophy"; using Fn = Fn_m_InitPSTrophy; };
    ::System::Void m_InitPSTrophy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_INITPSTROPHY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_INITPSTROPHY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryInitPSActivity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryInitPSActivity { static constexpr ::std::uintptr_t rva = 0xEE73AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryInitPSActivity"; using Fn = Fn_m_TryInitPSActivity; };
    ::System::Void m_TryInitPSActivity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_TRYINITPSACTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_TRYINITPSACTIVITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryDisposePSActivity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryDisposePSActivity { static constexpr ::std::uintptr_t rva = 0xEE731E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryDisposePSActivity"; using Fn = Fn_m_TryDisposePSActivity; };
    ::System::Void m_TryDisposePSActivity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_TRYDISPOSEPSACTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_TRYDISPOSEPSACTIVITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPsnLogIn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPsnLogIn { static constexpr ::std::uintptr_t rva = 0xEE73B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPsnLogIn"; using Fn = Fn_get_IsPsnLogIn; };
    ::System::Boolean get_IsPsnLogIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_GET_ISPSNLOGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_GET_ISPSNLOGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPsnLogIn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPsnLogIn { static constexpr ::std::uintptr_t rva = 0xEE73B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPsnLogIn"; using Fn = Fn_set_IsPsnLogIn; };
    ::System::Void set_IsPsnLogIn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_SET_ISPSNLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_SET_ISPSNLOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNPStateChanged = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnNPStateChanged { static constexpr ::std::uintptr_t rva = 0xEE73B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNPStateChanged"; using Fn = Fn_m_OnNPStateChanged; };
    ::System::Void m_OnNPStateChanged(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_ONNPSTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_ONNPSTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGameIntentGetSessionId = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnGameIntentGetSessionId { static constexpr ::std::uintptr_t rva = 0xEE73D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGameIntentGetSessionId"; using Fn = Fn_m_OnGameIntentGetSessionId; };
    ::System::Void m_OnGameIntentGetSessionId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_ONGAMEINTENTGETSESSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_ONGAMEINTENTGETSESSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGameIntentGetActivityId = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnGameIntentGetActivityId { static constexpr ::std::uintptr_t rva = 0xEE742E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGameIntentGetActivityId"; using Fn = Fn_m_OnGameIntentGetActivityId; };
    ::System::Void m_OnGameIntentGetActivityId(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_ONGAMEINTENTGETACTIVITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_ONGAMEINTENTGETACTIVITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySetTrophy = ::System::Void (*)(void*, ::RPG::Client::AchievementData*, const ::MethodInfo*);
    struct Hook_TrySetTrophy { static constexpr ::std::uintptr_t rva = 0xEE74A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetTrophy"; using Fn = Fn_TrySetTrophy; };
    ::System::Void TrySetTrophy(::RPG::Client::AchievementData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_TRYSETTROPHY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AchievementData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_TRYSETTROPHY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySyncAllTrophy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrySyncAllTrophy { static constexpr ::std::uintptr_t rva = 0xEE74A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySyncAllTrophy"; using Fn = Fn_TrySyncAllTrophy; };
    ::System::Void TrySyncAllTrophy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_TRYSYNCALLTROPHY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_TRYSYNCALLTROPHY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshBlackListPromise = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBlackListPromise { static constexpr ::std::uintptr_t rva = 0xEE74AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshBlackListPromise"; using Fn = Fn_RefreshBlackListPromise; };
    ::Il2CppObject* RefreshBlackListPromise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_REFRESHBLACKLISTPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_REFRESHBLACKLISTPROMISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetBlackList = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnGetBlackList { static constexpr ::std::uintptr_t rva = 0xEE74B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetBlackList"; using Fn = Fn_m_OnGetBlackList; };
    ::System::Void m_OnGetBlackList(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_ONGETBLACKLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_ONGETBLACKLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshFriendList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshFriendList { static constexpr ::std::uintptr_t rva = 0xEE75220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshFriendList"; using Fn = Fn_RefreshFriendList; };
    ::Il2CppObject* RefreshFriendList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_REFRESHFRIENDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_REFRESHFRIENDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGetFriendList = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OnGetFriendList { static constexpr ::std::uintptr_t rva = 0xEE752E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetFriendList"; using Fn = Fn_OnGetFriendList; };
    ::System::Void OnGetFriendList(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_ONGETFRIENDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_ONGETFRIENDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryQuery = ::System::Void (*)(void*, ::Il2CppList<::NNAGJHEBNJD*>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_TryQuery { static constexpr ::std::uintptr_t rva = 0xEE75110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryQuery"; using Fn = Fn_m_TryQuery; };
    ::System::Void m_TryQuery(::Il2CppList<::NNAGJHEBNJD*>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_TRYQUERY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::NNAGJHEBNJD*>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_TRYQUERY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryInitializeRestrictStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryInitializeRestrictStatus { static constexpr ::std::uintptr_t rva = 0xEE75860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryInitializeRestrictStatus"; using Fn = Fn_TryInitializeRestrictStatus; };
    ::System::Void TryInitializeRestrictStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_TRYINITIALIZERESTRICTSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_TRYINITIALIZERESTRICTSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCommunicationRestrictionStatusCallback = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnCommunicationRestrictionStatusCallback { static constexpr ::std::uintptr_t rva = 0xEE75960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCommunicationRestrictionStatusCallback"; using Fn = Fn_m_OnCommunicationRestrictionStatusCallback; };
    ::System::Void m_OnCommunicationRestrictionStatusCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_ONCOMMUNICATIONRESTRICTIONSTATUSCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_ONCOMMUNICATIONRESTRICTIONSTATUSCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryRegisterFriendUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryRegisterFriendUpdate { static constexpr ::std::uintptr_t rva = 0xEE759B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRegisterFriendUpdate"; using Fn = Fn_m_TryRegisterFriendUpdate; };
    ::System::Void m_TryRegisterFriendUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_TRYREGISTERFRIENDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_TRYREGISTERFRIENDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFriendListUpdate = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnFriendListUpdate { static constexpr ::std::uintptr_t rva = 0xEE759F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFriendListUpdate"; using Fn = Fn_m_OnFriendListUpdate; };
    ::System::Void m_OnFriendListUpdate(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_ONFRIENDLISTUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_ONFRIENDLISTUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryRegistBlackListUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryRegistBlackListUpdate { static constexpr ::std::uintptr_t rva = 0xEE75AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRegistBlackListUpdate"; using Fn = Fn_m_TryRegistBlackListUpdate; };
    ::System::Void m_TryRegistBlackListUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_TRYREGISTBLACKLISTUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_TRYREGISTBLACKLISTUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBlackListUpdate = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnBlackListUpdate { static constexpr ::std::uintptr_t rva = 0xEE75B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBlackListUpdate"; using Fn = Fn_m_OnBlackListUpdate; };
    ::System::Void m_OnBlackListUpdate(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_ONBLACKLISTUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_ONBLACKLISTUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPremium = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPremium { static constexpr ::std::uintptr_t rva = 0xEE73470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPremium"; using Fn = Fn_IsPremium; };
    ::System::Boolean IsPremium(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_ISPREMIUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_ISPREMIUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PayPremium = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PayPremium { static constexpr ::std::uintptr_t rva = 0xEE73630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PayPremium"; using Fn = Fn_PayPremium; };
    ::System::Void PayPremium(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_PAYPREMIUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_PAYPREMIUM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPayPremiumCallback = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnPayPremiumCallback { static constexpr ::std::uintptr_t rva = 0xEE75C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPayPremiumCallback"; using Fn = Fn_m_OnPayPremiumCallback; };
    ::System::Void m_OnPayPremiumCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_ONPAYPREMIUMCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_ONPAYPREMIUMCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SessionInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SessionInit { static constexpr ::std::uintptr_t rva = 0xEE75C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SessionInit"; using Fn = Fn_SessionInit; };
    ::System::Void SessionInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_SESSIONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_SESSIONINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SessionDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SessionDestroy { static constexpr ::std::uintptr_t rva = 0xEE75E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SessionDestroy"; using Fn = Fn_SessionDestroy; };
    ::System::Void SessionDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_SESSIONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_SESSIONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateSession = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::MiHoYo::SDK::MHYSDKC__Console__JoinRestriction, const ::MethodInfo*);
    struct Hook_CreateSession { static constexpr ::std::uintptr_t rva = 0xEE75EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSession"; using Fn = Fn_CreateSession; };
    ::System::Void CreateSession(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4, ::MiHoYo::SDK::MHYSDKC__Console__JoinRestriction a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_CREATESESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::MiHoYo::SDK::MHYSDKC__Console__JoinRestriction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_CREATESESSION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetPSSessionDataWithSessionID = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetPSSessionDataWithSessionID { static constexpr ::std::uintptr_t rva = 0xEE762C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPSSessionDataWithSessionID"; using Fn = Fn_GetPSSessionDataWithSessionID; };
    ::System::Void GetPSSessionDataWithSessionID(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_GETPSSESSIONDATAWITHSESSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_GETPSSESSIONDATAWITHSESSIONID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JoinSession = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::MHYSDKC__Console__MemberType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JoinSession { static constexpr ::std::uintptr_t rva = 0xEE763F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JoinSession"; using Fn = Fn_JoinSession; };
    ::System::Void JoinSession(::System::String* a1, ::MiHoYo::SDK::MHYSDKC__Console__MemberType a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_JOINSESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::MHYSDKC__Console__MemberType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_JOINSESSION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LeaveSession = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LeaveSession { static constexpr ::std::uintptr_t rva = 0xEE76620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeaveSession"; using Fn = Fn_LeaveSession; };
    ::System::Void LeaveSession(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_LEAVESESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_LEAVESESSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInSession = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInSession { static constexpr ::std::uintptr_t rva = 0xEE76740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInSession"; using Fn = Fn_IsInSession; };
    ::System::Boolean IsInSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_ISINSESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_ISINSESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryInvitePlayer = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryInvitePlayer { static constexpr ::std::uintptr_t rva = 0xEE76830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryInvitePlayer"; using Fn = Fn_TryInvitePlayer; };
    ::System::Void TryInvitePlayer(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_TRYINVITEPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_TRYINVITEPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyPremiumFeature = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyPremiumFeature { static constexpr ::std::uintptr_t rva = 0xEE76920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyPremiumFeature"; using Fn = Fn_NotifyPremiumFeature; };
    ::System::Void NotifyPremiumFeature(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_NOTIFYPREMIUMFEATURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_NOTIFYPREMIUMFEATURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedAutoLogin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedAutoLogin { static constexpr ::std::uintptr_t rva = 0xEE76C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedAutoLogin"; using Fn = Fn_get_NeedAutoLogin; };
    ::System::Boolean get_NeedAutoLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_GET_NEEDAUTOLOGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_GET_NEEDAUTOLOGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFromActivity = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFromActivity { static constexpr ::std::uintptr_t rva = 0xEE76C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFromActivity"; using Fn = Fn_get_IsFromActivity; };
    ::System::Boolean get_IsFromActivity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_GET_ISFROMACTIVITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_GET_ISFROMACTIVITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFromActivity = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFromActivity { static constexpr ::std::uintptr_t rva = 0xEE76C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFromActivity"; using Fn = Fn_set_IsFromActivity; };
    ::System::Void set_IsFromActivity(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_SET_ISFROMACTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_SET_ISFROMACTIVITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFromSession = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFromSession { static constexpr ::std::uintptr_t rva = 0xEE76C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFromSession"; using Fn = Fn_get_IsFromSession; };
    ::System::Boolean get_IsFromSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_GET_ISFROMSESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_GET_ISFROMSESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFromSession = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFromSession { static constexpr ::std::uintptr_t rva = 0xEE76CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFromSession"; using Fn = Fn_set_IsFromSession; };
    ::System::Void set_IsFromSession(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_SET_ISFROMSESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_SET_ISFROMSESSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartUpSessionData = ::KJHIAECCGBD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartUpSessionData { static constexpr ::std::uintptr_t rva = 0xEE76CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartUpSessionData"; using Fn = Fn_get_StartUpSessionData; };
    ::KJHIAECCGBD* get_StartUpSessionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_GET_STARTUPSESSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KJHIAECCGBD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_GET_STARTUPSESSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartUpSessionData = ::System::Void (*)(void*, ::KJHIAECCGBD*, const ::MethodInfo*);
    struct Hook_set_StartUpSessionData { static constexpr ::std::uintptr_t rva = 0xEE76CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartUpSessionData"; using Fn = Fn_set_StartUpSessionData; };
    ::System::Void set_StartUpSessionData(::KJHIAECCGBD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_SET_STARTUPSESSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJHIAECCGBD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_SET_STARTUPSESSIONDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRestricted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRestricted { static constexpr ::std::uintptr_t rva = 0xEE76CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRestricted"; using Fn = Fn_get_IsRestricted; };
    ::System::Boolean get_IsRestricted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_GET_ISRESTRICTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_GET_ISRESTRICTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRestricted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRestricted { static constexpr ::std::uintptr_t rva = 0xEE76CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRestricted"; using Fn = Fn_set_IsRestricted; };
    ::System::Void set_IsRestricted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_SET_ISRESTRICTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_SET_ISRESTRICTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RestrictInitialized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RestrictInitialized { static constexpr ::std::uintptr_t rva = 0xEE76CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RestrictInitialized"; using Fn = Fn_get_RestrictInitialized; };
    ::System::Boolean get_RestrictInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_GET_RESTRICTINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_GET_RESTRICTINITIALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RestrictInitialized = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_RestrictInitialized { static constexpr ::std::uintptr_t rva = 0xEE76D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RestrictInitialized"; using Fn = Fn_set_RestrictInitialized; };
    ::System::Void set_RestrictInitialized(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PSMANAGER_SET_RESTRICTINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PSMANAGER_SET_RESTRICTINITIALIZED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PSManager) == 0x68, "PSManager size mismatch");
static_assert(offsetof(PSManager, m_BlackList) == 0x10, "PSManager.m_BlackList offset mismatch");
static_assert(offsetof(PSManager, RMP_None) == 0x18, "PSManager.RMP_None offset mismatch");
static_assert(offsetof(PSManager, RMP_CrocssPlatformPlay) == 0x20, "PSManager.RMP_CrocssPlatformPlay offset mismatch");
static_assert(offsetof(PSManager, m_QueryOnlineIdProcessor) == 0x28, "PSManager.m_QueryOnlineIdProcessor offset mismatch");
static_assert(offsetof(PSManager, m_RefreshBlackListPromise) == 0x30, "PSManager.m_RefreshBlackListPromise offset mismatch");
static_assert(offsetof(PSManager, m_PSActivityManager) == 0x38, "PSManager.m_PSActivityManager offset mismatch");
static_assert(offsetof(PSManager, m_StartUpSessionData_k_u_BackingField) == 0x40, "PSManager.m_StartUpSessionData_k_u_BackingField offset mismatch");
static_assert(offsetof(PSManager, m_RefreshFriendListPromise) == 0x48, "PSManager.m_RefreshFriendListPromise offset mismatch");
static_assert(offsetof(PSManager, m_FriendList) == 0x50, "PSManager.m_FriendList offset mismatch");
static_assert(offsetof(PSManager, IsSessionInit) == 0x58, "PSManager.IsSessionInit offset mismatch");
static_assert(offsetof(PSManager, m_IsRestricted_k_u_BackingField) == 0x59, "PSManager.m_IsRestricted_k_u_BackingField offset mismatch");
static_assert(offsetof(PSManager, m_RestrictInitialized_k_u_BackingField) == 0x5A, "PSManager.m_RestrictInitialized_k_u_BackingField offset mismatch");
static_assert(offsetof(PSManager, m_IsFromSession_k_u_BackingField) == 0x5B, "PSManager.m_IsFromSession_k_u_BackingField offset mismatch");
static_assert(offsetof(PSManager, m_IsPsnLogIn_k_u_BackingField) == 0x5C, "PSManager.m_IsPsnLogIn_k_u_BackingField offset mismatch");
static_assert(offsetof(PSManager, m_IsFromActivity_k_u_BackingField) == 0x5D, "PSManager.m_IsFromActivity_k_u_BackingField offset mismatch");
static_assert(offsetof(PSManager, m_RegisterFriendListUpdateTryTimes) == 0x60, "PSManager.m_RegisterFriendListUpdateTryTimes offset mismatch");
static_assert(offsetof(PSManager, m_RegisterBlackListUpdateTryTimes) == 0x64, "PSManager.m_RegisterBlackListUpdateTryTimes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
