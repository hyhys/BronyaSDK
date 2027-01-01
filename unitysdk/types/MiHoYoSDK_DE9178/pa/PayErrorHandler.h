#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/un/UniWebViewMessage.h"

#define MIHOYO_SDK_PC_OS_PAYERRORHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEFE950)
#define MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEGOOGLECREATEORDERERRORS_OFFSET UNITYSDK_OFFSET(0x1DF09400)
#define MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLESTEAMCREATEORDERERRORS_OFFSET UNITYSDK_OFFSET(0x1DEFE960)
#define MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEGOOGLEVERIFYRECEIPTERRORS_OFFSET UNITYSDK_OFFSET(0x1DF09DE0)
#define MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEPAYACCOUNTERROR_OFFSET UNITYSDK_OFFSET(0x1DF09720)
#define MIHOYO_SDK_PC_OS_PAYERRORHANDLER_SHOWPAYAGELIMIT_OFFSET UNITYSDK_OFFSET(0x1DF095E0)
#define MIHOYO_SDK_PC_OS_PAYERRORHANDLER_SHOWPAYAGELIMITLEGACY_OFFSET UNITYSDK_OFFSET(0x1DF0A070)
#define MIHOYO_SDK_PC_OS_PAYERRORHANDLER_SHOWPAYAGELIMITNEWFLOW_OFFSET UNITYSDK_OFFSET(0x1DF09EA0)
#define MIHOYO_SDK_PC_OS_PAYERRORHANDLER_OPENAGELIMITWEBPASSPORT_OFFSET UNITYSDK_OFFSET(0x1DF0A430)
#define MIHOYO_SDK_PC_OS_PAYERRORHANDLER_SHOWLOGININVALIDDIALOG_OFFSET UNITYSDK_OFFSET(0x1DF0A8A0)
#define MIHOYO_SDK_PC_OS_PAYERRORHANDLER_SHOULDCLOSEPAYAGELIMITNEWFLOW_OFFSET UNITYSDK_OFFSET(0x1DF0A970)
#define MIHOYO_SDK_PC_OS_PAYERRORHANDLER_ONPAYAGELIMITWEBMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DF0AAA0)
#define MIHOYO_SDK_PC_OS_PAYERRORHANDLER_ONGETUNIWEBVIEWMESSAGE_OFFSET UNITYSDK_OFFSET(0x1DF0AB10)
#define MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEPAYRISKERROR_OFFSET UNITYSDK_OFFSET(0x1DF09950)
#define MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEGOODPLATFORMERROR_OFFSET UNITYSDK_OFFSET(0x1DF09930)
#define MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEAGEGATEERRORS_OFFSET UNITYSDK_OFFSET(0x1DF09A80)
#define MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEGOOGLERISKCONTROLERROR_OFFSET UNITYSDK_OFFSET(0x1DF09C20)
#define MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEGENERICPAYERRORS_OFFSET UNITYSDK_OFFSET(0x1DF09D70)
#define MIHOYO_SDK_PC_OS_PAYERRORHANDLER_SHOWPAYAGELIMITLEGACY_B_8_0_OFFSET UNITYSDK_OFFSET(0x1DF0AC10)
#define MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEPAYRISKERROR_B_15_0_OFFSET UNITYSDK_OFFSET(0x1DF0AC30)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct PayErrorHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8802u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_payFailHandler = 0x10u;
    static constexpr ::std::size_t kField_payCancelHandler = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEFE950u;
    static constexpr ::std::uintptr_t kRva_HandleGoogleCreateOrderErrors = 0x1DF09400u;
    static constexpr ::std::uintptr_t kRva_HandleSteamCreateOrderErrors = 0x1DEFE960u;
    static constexpr ::std::uintptr_t kRva_HandleGoogleVerifyReceiptErrors = 0x1DF09DE0u;
    static constexpr ::std::uintptr_t kRva_HandlePayAccountError = 0x1DF09720u;
    static constexpr ::std::uintptr_t kRva_ShowPayAgeLimit = 0x1DF095E0u;
    static constexpr ::std::uintptr_t kRva_ShowPayAgeLimitLegacy = 0x1DF0A070u;
    static constexpr ::std::uintptr_t kRva_ShowPayAgeLimitNewFlow = 0x1DF09EA0u;
    static constexpr ::std::uintptr_t kRva_OpenAgeLimitWebPassport = 0x1DF0A430u;
    static constexpr ::std::uintptr_t kRva_ShowLoginInvalidDialog = 0x1DF0A8A0u;
    static constexpr ::std::uintptr_t kRva_ShouldClosePayAgeLimitNewFlow = 0x1DF0A970u;
    static constexpr ::std::uintptr_t kRva_OnPayAgeLimitWebMessage = 0x1DF0AAA0u;
    static constexpr ::std::uintptr_t kRva_OnGetUniWebViewMessage = 0x1DF0AB10u;
    static constexpr ::std::uintptr_t kRva_HandlePayRiskError = 0x1DF09950u;
    static constexpr ::std::uintptr_t kRva_HandleGoodPlatformError = 0x1DF09930u;
    static constexpr ::std::uintptr_t kRva_HandleAgeGateErrors = 0x1DF09A80u;
    static constexpr ::std::uintptr_t kRva_HandleGoogleRiskControlError = 0x1DF09C20u;
    static constexpr ::std::uintptr_t kRva_HandleGenericPayErrors = 0x1DF09D70u;
    static constexpr ::std::uintptr_t kRva_m_ShowPayAgeLimitLegacy_b_u_8_0 = 0x1DF0AC10u;
    static constexpr ::std::uintptr_t kRva_m_HandlePayRiskError_b_u_15_0 = 0x1DF0AC30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PayErrorHandler_TypeDefinitionIndex = 8802u;
