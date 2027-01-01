#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/re/ReportType.h"

#define MIHOYO_SDK_ACCOUNTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBCD9F0)
#define MIHOYO_SDK_ACCOUNTMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBCDA00)
#define MIHOYO_SDK_ACCOUNTMANAGER_GET_CACHEDAID_OFFSET UNITYSDK_OFFSET(0x1DBC9110)
#define MIHOYO_SDK_ACCOUNTMANAGER_SET_CACHEDAID_OFFSET UNITYSDK_OFFSET(0x1DBC9120)
#define MIHOYO_SDK_ACCOUNTMANAGER_GET_USERINPUTNAME_OFFSET UNITYSDK_OFFSET(0x1DBC9130)
#define MIHOYO_SDK_ACCOUNTMANAGER_SET_USERINPUTNAME_OFFSET UNITYSDK_OFFSET(0x1DBC9140)
#define MIHOYO_SDK_ACCOUNTMANAGER_GET_LOGINSUCESSTYPE_OFFSET UNITYSDK_OFFSET(0x1DBC9150)
#define MIHOYO_SDK_ACCOUNTMANAGER_SET_LOGINSUCESSTYPE_OFFSET UNITYSDK_OFFSET(0x1DBC9160)
#define MIHOYO_SDK_ACCOUNTMANAGER_CLEARCACHE_OFFSET UNITYSDK_OFFSET(0x1DBC9170)
#define MIHOYO_SDK_ACCOUNTMANAGER_GETCACHEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DBC9190)
#define MIHOYO_SDK_ACCOUNTMANAGER_SETCACHEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DBC91A0)
#define MIHOYO_SDK_ACCOUNTMANAGER_GETCURRENTACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DBC91B0)
#define MIHOYO_SDK_ACCOUNTMANAGER_GETACCOUNTNAME_OFFSET UNITYSDK_OFFSET(0x1DBC97F0)
#define MIHOYO_SDK_ACCOUNTMANAGER_ISACCOUNTBINDMOBILE_OFFSET UNITYSDK_OFFSET(0x1DBC9850)
#define MIHOYO_SDK_ACCOUNTMANAGER_ISACCOUNTREALNAME_OFFSET UNITYSDK_OFFSET(0x1DBC9880)
#define MIHOYO_SDK_ACCOUNTMANAGER_GETBINDINFO_OFFSET UNITYSDK_OFFSET(0x1DBC98C0)
#define MIHOYO_SDK_ACCOUNTMANAGER_SETAUTOLOGINACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DBC9A00)
#define MIHOYO_SDK_ACCOUNTMANAGER_ISOFFICIALACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DBCA390)
#define MIHOYO_SDK_ACCOUNTMANAGER_REMOVESPAREOFFICIALACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DBCA3D0)
#define MIHOYO_SDK_ACCOUNTMANAGER_SETACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DBC9D80)
#define MIHOYO_SDK_ACCOUNTMANAGER_GETASTERISKNAME_OFFSET UNITYSDK_OFFSET(0x1DBCAB60)
#define MIHOYO_SDK_ACCOUNTMANAGER_GETASTERISKNAMEANDICON_OFFSET UNITYSDK_OFFSET(0x1DBCAB90)
#define MIHOYO_SDK_ACCOUNTMANAGER_GETCOMBOUSERMODEL_OFFSET UNITYSDK_OFFSET(0x1DBCBC70)
#define MIHOYO_SDK_ACCOUNTMANAGER_SETCOMBOUSERMODEL_OFFSET UNITYSDK_OFFSET(0x1DBCBC80)
#define MIHOYO_SDK_ACCOUNTMANAGER_SETCURRENTACCOUNTLOGOUT_OFFSET UNITYSDK_OFFSET(0x1DBCBC90)
#define MIHOYO_SDK_ACCOUNTMANAGER_ISREALNAMEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DBCBD70)
#define MIHOYO_SDK_ACCOUNTMANAGER_REACTIVATEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DBCBD90)
#define MIHOYO_SDK_ACCOUNTMANAGER_ONREACTIVATECALLBACK_OFFSET UNITYSDK_OFFSET(0x1DBCC210)
#define MIHOYO_SDK_ACCOUNTMANAGER_CHECKLOGOUTSTATUS_OFFSET UNITYSDK_OFFSET(0x1DBCC2A0)
#define MIHOYO_SDK_ACCOUNTMANAGER_ISBINDMOBILEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DBCC4D0)
#define MIHOYO_SDK_ACCOUNTMANAGER_ISBINDMAILACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DBCC4F0)
#define MIHOYO_SDK_ACCOUNTMANAGER_ISONLYUSERNAMEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DBCC510)
#define MIHOYO_SDK_ACCOUNTMANAGER_GETOLDACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DBCA9C0)
#define MIHOYO_SDK_ACCOUNTMANAGER_GETACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DBC9260)
#define MIHOYO_SDK_ACCOUNTMANAGER_GETSERIALIZEDACCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x1DBCCB30)
#define MIHOYO_SDK_ACCOUNTMANAGER_SETSERIALIZEDACCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x1DBCCB80)
#define MIHOYO_SDK_ACCOUNTMANAGER_GETACCOUNTPASSWORDLOGINACCOUNTNUMBER_OFFSET UNITYSDK_OFFSET(0x1DBCCBE0)
#define MIHOYO_SDK_ACCOUNTMANAGER_GETACCOUNTLISTINFO_OFFSET UNITYSDK_OFFSET(0x1DBC5F20)
#define MIHOYO_SDK_ACCOUNTMANAGER_RESETOLDACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DBCAAB0)
#define MIHOYO_SDK_ACCOUNTMANAGER_DELETECURRENTACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DBCCC00)
#define MIHOYO_SDK_ACCOUNTMANAGER_DELETEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DBCCF30)
#define MIHOYO_SDK_ACCOUNTMANAGER_ACCOUNTLISTMARKDELETE_OFFSET UNITYSDK_OFFSET(0x1DBCD260)
#define MIHOYO_SDK_ACCOUNTMANAGER_ACCOUNTLISTMARKDELETE_OFFSET_2 UNITYSDK_OFFSET(0x1DBC7400)
#define MIHOYO_SDK_ACCOUNTMANAGER_CLEARACCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x1DBCD390)
#define MIHOYO_SDK_ACCOUNTMANAGER_GETACCOUNTDATALISTKEY_OFFSET UNITYSDK_OFFSET(0x1DBCA800)
#define MIHOYO_SDK_ACCOUNTMANAGER_RECORDLOGINTIME_OFFSET UNITYSDK_OFFSET(0x1DBC9D30)
#define MIHOYO_SDK_ACCOUNTMANAGER_GETDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x1DBC7D30)
#define MIHOYO_SDK_ACCOUNTMANAGER_GETFALLBACKDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x1DBCBC30)
#define MIHOYO_SDK_ACCOUNTMANAGER_GETFORMATLASTLOGINTIME_OFFSET UNITYSDK_OFFSET(0x1DBC8A60)
#define MIHOYO_SDK_ACCOUNTMANAGER_SENDNOTICEEMAIL_OFFSET UNITYSDK_OFFSET(0x1DBCD680)
#define MIHOYO_SDK_ACCOUNTMANAGER_APPLYLOGINTIME_OFFSET UNITYSDK_OFFSET(0x1DBCD9C0)
#define MIHOYO_SDK_ACCOUNTMANAGER_REDECODEACCOUNTLISTSTRING_OFFSET UNITYSDK_OFFSET(0x1DBCC6D0)
#define MIHOYO_SDK_ACCOUNTMANAGER_TRYGETVALIDACCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x1DBCC550)

