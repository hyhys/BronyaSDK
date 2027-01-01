#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDC48C0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_IFSHOWPRECOMBOLOGINPROTOCOLFORFIRSTLOCALACCEPT_OFFSET UNITYSDK_OFFSET(0x1DDC3FD0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_IFSHOWPRECOMBOLOGINPROTOCOLDIALOGFORUPDATE_OFFSET UNITYSDK_OFFSET(0x1DDC4160)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_SAVEPRECOMBOLOGINPROTOCOLAGREERECORD_OFFSET UNITYSDK_OFFSET(0x1DDBDEB0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_SHOWPRECOMBOLOGINPROTOCOLDIALOG_OFFSET UNITYSDK_OFFSET(0x1DDB8720)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_SHOWUSERAGREEMENTINGAME_OFFSET UNITYSDK_OFFSET(0x1DDC4300)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_SHOWPRIVACYPROTOCOLINGAME_OFFSET UNITYSDK_OFFSET(0x1DDC4350)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_SHOWACCOUNTUSERAGREEMENT_OFFSET UNITYSDK_OFFSET(0x1DDC43A0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_SHOWACCOUNTPRIVACYPROTOCOL_OFFSET UNITYSDK_OFFSET(0x1DDC4630)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_GETACCOUNTUSERAGREEMENTURL_OFFSET UNITYSDK_OFFSET(0x1DDC45A0)
#define MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_GETACCOUNTPRIVACYPROTOCOLURL_OFFSET UNITYSDK_OFFSET(0x1DDC4830)