#pragma pack(push, 1)
class PayErrorHandler : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass9_0 = ::MiHoYo::SDK::PC::OS::PayErrorHandler__u_u_c_u_DisplayClass9_0;
    using u_u_c_u_DisplayClass9_1 = ::MiHoYo::SDK::PC::OS::PayErrorHandler__u_u_c_u_DisplayClass9_1;
    using u_u_c_u_DisplayClass10_0 = ::MiHoYo::SDK::PC::OS::PayErrorHandler__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass17_0 = ::MiHoYo::SDK::PC::OS::PayErrorHandler__u_u_c_u_DisplayClass17_0;
    ::System::Action* payFailHandler; // 0x10
    ::System::Action* payCancelHandler; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEFE950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Action* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYERRORHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYERRORHANDLER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HandleGoogleCreateOrderErrors = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_HandleGoogleCreateOrderErrors { static constexpr ::std::uintptr_t rva = 0x1DF09400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleGoogleCreateOrderErrors"; using Fn = Fn_HandleGoogleCreateOrderErrors; };
    ::System::Void HandleGoogleCreateOrderErrors(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEGOOGLECREATEORDERERRORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEGOOGLECREATEORDERERRORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleSteamCreateOrderErrors = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_HandleSteamCreateOrderErrors { static constexpr ::std::uintptr_t rva = 0x1DEFE960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleSteamCreateOrderErrors"; using Fn = Fn_HandleSteamCreateOrderErrors; };
    ::System::Void HandleSteamCreateOrderErrors(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLESTEAMCREATEORDERERRORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLESTEAMCREATEORDERERRORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleGoogleVerifyReceiptErrors = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_HandleGoogleVerifyReceiptErrors { static constexpr ::std::uintptr_t rva = 0x1DF09DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleGoogleVerifyReceiptErrors"; using Fn = Fn_HandleGoogleVerifyReceiptErrors; };
    ::System::Void HandleGoogleVerifyReceiptErrors(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEGOOGLEVERIFYRECEIPTERRORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEGOOGLEVERIFYRECEIPTERRORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandlePayAccountError = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_HandlePayAccountError { static constexpr ::std::uintptr_t rva = 0x1DF09720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandlePayAccountError"; using Fn = Fn_HandlePayAccountError; };
    ::System::Void HandlePayAccountError(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEPAYACCOUNTERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEPAYACCOUNTERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowPayAgeLimit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPayAgeLimit { static constexpr ::std::uintptr_t rva = 0x1DF095E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPayAgeLimit"; using Fn = Fn_ShowPayAgeLimit; };
    ::System::Void ShowPayAgeLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYERRORHANDLER_SHOWPAYAGELIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYERRORHANDLER_SHOWPAYAGELIMIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowPayAgeLimitLegacy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPayAgeLimitLegacy { static constexpr ::std::uintptr_t rva = 0x1DF0A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPayAgeLimitLegacy"; using Fn = Fn_ShowPayAgeLimitLegacy; };
    ::System::Void ShowPayAgeLimitLegacy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYERRORHANDLER_SHOWPAYAGELIMITLEGACY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYERRORHANDLER_SHOWPAYAGELIMITLEGACY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowPayAgeLimitNewFlow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowPayAgeLimitNewFlow { static constexpr ::std::uintptr_t rva = 0x1DF09EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPayAgeLimitNewFlow"; using Fn = Fn_ShowPayAgeLimitNewFlow; };
    ::System::Void ShowPayAgeLimitNewFlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYERRORHANDLER_SHOWPAYAGELIMITNEWFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYERRORHANDLER_SHOWPAYAGELIMITNEWFLOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenAgeLimitWebPassport = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_OpenAgeLimitWebPassport { static constexpr ::std::uintptr_t rva = 0x1DF0A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenAgeLimitWebPassport"; using Fn = Fn_OpenAgeLimitWebPassport; };
    ::System::Void OpenAgeLimitWebPassport(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYERRORHANDLER_OPENAGELIMITWEBPASSPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYERRORHANDLER_OPENAGELIMITWEBPASSPORT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowLoginInvalidDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowLoginInvalidDialog { static constexpr ::std::uintptr_t rva = 0x1DF0A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowLoginInvalidDialog"; using Fn = Fn_ShowLoginInvalidDialog; };
    ::System::Void ShowLoginInvalidDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYERRORHANDLER_SHOWLOGININVALIDDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYERRORHANDLER_SHOWLOGININVALIDDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldClosePayAgeLimitNewFlow = ::System::Boolean (*)(void*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*);
    struct Hook_ShouldClosePayAgeLimitNewFlow { static constexpr ::std::uintptr_t rva = 0x1DF0A970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldClosePayAgeLimitNewFlow"; using Fn = Fn_ShouldClosePayAgeLimitNewFlow; };
    ::System::Boolean ShouldClosePayAgeLimitNewFlow(::MiHoYo::SDK::UniWebViewMessage a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYERRORHANDLER_SHOULDCLOSEPAYAGELIMITNEWFLOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYERRORHANDLER_SHOULDCLOSEPAYAGELIMITNEWFLOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPayAgeLimitWebMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*);
    struct Hook_OnPayAgeLimitWebMessage { static constexpr ::std::uintptr_t rva = 0x1DF0AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayAgeLimitWebMessage"; using Fn = Fn_OnPayAgeLimitWebMessage; };
    ::System::Void OnPayAgeLimitWebMessage(::MiHoYo::SDK::Web* a1, ::MiHoYo::SDK::UniWebViewMessage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYERRORHANDLER_ONPAYAGELIMITWEBMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYERRORHANDLER_ONPAYAGELIMITWEBMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnGetUniWebViewMessage = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*);
    struct Hook_OnGetUniWebViewMessage { static constexpr ::std::uintptr_t rva = 0x1DF0AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGetUniWebViewMessage"; using Fn = Fn_OnGetUniWebViewMessage; };
    ::System::Void OnGetUniWebViewMessage(::MiHoYo::SDK::Web* a1, ::MiHoYo::SDK::UniWebViewMessage a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYERRORHANDLER_ONGETUNIWEBVIEWMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, ::MiHoYo::SDK::UniWebViewMessage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYERRORHANDLER_ONGETUNIWEBVIEWMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HandlePayRiskError = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_HandlePayRiskError { static constexpr ::std::uintptr_t rva = 0x1DF09950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandlePayRiskError"; using Fn = Fn_HandlePayRiskError; };
    ::System::Void HandlePayRiskError(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEPAYRISKERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEPAYRISKERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleGoodPlatformError = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleGoodPlatformError { static constexpr ::std::uintptr_t rva = 0x1DF09930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleGoodPlatformError"; using Fn = Fn_HandleGoodPlatformError; };
    ::System::Void HandleGoodPlatformError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEGOODPLATFORMERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEGOODPLATFORMERROR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleAgeGateErrors = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_HandleAgeGateErrors { static constexpr ::std::uintptr_t rva = 0x1DF09A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleAgeGateErrors"; using Fn = Fn_HandleAgeGateErrors; };
    ::System::Void HandleAgeGateErrors(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEAGEGATEERRORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEAGEGATEERRORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleGoogleRiskControlError = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_HandleGoogleRiskControlError { static constexpr ::std::uintptr_t rva = 0x1DF09C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleGoogleRiskControlError"; using Fn = Fn_HandleGoogleRiskControlError; };
    ::System::Void HandleGoogleRiskControlError(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEGOOGLERISKCONTROLERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEGOOGLERISKCONTROLERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleGenericPayErrors = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_HandleGenericPayErrors { static constexpr ::std::uintptr_t rva = 0x1DF09D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleGenericPayErrors"; using Fn = Fn_HandleGenericPayErrors; };
    ::System::Void HandleGenericPayErrors(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEGENERICPAYERRORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEGENERICPAYERRORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowPayAgeLimitLegacy_b_u_8_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*);
    struct Hook_m_ShowPayAgeLimitLegacy_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0x1DF0AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPayAgeLimitLegacy>b__8_0"; using Fn = Fn_m_ShowPayAgeLimitLegacy_b_u_8_0; };
    ::System::Void m_ShowPayAgeLimitLegacy_b_u_8_0(::MiHoYo::SDK::Web* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYERRORHANDLER_SHOWPAYAGELIMITLEGACY_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYERRORHANDLER_SHOWPAYAGELIMITLEGACY_B_8_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandlePayRiskError_b_u_15_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*);
    struct Hook_m_HandlePayRiskError_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0x1DF0AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HandlePayRiskError>b__15_0"; using Fn = Fn_m_HandlePayRiskError_b_u_15_0; };
    ::System::Void m_HandlePayRiskError_b_u_15_0(::MiHoYo::SDK::Alert__AlertResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEPAYRISKERROR_B_15_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_PAYERRORHANDLER_HANDLEPAYRISKERROR_B_15_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PayErrorHandler) == 0x20, "PayErrorHandler size mismatch");
static_assert(offsetof(PayErrorHandler, payFailHandler) == 0x10, "PayErrorHandler.payFailHandler offset mismatch");
static_assert(offsetof(PayErrorHandler, payCancelHandler) == 0x18, "PayErrorHandler.payCancelHandler offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
