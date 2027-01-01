#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/bi/BindManagerBase.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE980D0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_GET_RSAKEY_OFFSET UNITYSDK_OFFSET(0x1DE9A530)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_REPORTBINDFAIL_OFFSET UNITYSDK_OFFSET(0x1DE99F00)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_UPDATEQRCODE_OFFSET UNITYSDK_OFFSET(0x1DE95C20)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_QUERYWEBBINDINGRESULT_OFFSET UNITYSDK_OFFSET(0x1DE9A8A0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_BINDEMAIL_OFFSET UNITYSDK_OFFSET(0x1DE99DC0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_GETCAPTCHACODE_OFFSET UNITYSDK_OFFSET(0x1DE97310)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_REQUESTVERIFYCAPTCHA_OFFSET UNITYSDK_OFFSET(0x1DE98480)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_REQUESTACTIONTICKET_OFFSET UNITYSDK_OFFSET(0x1DE9A7C0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_REQUESTLOGINBYACTIONTICKET_OFFSET UNITYSDK_OFFSET(0x1DE9A390)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_REQUESTREACTIVATEACCOUNT_OFFSET UNITYSDK_OFFSET(0x1DE98AF0)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_REQUESTBINDTHIRDPARTY_OFFSET UNITYSDK_OFFSET(0x1DE9AB60)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_REQUESTGETACTIONTICKETINFO_OFFSET UNITYSDK_OFFSET(0x1DE9A940)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_UPDATEQRCODE_B_16_0_OFFSET UNITYSDK_OFFSET(0x1DE9AD80)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_QUERYWEBBINDINGRESULT_B_17_0_OFFSET UNITYSDK_OFFSET(0x1DE9B440)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct BindManagerHandheld_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8845u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UserEmail = 0x50u;
    static constexpr ::std::size_t kField_ReactivateTicket = 0x58u;
    static constexpr ::std::size_t kField_Headers = 0x60u;
    static constexpr ::std::size_t kField_ConsoleAccountName = 0x68u;
    static constexpr ::std::size_t kField_WebTicket = 0x70u;
    static constexpr ::std::size_t kField_SToken = 0x78u;
    static constexpr ::std::size_t kField_UserId = 0x80u;
    static constexpr ::std::size_t kField_CaptchaVerifyCombination = 0x88u;
    static constexpr ::std::size_t kField_LoginTicket = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE980D0u;
    static constexpr ::std::uintptr_t kRva_get_RSAKey = 0x1DE9A530u;
    static constexpr ::std::uintptr_t kRva_ReportBindFail = 0x1DE99F00u;
    static constexpr ::std::uintptr_t kRva_UpdateQRCode = 0x1DE95C20u;
    static constexpr int kSlot_UpdateQRCode = 4;
    static constexpr ::std::uintptr_t kRva_QueryWebBindingResult = 0x1DE9A8A0u;
    static constexpr int kSlot_QueryWebBindingResult = 8;
    static constexpr ::std::uintptr_t kRva_BindEmail = 0x1DE99DC0u;
    static constexpr ::std::uintptr_t kRva_GetCaptchaCode = 0x1DE97310u;
    static constexpr int kSlot_GetCaptchaCode = 6;
    static constexpr ::std::uintptr_t kRva_RequestVerifyCaptcha = 0x1DE98480u;
    static constexpr ::std::uintptr_t kRva_RequestActionTicket = 0x1DE9A7C0u;
    static constexpr ::std::uintptr_t kRva_RequestLoginByActionTicket = 0x1DE9A390u;
    static constexpr ::std::uintptr_t kRva_RequestReactivateAccount = 0x1DE98AF0u;
    static constexpr ::std::uintptr_t kRva_RequestBindThirdparty = 0x1DE9AB60u;
    static constexpr ::std::uintptr_t kRva_RequestGetActionTicketInfo = 0x1DE9A940u;
    static constexpr ::std::uintptr_t kRva_m_UpdateQRCode_b_u_16_0 = 0x1DE9AD80u;
    static constexpr ::std::uintptr_t kRva_m_QueryWebBindingResult_b_u_17_0 = 0x1DE9B440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManagerHandheld_TypeDefinitionIndex = 8845u;