namespace MiHoYo::SDK {
namespace offsets {
struct AccountManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8001u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UserInputName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_comboUserData = 0x18u;
    static constexpr ::std::size_t kField_userData = 0x20u;
    static constexpr ::std::size_t kField_m_CachedAID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_lstAdapter = 0x30u;
    static constexpr ::std::size_t kField_CurrentUserLoginTime = 0x38u;
    static constexpr ::std::size_t kField__loginSucessType_k_u_BackingField = 0x40u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x4060u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBCD9F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DBCDA00u;
    static constexpr ::std::uintptr_t kRva_get_CachedAID = 0x1DBC9110u;
    static constexpr ::std::uintptr_t kRva_set_CachedAID = 0x1DBC9120u;
    static constexpr ::std::uintptr_t kRva_get_UserInputName = 0x1DBC9130u;
    static constexpr ::std::uintptr_t kRva_set_UserInputName = 0x1DBC9140u;
    static constexpr ::std::uintptr_t kRva_get_loginSucessType = 0x1DBC9150u;
    static constexpr ::std::uintptr_t kRva_set_loginSucessType = 0x1DBC9160u;
    static constexpr ::std::uintptr_t kRva_ClearCache = 0x1DBC9170u;
    static constexpr ::std::uintptr_t kRva_GetCacheAccount = 0x1DBC9190u;
    static constexpr ::std::uintptr_t kRva_SetCacheAccount = 0x1DBC91A0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentAccount = 0x1DBC91B0u;
    static constexpr ::std::uintptr_t kRva_GetAccountName = 0x1DBC97F0u;
    static constexpr ::std::uintptr_t kRva_IsAccountBindMobile = 0x1DBC9850u;
    static constexpr ::std::uintptr_t kRva_IsAccountRealName = 0x1DBC9880u;
    static constexpr ::std::uintptr_t kRva_GetBindInfo = 0x1DBC98C0u;
    static constexpr ::std::uintptr_t kRva_SetAutoLoginAccount = 0x1DBC9A00u;
    static constexpr ::std::uintptr_t kRva_IsOfficialAccount = 0x1DBCA390u;
    static constexpr ::std::uintptr_t kRva_RemoveSpareOfficialAccount = 0x1DBCA3D0u;
    static constexpr ::std::uintptr_t kRva_SetAccount = 0x1DBC9D80u;
    static constexpr ::std::uintptr_t kRva_GetAsteriskName = 0x1DBCAB60u;
    static constexpr ::std::uintptr_t kRva_GetAsteriskNameAndIcon = 0x1DBCAB90u;
    static constexpr ::std::uintptr_t kRva_GetComboUserModel = 0x1DBCBC70u;
    static constexpr ::std::uintptr_t kRva_SetComboUserModel = 0x1DBCBC80u;
    static constexpr ::std::uintptr_t kRva_SetCurrentAccountLogout = 0x1DBCBC90u;
    static constexpr ::std::uintptr_t kRva_IsRealNameAccount = 0x1DBCBD70u;
    static constexpr ::std::uintptr_t kRva_ReactivateAccount = 0x1DBCBD90u;
    static constexpr ::std::uintptr_t kRva_OnReactivateCallback = 0x1DBCC210u;
    static constexpr ::std::uintptr_t kRva_CheckLogoutStatus = 0x1DBCC2A0u;
    static constexpr ::std::uintptr_t kRva_IsBindMobileAccount = 0x1DBCC4D0u;
    static constexpr ::std::uintptr_t kRva_IsBindMailAccount = 0x1DBCC4F0u;
    static constexpr ::std::uintptr_t kRva_IsOnlyUserNameAccount = 0x1DBCC510u;
    static constexpr ::std::uintptr_t kRva_GetOldAccount = 0x1DBCA9C0u;
    static constexpr ::std::uintptr_t kRva_GetAccount = 0x1DBC9260u;
    static constexpr ::std::uintptr_t kRva_GetSerializedAccountList = 0x1DBCCB30u;
    static constexpr ::std::uintptr_t kRva_SetSerializedAccountList = 0x1DBCCB80u;
    static constexpr ::std::uintptr_t kRva_GetAccountPasswordLoginAccountNumber = 0x1DBCCBE0u;
    static constexpr ::std::uintptr_t kRva_GetAccountListInfo = 0x1DBC5F20u;
    static constexpr ::std::uintptr_t kRva_ResetOldAccount = 0x1DBCAAB0u;
    static constexpr ::std::uintptr_t kRva_DeleteCurrentAccount = 0x1DBCCC00u;
    static constexpr ::std::uintptr_t kRva_DeleteAccount = 0x1DBCCF30u;
    static constexpr ::std::uintptr_t kRva_AccountListMarkDelete = 0x1DBCD260u;
    static constexpr ::std::uintptr_t kRva_AccountListMarkDelete_2 = 0x1DBC7400u;
    static constexpr ::std::uintptr_t kRva_ClearAccountList = 0x1DBCD390u;
    static constexpr ::std::uintptr_t kRva_GetAccountDataListKey = 0x1DBCA800u;
    static constexpr ::std::uintptr_t kRva_RecordLoginTime = 0x1DBC9D30u;
    static constexpr ::std::uintptr_t kRva_GetDisplayName = 0x1DBC7D30u;
    static constexpr ::std::uintptr_t kRva_GetFallbackDisplayName = 0x1DBCBC30u;
    static constexpr ::std::uintptr_t kRva_GetFormatLastLoginTime = 0x1DBC8A60u;
    static constexpr ::std::uintptr_t kRva_SendNoticeEmail = 0x1DBCD680u;
    static constexpr ::std::uintptr_t kRva_ApplyLoginTime = 0x1DBCD9C0u;
    static constexpr ::std::uintptr_t kRva_ReDecodeAccountListString = 0x1DBCC6D0u;
    static constexpr ::std::uintptr_t kRva_TryGetValidAccountList = 0x1DBCC550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AccountManager_TypeDefinitionIndex = 8001u;
#pragma pack(push, 1)
class AccountManager : public ::Il2CppObject {
public:
    using NetworkAdapterInfo = ::MiHoYo::SDK::AccountManager__NetworkAdapterInfo;
    using u_u_c_u_DisplayClass38_0 = ::MiHoYo::SDK::AccountManager__u_u_c_u_DisplayClass38_0;
    using u_u_c = ::MiHoYo::SDK::AccountManager__u_u_c;
    ::System::String* m_UserInputName_k_u_BackingField; // 0x10
    ::MiHoYo::SDK::ComboUserModel* comboUserData; // 0x18
    ::MiHoYo::SDK::AccountModel* userData; // 0x20
    ::System::String* m_CachedAID_k_u_BackingField; // 0x28
    ::Il2CppList<::MiHoYo::SDK::AccountManager__NetworkAdapterInfo*>* m_lstAdapter; // 0x30
    ::System::Int64 CurrentUserLoginTime; // 0x38
    ::MiHoYo::SDK::ReportType _loginSucessType_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::AccountManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::AccountManager**>(::Il2CppClass::GetStaticFieldFromIndex(AccountManager_TypeDefinitionIndex, 0x4060u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBCD9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DBCDA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_CachedAID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CachedAID { static constexpr ::std::uintptr_t rva = 0x1DBC9110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CachedAID"; using Fn = Fn_get_CachedAID; };
    ::System::String* get_CachedAID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_GET_CACHEDAID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_GET_CACHEDAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CachedAID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CachedAID { static constexpr ::std::uintptr_t rva = 0x1DBC9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CachedAID"; using Fn = Fn_set_CachedAID; };
    ::System::Void set_CachedAID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_SET_CACHEDAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_SET_CACHEDAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UserInputName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserInputName { static constexpr ::std::uintptr_t rva = 0x1DBC9130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserInputName"; using Fn = Fn_get_UserInputName; };
    ::System::String* get_UserInputName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_GET_USERINPUTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_GET_USERINPUTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserInputName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_UserInputName { static constexpr ::std::uintptr_t rva = 0x1DBC9140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserInputName"; using Fn = Fn_set_UserInputName; };
    ::System::Void set_UserInputName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_SET_USERINPUTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_SET_USERINPUTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_loginSucessType = ::MiHoYo::SDK::ReportType (*)(void*, const ::MethodInfo*);
    struct Hook_get_loginSucessType { static constexpr ::std::uintptr_t rva = 0x1DBC9150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_loginSucessType"; using Fn = Fn_get_loginSucessType; };
    ::MiHoYo::SDK::ReportType get_loginSucessType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_GET_LOGINSUCESSTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ReportType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_GET_LOGINSUCESSTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_loginSucessType = ::System::Void (*)(void*, ::MiHoYo::SDK::ReportType, const ::MethodInfo*);
    struct Hook_set_loginSucessType { static constexpr ::std::uintptr_t rva = 0x1DBC9160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_loginSucessType"; using Fn = Fn_set_loginSucessType; };
    ::System::Void set_loginSucessType(::MiHoYo::SDK::ReportType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_SET_LOGINSUCESSTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ReportType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_SET_LOGINSUCESSTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearCache { static constexpr ::std::uintptr_t rva = 0x1DBC9170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCache"; using Fn = Fn_ClearCache; };
    ::System::Void ClearCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_CLEARCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_CLEARCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCacheAccount = ::MiHoYo::SDK::AccountModel* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCacheAccount { static constexpr ::std::uintptr_t rva = 0x1DBC9190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCacheAccount"; using Fn = Fn_GetCacheAccount; };
    ::MiHoYo::SDK::AccountModel* GetCacheAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_GETCACHEACCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::AccountModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_GETCACHEACCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCacheAccount = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_SetCacheAccount { static constexpr ::std::uintptr_t rva = 0x1DBC91A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCacheAccount"; using Fn = Fn_SetCacheAccount; };
    ::System::Void SetCacheAccount(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_SETCACHEACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_SETCACHEACCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentAccount = ::MiHoYo::SDK::AccountModel* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentAccount { static constexpr ::std::uintptr_t rva = 0x1DBC91B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentAccount"; using Fn = Fn_GetCurrentAccount; };
    ::MiHoYo::SDK::AccountModel* GetCurrentAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_GETCURRENTACCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::AccountModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_GETCURRENTACCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAccountName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAccountName { static constexpr ::std::uintptr_t rva = 0x1DBC97F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccountName"; using Fn = Fn_GetAccountName; };
    ::System::String* GetAccountName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_GETACCOUNTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_GETACCOUNTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAccountBindMobile = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAccountBindMobile { static constexpr ::std::uintptr_t rva = 0x1DBC9850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAccountBindMobile"; using Fn = Fn_IsAccountBindMobile; };
    ::System::Boolean IsAccountBindMobile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_ISACCOUNTBINDMOBILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_ISACCOUNTBINDMOBILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAccountRealName = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAccountRealName { static constexpr ::std::uintptr_t rva = 0x1DBC9880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAccountRealName"; using Fn = Fn_IsAccountRealName; };
    ::System::Boolean IsAccountRealName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_ISACCOUNTREALNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_ISACCOUNTREALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBindInfo = ::MiHoYo::SDK::BindInfo* (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_GetBindInfo { static constexpr ::std::uintptr_t rva = 0x1DBC98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBindInfo"; using Fn = Fn_GetBindInfo; };
    ::MiHoYo::SDK::BindInfo* GetBindInfo(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_GETBINDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::BindInfo* (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_GETBINDINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAutoLoginAccount = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetAutoLoginAccount { static constexpr ::std::uintptr_t rva = 0x1DBC9A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoLoginAccount"; using Fn = Fn_SetAutoLoginAccount; };
    ::System::Void SetAutoLoginAccount(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_SETAUTOLOGINACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_SETAUTOLOGINACCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsOfficialAccount = ::System::Boolean (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_IsOfficialAccount { static constexpr ::std::uintptr_t rva = 0x1DBCA390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOfficialAccount"; using Fn = Fn_IsOfficialAccount; };
    ::System::Boolean IsOfficialAccount(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_ISOFFICIALACCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_ISOFFICIALACCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveSpareOfficialAccount = ::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::AccountModel*>**, const ::MethodInfo*);
    struct Hook_RemoveSpareOfficialAccount { static constexpr ::std::uintptr_t rva = 0x1DBCA3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveSpareOfficialAccount"; using Fn = Fn_RemoveSpareOfficialAccount; };
    ::System::Void RemoveSpareOfficialAccount(::Il2CppList<::MiHoYo::SDK::AccountModel*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_REMOVESPAREOFFICIALACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::MiHoYo::SDK::AccountModel*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_REMOVESPAREOFFICIALACCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAccount = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_SetAccount { static constexpr ::std::uintptr_t rva = 0x1DBC9D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAccount"; using Fn = Fn_SetAccount; };
    ::System::Void SetAccount(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_SETACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_SETACCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAsteriskName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAsteriskName { static constexpr ::std::uintptr_t rva = 0x1DBCAB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAsteriskName"; using Fn = Fn_GetAsteriskName; };
    ::System::String* GetAsteriskName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_GETASTERISKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_GETASTERISKNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAsteriskNameAndIcon = ::MiHoYo::SDK::AccountModel* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAsteriskNameAndIcon { static constexpr ::std::uintptr_t rva = 0x1DBCAB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAsteriskNameAndIcon"; using Fn = Fn_GetAsteriskNameAndIcon; };
    ::MiHoYo::SDK::AccountModel* GetAsteriskNameAndIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_GETASTERISKNAMEANDICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::AccountModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_GETASTERISKNAMEANDICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetComboUserModel = ::MiHoYo::SDK::ComboUserModel* (*)(void*, const ::MethodInfo*);
    struct Hook_GetComboUserModel { static constexpr ::std::uintptr_t rva = 0x1DBCBC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComboUserModel"; using Fn = Fn_GetComboUserModel; };
    ::MiHoYo::SDK::ComboUserModel* GetComboUserModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_GETCOMBOUSERMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::ComboUserModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_GETCOMBOUSERMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetComboUserModel = ::System::Void (*)(void*, ::MiHoYo::SDK::ComboUserModel*, const ::MethodInfo*);
    struct Hook_SetComboUserModel { static constexpr ::std::uintptr_t rva = 0x1DBCBC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetComboUserModel"; using Fn = Fn_SetComboUserModel; };
    ::System::Void SetComboUserModel(::MiHoYo::SDK::ComboUserModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_SETCOMBOUSERMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::ComboUserModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_SETCOMBOUSERMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCurrentAccountLogout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCurrentAccountLogout { static constexpr ::std::uintptr_t rva = 0x1DBCBC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentAccountLogout"; using Fn = Fn_SetCurrentAccountLogout; };
    ::System::Void SetCurrentAccountLogout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_SETCURRENTACCOUNTLOGOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_SETCURRENTACCOUNTLOGOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRealNameAccount = ::System::Boolean (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_IsRealNameAccount { static constexpr ::std::uintptr_t rva = 0x1DBCBD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRealNameAccount"; using Fn = Fn_IsRealNameAccount; };
    static ::System::Boolean IsRealNameAccount(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_ISREALNAMEACCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_ISREALNAMEACCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReactivateAccount = ::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::AccountModel*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ReactivateAccount { static constexpr ::std::uintptr_t rva = 0x1DBCBD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReactivateAccount"; using Fn = Fn_ReactivateAccount; };
    ::System::Void ReactivateAccount(::System::String* a1, ::MiHoYo::SDK::AccountModel* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_REACTIVATEACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::MiHoYo::SDK::AccountModel*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_REACTIVATEACCOUNT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnReactivateCallback = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::LoginDataModel*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnReactivateCallback { static constexpr ::std::uintptr_t rva = 0x1DBCC210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReactivateCallback"; using Fn = Fn_OnReactivateCallback; };
    ::System::Void OnReactivateCallback(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::LoginDataModel* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_ONREACTIVATECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::LoginDataModel*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_ONREACTIVATECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CheckLogoutStatus = ::System::Boolean (*)(::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_CheckLogoutStatus { static constexpr ::std::uintptr_t rva = 0x1DBCC2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckLogoutStatus"; using Fn = Fn_CheckLogoutStatus; };
    static ::System::Boolean CheckLogoutStatus(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_CHECKLOGOUTSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_CHECKLOGOUTSTATUS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBindMobileAccount = ::System::Boolean (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_IsBindMobileAccount { static constexpr ::std::uintptr_t rva = 0x1DBCC4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBindMobileAccount"; using Fn = Fn_IsBindMobileAccount; };
    static ::System::Boolean IsBindMobileAccount(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_ISBINDMOBILEACCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_ISBINDMOBILEACCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBindMailAccount = ::System::Boolean (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_IsBindMailAccount { static constexpr ::std::uintptr_t rva = 0x1DBCC4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBindMailAccount"; using Fn = Fn_IsBindMailAccount; };
    static ::System::Boolean IsBindMailAccount(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_ISBINDMAILACCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_ISBINDMAILACCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsOnlyUserNameAccount = ::System::Boolean (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_IsOnlyUserNameAccount { static constexpr ::std::uintptr_t rva = 0x1DBCC510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOnlyUserNameAccount"; using Fn = Fn_IsOnlyUserNameAccount; };
    static ::System::Boolean IsOnlyUserNameAccount(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_ISONLYUSERNAMEACCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_ISONLYUSERNAMEACCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetOldAccount = ::Il2CppList<::MiHoYo::SDK::AccountModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOldAccount { static constexpr ::std::uintptr_t rva = 0x1DBCA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOldAccount"; using Fn = Fn_GetOldAccount; };
    ::Il2CppList<::MiHoYo::SDK::AccountModel*>* GetOldAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_GETOLDACCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::MiHoYo::SDK::AccountModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_GETOLDACCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAccount = ::Il2CppList<::MiHoYo::SDK::AccountModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAccount { static constexpr ::std::uintptr_t rva = 0x1DBC9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccount"; using Fn = Fn_GetAccount; };
    ::Il2CppList<::MiHoYo::SDK::AccountModel*>* GetAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_GETACCOUNT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::MiHoYo::SDK::AccountModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_GETACCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSerializedAccountList = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSerializedAccountList { static constexpr ::std::uintptr_t rva = 0x1DBCCB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSerializedAccountList"; using Fn = Fn_GetSerializedAccountList; };
    ::System::String* GetSerializedAccountList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_GETSERIALIZEDACCOUNTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_GETSERIALIZEDACCOUNTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSerializedAccountList = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetSerializedAccountList { static constexpr ::std::uintptr_t rva = 0x1DBCCB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSerializedAccountList"; using Fn = Fn_SetSerializedAccountList; };
    ::System::Void SetSerializedAccountList(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_SETSERIALIZEDACCOUNTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_SETSERIALIZEDACCOUNTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAccountPasswordLoginAccountNumber = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAccountPasswordLoginAccountNumber { static constexpr ::std::uintptr_t rva = 0x1DBCCBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccountPasswordLoginAccountNumber"; using Fn = Fn_GetAccountPasswordLoginAccountNumber; };
    ::System::Int32 GetAccountPasswordLoginAccountNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_GETACCOUNTPASSWORDLOGINACCOUNTNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_GETACCOUNTPASSWORDLOGINACCOUNTNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAccountListInfo = ::Il2CppList<::MiHoYo::SDK::AccountModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAccountListInfo { static constexpr ::std::uintptr_t rva = 0x1DBC5F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccountListInfo"; using Fn = Fn_GetAccountListInfo; };
    ::Il2CppList<::MiHoYo::SDK::AccountModel*>* GetAccountListInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_GETACCOUNTLISTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::MiHoYo::SDK::AccountModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_GETACCOUNTLISTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetOldAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetOldAccount { static constexpr ::std::uintptr_t rva = 0x1DBCAAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetOldAccount"; using Fn = Fn_ResetOldAccount; };
    ::System::Void ResetOldAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_RESETOLDACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_RESETOLDACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeleteCurrentAccount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeleteCurrentAccount { static constexpr ::std::uintptr_t rva = 0x1DBCCC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteCurrentAccount"; using Fn = Fn_DeleteCurrentAccount; };
    ::System::Void DeleteCurrentAccount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_DELETECURRENTACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_DELETECURRENTACCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeleteAccount = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_DeleteAccount { static constexpr ::std::uintptr_t rva = 0x1DBCCF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteAccount"; using Fn = Fn_DeleteAccount; };
    ::System::Void DeleteAccount(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_DELETEACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_DELETEACCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AccountListMarkDelete = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AccountListMarkDelete { static constexpr ::std::uintptr_t rva = 0x1DBCD260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AccountListMarkDelete"; using Fn = Fn_AccountListMarkDelete; };
    ::System::Void AccountListMarkDelete(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_ACCOUNTLISTMARKDELETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_ACCOUNTLISTMARKDELETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AccountListMarkDelete_2 = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_AccountListMarkDelete_2 { static constexpr ::std::uintptr_t rva = 0x1DBC7400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AccountListMarkDelete"; using Fn = Fn_AccountListMarkDelete_2; };
    ::System::Void AccountListMarkDelete_2(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_ACCOUNTLISTMARKDELETE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_ACCOUNTLISTMARKDELETE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearAccountList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAccountList { static constexpr ::std::uintptr_t rva = 0x1DBCD390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAccountList"; using Fn = Fn_ClearAccountList; };
    ::System::Void ClearAccountList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_CLEARACCOUNTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_CLEARACCOUNTLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAccountDataListKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAccountDataListKey { static constexpr ::std::uintptr_t rva = 0x1DBCA800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccountDataListKey"; using Fn = Fn_GetAccountDataListKey; };
    ::System::String* GetAccountDataListKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_GETACCOUNTDATALISTKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_GETACCOUNTDATALISTKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordLoginTime = ::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_RecordLoginTime { static constexpr ::std::uintptr_t rva = 0x1DBC9D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordLoginTime"; using Fn = Fn_RecordLoginTime; };
    ::System::Void RecordLoginTime(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_RECORDLOGINTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_RECORDLOGINTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDisplayName = ::System::String* (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_GetDisplayName { static constexpr ::std::uintptr_t rva = 0x1DBC7D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayName"; using Fn = Fn_GetDisplayName; };
    ::System::String* GetDisplayName(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_GETDISPLAYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_GETDISPLAYNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFallbackDisplayName = ::System::String* (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_GetFallbackDisplayName { static constexpr ::std::uintptr_t rva = 0x1DBCBC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFallbackDisplayName"; using Fn = Fn_GetFallbackDisplayName; };
    ::System::String* GetFallbackDisplayName(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_GETFALLBACKDISPLAYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_GETFALLBACKDISPLAYNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFormatLastLoginTime = ::System::String* (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_GetFormatLastLoginTime { static constexpr ::std::uintptr_t rva = 0x1DBC8A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormatLastLoginTime"; using Fn = Fn_GetFormatLastLoginTime; };
    ::System::String* GetFormatLastLoginTime(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_GETFORMATLASTLOGINTIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_GETFORMATLASTLOGINTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendNoticeEmail = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendNoticeEmail { static constexpr ::std::uintptr_t rva = 0x1DBCD680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendNoticeEmail"; using Fn = Fn_SendNoticeEmail; };
    ::System::Void SendNoticeEmail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_SENDNOTICEEMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_SENDNOTICEEMAIL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyLoginTime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyLoginTime { static constexpr ::std::uintptr_t rva = 0x1DBCD9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyLoginTime"; using Fn = Fn_ApplyLoginTime; };
    ::System::Void ApplyLoginTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_APPLYLOGINTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_APPLYLOGINTIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReDecodeAccountListString = ::Il2CppList<::MiHoYo::SDK::AccountModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_ReDecodeAccountListString { static constexpr ::std::uintptr_t rva = 0x1DBCC6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReDecodeAccountListString"; using Fn = Fn_ReDecodeAccountListString; };
    ::Il2CppList<::MiHoYo::SDK::AccountModel*>* ReDecodeAccountListString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_REDECODEACCOUNTLISTSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::MiHoYo::SDK::AccountModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_REDECODEACCOUNTLISTSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetValidAccountList = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppList<::MiHoYo::SDK::AccountModel*>**, const ::MethodInfo*);
    struct Hook_TryGetValidAccountList { static constexpr ::std::uintptr_t rva = 0x1DBCC550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetValidAccountList"; using Fn = Fn_TryGetValidAccountList; };
    ::System::Boolean TryGetValidAccountList(::System::String* a1, ::Il2CppList<::MiHoYo::SDK::AccountModel*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_ACCOUNTMANAGER_TRYGETVALIDACCOUNTLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppList<::MiHoYo::SDK::AccountModel*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_ACCOUNTMANAGER_TRYGETVALIDACCOUNTLIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AccountManager) == 0x48, "AccountManager size mismatch");
static_assert(offsetof(AccountManager, m_UserInputName_k_u_BackingField) == 0x10, "AccountManager.m_UserInputName_k_u_BackingField offset mismatch");
static_assert(offsetof(AccountManager, comboUserData) == 0x18, "AccountManager.comboUserData offset mismatch");
static_assert(offsetof(AccountManager, userData) == 0x20, "AccountManager.userData offset mismatch");
static_assert(offsetof(AccountManager, m_CachedAID_k_u_BackingField) == 0x28, "AccountManager.m_CachedAID_k_u_BackingField offset mismatch");
static_assert(offsetof(AccountManager, m_lstAdapter) == 0x30, "AccountManager.m_lstAdapter offset mismatch");
static_assert(offsetof(AccountManager, CurrentUserLoginTime) == 0x38, "AccountManager.CurrentUserLoginTime offset mismatch");
static_assert(offsetof(AccountManager, _loginSucessType_k_u_BackingField) == 0x40, "AccountManager._loginSucessType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