namespace MiHoYo::SDK::Windows::OS::Channel {
namespace offsets {
struct ProtocolManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8439u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDC48C0u;
    static constexpr ::std::uintptr_t kRva_IfShowPreComboLoginProtocolForFirstLocalAccept = 0x1DDC3FD0u;
    static constexpr ::std::uintptr_t kRva_IfShowPreComboLoginProtocolDialogForUpdate = 0x1DDC4160u;
    static constexpr ::std::uintptr_t kRva_SavePreComboLoginProtocolAgreeRecord = 0x1DDBDEB0u;
    static constexpr ::std::uintptr_t kRva_ShowPreComboLoginProtocolDialog = 0x1DDB8720u;
    static constexpr ::std::uintptr_t kRva_ShowUserAgreementInGame = 0x1DDC4300u;
    static constexpr ::std::uintptr_t kRva_ShowPrivacyProtocolInGame = 0x1DDC4350u;
    static constexpr ::std::uintptr_t kRva_ShowAccountUserAgreement = 0x1DDC43A0u;
    static constexpr ::std::uintptr_t kRva_ShowAccountPrivacyProtocol = 0x1DDC4630u;
    static constexpr ::std::uintptr_t kRva_GetAccountUserAgreementURL = 0x1DDC45A0u;
    static constexpr ::std::uintptr_t kRva_GetAccountPrivacyProtocolURL = 0x1DDC4830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProtocolManager_TypeDefinitionIndex = 8439u;
#pragma pack(push, 1)
class ProtocolManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::MiHoYo::SDK::Windows::OS::Channel::ProtocolManager__u_u_c_u_DisplayClass5_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDC48C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IfShowPreComboLoginProtocolForFirstLocalAccept = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IfShowPreComboLoginProtocolForFirstLocalAccept { static constexpr ::std::uintptr_t rva = 0x1DDC3FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IfShowPreComboLoginProtocolForFirstLocalAccept"; using Fn = Fn_IfShowPreComboLoginProtocolForFirstLocalAccept; };
    static ::System::Boolean IfShowPreComboLoginProtocolForFirstLocalAccept(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_IFSHOWPRECOMBOLOGINPROTOCOLFORFIRSTLOCALACCEPT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_IFSHOWPRECOMBOLOGINPROTOCOLFORFIRSTLOCALACCEPT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IfShowPreComboLoginProtocolDialogForUpdate = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IfShowPreComboLoginProtocolDialogForUpdate { static constexpr ::std::uintptr_t rva = 0x1DDC4160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IfShowPreComboLoginProtocolDialogForUpdate"; using Fn = Fn_IfShowPreComboLoginProtocolDialogForUpdate; };
    static ::System::Boolean IfShowPreComboLoginProtocolDialogForUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_IFSHOWPRECOMBOLOGINPROTOCOLDIALOGFORUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_IFSHOWPRECOMBOLOGINPROTOCOLDIALOGFORUPDATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SavePreComboLoginProtocolAgreeRecord = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SavePreComboLoginProtocolAgreeRecord { static constexpr ::std::uintptr_t rva = 0x1DDBDEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SavePreComboLoginProtocolAgreeRecord"; using Fn = Fn_SavePreComboLoginProtocolAgreeRecord; };
    static ::System::Void SavePreComboLoginProtocolAgreeRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_SAVEPRECOMBOLOGINPROTOCOLAGREERECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_SAVEPRECOMBOLOGINPROTOCOLAGREERECORD_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ShowPreComboLoginProtocolDialog = ::System::Void (*)(::System::Action*, ::System::Action*, ::MiHoYo::SDK::UI::OS::ChannelProtocolDisplayType, const ::MethodInfo*);
    struct Hook_ShowPreComboLoginProtocolDialog { static constexpr ::std::uintptr_t rva = 0x1DDB8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPreComboLoginProtocolDialog"; using Fn = Fn_ShowPreComboLoginProtocolDialog; };
    static ::System::Void ShowPreComboLoginProtocolDialog(::System::Action* a1, ::System::Action* a2, ::MiHoYo::SDK::UI::OS::ChannelProtocolDisplayType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_SHOWPRECOMBOLOGINPROTOCOLDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Action*, ::System::Action*, ::MiHoYo::SDK::UI::OS::ChannelProtocolDisplayType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_SHOWPRECOMBOLOGINPROTOCOLDIALOG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowUserAgreementInGame = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ShowUserAgreementInGame { static constexpr ::std::uintptr_t rva = 0x1DDC4300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowUserAgreementInGame"; using Fn = Fn_ShowUserAgreementInGame; };
    static ::System::Void ShowUserAgreementInGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_SHOWUSERAGREEMENTINGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_SHOWUSERAGREEMENTINGAME_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ShowPrivacyProtocolInGame = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ShowPrivacyProtocolInGame { static constexpr ::std::uintptr_t rva = 0x1DDC4350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPrivacyProtocolInGame"; using Fn = Fn_ShowPrivacyProtocolInGame; };
    static ::System::Void ShowPrivacyProtocolInGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_SHOWPRIVACYPROTOCOLINGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_SHOWPRIVACYPROTOCOLINGAME_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ShowAccountUserAgreement = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ShowAccountUserAgreement { static constexpr ::std::uintptr_t rva = 0x1DDC43A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAccountUserAgreement"; using Fn = Fn_ShowAccountUserAgreement; };
    static ::System::Void ShowAccountUserAgreement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_SHOWACCOUNTUSERAGREEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_SHOWACCOUNTUSERAGREEMENT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ShowAccountPrivacyProtocol = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ShowAccountPrivacyProtocol { static constexpr ::std::uintptr_t rva = 0x1DDC4630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAccountPrivacyProtocol"; using Fn = Fn_ShowAccountPrivacyProtocol; };
    static ::System::Void ShowAccountPrivacyProtocol(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_SHOWACCOUNTPRIVACYPROTOCOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_SHOWACCOUNTPRIVACYPROTOCOL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetAccountUserAgreementURL = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetAccountUserAgreementURL { static constexpr ::std::uintptr_t rva = 0x1DDC45A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccountUserAgreementURL"; using Fn = Fn_GetAccountUserAgreementURL; };
    static ::System::String* GetAccountUserAgreementURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_GETACCOUNTUSERAGREEMENTURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_GETACCOUNTUSERAGREEMENTURL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAccountPrivacyProtocolURL = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetAccountPrivacyProtocolURL { static constexpr ::std::uintptr_t rva = 0x1DDC4830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAccountPrivacyProtocolURL"; using Fn = Fn_GetAccountPrivacyProtocolURL; };
    static ::System::String* GetAccountPrivacyProtocolURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_GETACCOUNTPRIVACYPROTOCOLURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_CHANNEL_PROTOCOLMANAGER_GETACCOUNTPRIVACYPROTOCOLURL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProtocolManager) == 0x10, "ProtocolManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Windows::OS::Channel