#pragma pack(push, 1)
class BindManagerHandheld : public ::MiHoYo::SDK::PC::OS::CXHandheld::BindManagerBase {
public:
    using u_u_c_u_DisplayClass18_0 = ::MiHoYo::SDK::PC::OS::CXHandheld::BindManagerHandheld__u_u_c_u_DisplayClass18_0;
    using u_u_c_u_DisplayClass19_0 = ::MiHoYo::SDK::PC::OS::CXHandheld::BindManagerHandheld__u_u_c_u_DisplayClass19_0;
    using u_u_c_u_DisplayClass21_0 = ::MiHoYo::SDK::PC::OS::CXHandheld::BindManagerHandheld__u_u_c_u_DisplayClass21_0;
    ::System::String* UserEmail; // 0x50
    ::System::String* ReactivateTicket; // 0x58
    ::Il2CppDictionary<::System::String*, ::System::String*>* Headers; // 0x60
    ::System::String* ConsoleAccountName; // 0x68
    ::System::String* WebTicket; // 0x70
    ::System::String* SToken; // 0x78
    ::System::String* UserId; // 0x80
    ::MiHoYo::SDK::JSONObject* CaptchaVerifyCombination; // 0x88
    ::System::String* LoginTicket; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE980D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RSAKey = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_RSAKey { static constexpr ::std::uintptr_t rva = 0x1DE9A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RSAKey"; using Fn = Fn_get_RSAKey; };
    static ::System::String* get_RSAKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_GET_RSAKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_GET_RSAKEY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ReportBindFail = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReportBindFail { static constexpr ::std::uintptr_t rva = 0x1DE99F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportBindFail"; using Fn = Fn_ReportBindFail; };
    ::System::Void ReportBindFail(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_REPORTBINDFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_REPORTBINDFAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateQRCode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateQRCode { static constexpr ::std::uintptr_t rva = 0x1DE95C20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "UpdateQRCode"; using Fn = Fn_UpdateQRCode; };
    ::System::Void UpdateQRCode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_UPDATEQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_UPDATEQRCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateQRCode(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_QueryWebBindingResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_QueryWebBindingResult { static constexpr ::std::uintptr_t rva = 0x1DE9A8A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "QueryWebBindingResult"; using Fn = Fn_QueryWebBindingResult; };
    ::System::Void QueryWebBindingResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_QUERYWEBBINDINGRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_QUERYWEBBINDINGRESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_QueryWebBindingResult() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_BindEmail = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BindEmail { static constexpr ::std::uintptr_t rva = 0x1DE99DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindEmail"; using Fn = Fn_BindEmail; };
    ::System::Void BindEmail(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_BINDEMAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_BINDEMAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCaptchaCode = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCaptchaCode { static constexpr ::std::uintptr_t rva = 0x1DE97310u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetCaptchaCode"; using Fn = Fn_GetCaptchaCode; };
    ::System::Void GetCaptchaCode(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_GETCAPTCHACODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_GETCAPTCHACODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GetCaptchaCode(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_RequestVerifyCaptcha = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestVerifyCaptcha { static constexpr ::std::uintptr_t rva = 0x1DE98480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestVerifyCaptcha"; using Fn = Fn_RequestVerifyCaptcha; };
    ::System::Void RequestVerifyCaptcha(::System::String* a1, ::System::String* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_REQUESTVERIFYCAPTCHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_REQUESTVERIFYCAPTCHA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RequestActionTicket = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestActionTicket { static constexpr ::std::uintptr_t rva = 0x1DE9A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestActionTicket"; using Fn = Fn_RequestActionTicket; };
    ::System::Void RequestActionTicket(::System::String* a1, ::System::String* a2, ::System::Boolean a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_REQUESTACTIONTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_REQUESTACTIONTICKET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RequestLoginByActionTicket = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestLoginByActionTicket { static constexpr ::std::uintptr_t rva = 0x1DE9A390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestLoginByActionTicket"; using Fn = Fn_RequestLoginByActionTicket; };
    ::System::Void RequestLoginByActionTicket(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_REQUESTLOGINBYACTIONTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_REQUESTLOGINBYACTIONTICKET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestReactivateAccount = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestReactivateAccount { static constexpr ::std::uintptr_t rva = 0x1DE98AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestReactivateAccount"; using Fn = Fn_RequestReactivateAccount; };
    ::System::Void RequestReactivateAccount(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_REQUESTREACTIVATEACCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_REQUESTREACTIVATEACCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RequestBindThirdparty = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestBindThirdparty { static constexpr ::std::uintptr_t rva = 0x1DE9AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestBindThirdparty"; using Fn = Fn_RequestBindThirdparty; };
    ::System::Void RequestBindThirdparty(::System::String* a1, ::System::String* a2, ::System::String* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_REQUESTBINDTHIRDPARTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_REQUESTBINDTHIRDPARTY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RequestGetActionTicketInfo = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RequestGetActionTicketInfo { static constexpr ::std::uintptr_t rva = 0x1DE9A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestGetActionTicketInfo"; using Fn = Fn_RequestGetActionTicketInfo; };
    ::System::Void RequestGetActionTicketInfo(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_REQUESTGETACTIONTICKETINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_REQUESTGETACTIONTICKETINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateQRCode_b_u_16_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_UpdateQRCode_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0x1DE9AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateQRCode>b__16_0"; using Fn = Fn_m_UpdateQRCode_b_u_16_0; };
    ::System::Void m_UpdateQRCode_b_u_16_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_UPDATEQRCODE_B_16_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_UPDATEQRCODE_B_16_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_QueryWebBindingResult_b_u_17_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_QueryWebBindingResult_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0x1DE9B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<QueryWebBindingResult>b__17_0"; using Fn = Fn_m_QueryWebBindingResult_b_u_17_0; };
    ::System::Void m_QueryWebBindingResult_b_u_17_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_QUERYWEBBINDINGRESULT_B_17_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERHANDHELD_QUERYWEBBINDINGRESULT_B_17_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManagerHandheld) == 0x98, "BindManagerHandheld size mismatch");
static_assert(offsetof(BindManagerHandheld, UserEmail) == 0x50, "BindManagerHandheld.UserEmail offset mismatch");
static_assert(offsetof(BindManagerHandheld, ReactivateTicket) == 0x58, "BindManagerHandheld.ReactivateTicket offset mismatch");
static_assert(offsetof(BindManagerHandheld, Headers) == 0x60, "BindManagerHandheld.Headers offset mismatch");
static_assert(offsetof(BindManagerHandheld, ConsoleAccountName) == 0x68, "BindManagerHandheld.ConsoleAccountName offset mismatch");
static_assert(offsetof(BindManagerHandheld, WebTicket) == 0x70, "BindManagerHandheld.WebTicket offset mismatch");
static_assert(offsetof(BindManagerHandheld, SToken) == 0x78, "BindManagerHandheld.SToken offset mismatch");
static_assert(offsetof(BindManagerHandheld, UserId) == 0x80, "BindManagerHandheld.UserId offset mismatch");
static_assert(offsetof(BindManagerHandheld, CaptchaVerifyCombination) == 0x88, "BindManagerHandheld.CaptchaVerifyCombination offset mismatch");
static_assert(offsetof(BindManagerHandheld, LoginTicket) == 0x90, "BindManagerHandheld.LoginTicket offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
