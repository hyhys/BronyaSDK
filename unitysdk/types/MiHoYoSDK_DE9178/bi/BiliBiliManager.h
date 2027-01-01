#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_BILIBILIMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC93A00)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DC97CC0)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_CHECKCHANNEL_OFFSET UNITYSDK_OFFSET(0x1DC93BD0)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_CHECKDLL_OFFSET UNITYSDK_OFFSET(0x1DC93DA0)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_CHECKLOCALPARAMS_OFFSET UNITYSDK_OFFSET(0x1DC93F00)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x1DC93F60)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_UNINIT_OFFSET UNITYSDK_OFFSET(0x1DC94480)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_LOGIN_OFFSET UNITYSDK_OFFSET(0x1DC944B0)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_HANDLELOGINFLOWNOTIFICATION_OFFSET UNITYSDK_OFFSET(0x1DC94730)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_LOGOUT_OFFSET UNITYSDK_OFFSET(0x1DC946B0)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_OPENANTIADDICTION_OFFSET UNITYSDK_OFFSET(0x1DC94830)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_PAY_OFFSET UNITYSDK_OFFSET(0x1DC94890)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_CREATORDER_OFFSET UNITYSDK_OFFSET(0x1DC94E10)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_ONCREATEORDER_OFFSET UNITYSDK_OFFSET(0x1DC968B0)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_INITRESULTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DC91D60)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_LOGINRESULTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DC922C0)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_ANTIADDICTIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DC92E60)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_PAYCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DC931D0)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_ONCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DC979F0)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_ONINITSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DC94440)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_ONINITFAIL_OFFSET UNITYSDK_OFFSET(0x1DC94340)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_ONLOGINSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DC978F0)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_ONLOGINFAIL_OFFSET UNITYSDK_OFFSET(0x1DC946E0)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_ONLOGINCANCEL_OFFSET UNITYSDK_OFFSET(0x1DC97930)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_ONPAYFAIL_OFFSET UNITYSDK_OFFSET(0x1DC94DD0)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_ONPAYCANCEL_OFFSET UNITYSDK_OFFSET(0x1DC979B0)
#define MIHOYO_SDK_WIN_BILIBILIMANAGER_ONPAYSUCCESS_OFFSET UNITYSDK_OFFSET(0x1DC97970)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct BiliBiliManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9445u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_configModel = 0x10u;
    static constexpr ::std::size_t kField_gamePayInfo = 0x18u;
    static constexpr ::std::uint32_t kStatic_loginCallback = 0x19720u;
    static constexpr ::std::uint32_t kStatic_bLoginCallback = 0x19728u;
    static constexpr ::std::uint32_t kStatic_initCallback = 0x19730u;
    static constexpr ::std::uint32_t kStatic_bPayCallback = 0x19738u;
    static constexpr ::std::uint32_t kStatic_bAntiAddictionCallback = 0x19740u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x19748u;
    static constexpr ::std::uint32_t kStatic_payCallback = 0x19750u;
    static constexpr ::std::uint32_t kStatic_bInitCallback = 0x19758u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC93A00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DC97CC0u;
    static constexpr ::std::uintptr_t kRva_CheckChannel = 0x1DC93BD0u;
    static constexpr ::std::uintptr_t kRva_CheckDll = 0x1DC93DA0u;
    static constexpr ::std::uintptr_t kRva_CheckLocalParams = 0x1DC93F00u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1DC93F60u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0x1DC94480u;
    static constexpr ::std::uintptr_t kRva_Login = 0x1DC944B0u;
    static constexpr ::std::uintptr_t kRva_HandleLoginFlowNotification = 0x1DC94730u;
    static constexpr ::std::uintptr_t kRva_Logout = 0x1DC946B0u;
    static constexpr ::std::uintptr_t kRva_OpenAntiAddiction = 0x1DC94830u;
    static constexpr ::std::uintptr_t kRva_Pay = 0x1DC94890u;
    static constexpr ::std::uintptr_t kRva_CreatOrder = 0x1DC94E10u;
    static constexpr ::std::uintptr_t kRva_OnCreateOrder = 0x1DC968B0u;
    static constexpr ::std::uintptr_t kRva_InitResultCallback = 0x1DC91D60u;
    static constexpr ::std::uintptr_t kRva_LoginResultCallback = 0x1DC922C0u;
    static constexpr ::std::uintptr_t kRva_AntiAddictionCallback = 0x1DC92E60u;
    static constexpr ::std::uintptr_t kRva_PayCallback = 0x1DC931D0u;
    static constexpr ::std::uintptr_t kRva_OnCallback = 0x1DC979F0u;
    static constexpr ::std::uintptr_t kRva_OnInitSuccess = 0x1DC94440u;
    static constexpr ::std::uintptr_t kRva_OnInitFail = 0x1DC94340u;
    static constexpr ::std::uintptr_t kRva_OnLoginSuccess = 0x1DC978F0u;
    static constexpr ::std::uintptr_t kRva_OnLoginFail = 0x1DC946E0u;
    static constexpr ::std::uintptr_t kRva_OnLoginCancel = 0x1DC97930u;
    static constexpr ::std::uintptr_t kRva_OnPayFail = 0x1DC94DD0u;
    static constexpr ::std::uintptr_t kRva_OnPayCancel = 0x1DC979B0u;
    static constexpr ::std::uintptr_t kRva_OnPaySuccess = 0x1DC97970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BiliBiliManager_TypeDefinitionIndex = 9445u;
#pragma pack(push, 1)
class BiliBiliManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass22_0 = ::MiHoYo::SDK::Win::BiliBiliManager__u_u_c_u_DisplayClass22_0;
    using u_u_c = ::MiHoYo::SDK::Win::BiliBiliManager__u_u_c;
    using u_u_c_u_DisplayClass24_0 = ::MiHoYo::SDK::Win::BiliBiliManager__u_u_c_u_DisplayClass24_0;
    using u_u_c_u_DisplayClass27_0 = ::MiHoYo::SDK::Win::BiliBiliManager__u_u_c_u_DisplayClass27_0;
    using u_u_c_u_DisplayClass27_1 = ::MiHoYo::SDK::Win::BiliBiliManager__u_u_c_u_DisplayClass27_1;
    using u_u_c_u_DisplayClass29_0 = ::MiHoYo::SDK::Win::BiliBiliManager__u_u_c_u_DisplayClass29_0;
    ::MiHoYo::SDK::BilibiliConfigModel* configModel; // 0x10
    ::MiHoYo::SDK::JSONNode* gamePayInfo; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_loginCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BiliBiliManager_TypeDefinitionIndex, 0x19720u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::BiliBiliDelegate__LoginCallback** StaticGet_bLoginCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::BiliBiliDelegate__LoginCallback**>(::Il2CppClass::GetStaticFieldFromIndex(BiliBiliManager_TypeDefinitionIndex, 0x19728u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_initCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BiliBiliManager_TypeDefinitionIndex, 0x19730u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::BiliBiliDelegate__PayCallback** StaticGet_bPayCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::BiliBiliDelegate__PayCallback**>(::Il2CppClass::GetStaticFieldFromIndex(BiliBiliManager_TypeDefinitionIndex, 0x19738u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::BiliBiliDelegate__AntiAddictionCallback** StaticGet_bAntiAddictionCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::BiliBiliDelegate__AntiAddictionCallback**>(::Il2CppClass::GetStaticFieldFromIndex(BiliBiliManager_TypeDefinitionIndex, 0x19740u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Win::BiliBiliManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::BiliBiliManager**>(::Il2CppClass::GetStaticFieldFromIndex(BiliBiliManager_TypeDefinitionIndex, 0x19748u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_payCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BiliBiliManager_TypeDefinitionIndex, 0x19750u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::BiliBiliDelegate__InitCallback** StaticGet_bInitCallback() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::BiliBiliDelegate__InitCallback**>(::Il2CppClass::GetStaticFieldFromIndex(BiliBiliManager_TypeDefinitionIndex, 0x19758u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC93A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DC97CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CheckChannel = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckChannel { static constexpr ::std::uintptr_t rva = 0x1DC93BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckChannel"; using Fn = Fn_CheckChannel; };
    static ::System::Boolean CheckChannel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_CHECKCHANNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_CHECKCHANNEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckDll = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckDll { static constexpr ::std::uintptr_t rva = 0x1DC93DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckDll"; using Fn = Fn_CheckDll; };
    static ::System::Boolean CheckDll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_CHECKDLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_CHECKDLL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckLocalParams = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckLocalParams { static constexpr ::std::uintptr_t rva = 0x1DC93F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckLocalParams"; using Fn = Fn_CheckLocalParams; };
    ::System::Boolean CheckLocalParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_CHECKLOCALPARAMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_CHECKLOCALPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1DC93F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Int32 Init(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_INIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_INIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0x1DC94480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Login = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Login { static constexpr ::std::uintptr_t rva = 0x1DC944B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Login"; using Fn = Fn_Login; };
    ::System::Void Login(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_LOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_LOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleLoginFlowNotification = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_HandleLoginFlowNotification { static constexpr ::std::uintptr_t rva = 0x1DC94730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleLoginFlowNotification"; using Fn = Fn_HandleLoginFlowNotification; };
    static ::System::Void HandleLoginFlowNotification(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_HANDLELOGINFLOWNOTIFICATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_HANDLELOGINFLOWNOTIFICATION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Logout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Logout { static constexpr ::std::uintptr_t rva = 0x1DC946B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Logout"; using Fn = Fn_Logout; };
    ::System::Void Logout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_LOGOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_LOGOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenAntiAddiction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenAntiAddiction { static constexpr ::std::uintptr_t rva = 0x1DC94830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenAntiAddiction"; using Fn = Fn_OpenAntiAddiction; };
    ::System::Void OpenAntiAddiction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_OPENANTIADDICTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_OPENANTIADDICTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pay = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Pay { static constexpr ::std::uintptr_t rva = 0x1DC94890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pay"; using Fn = Fn_Pay; };
    ::System::Void Pay(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_PAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_PAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreatOrder = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::JSONNode*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreatOrder { static constexpr ::std::uintptr_t rva = 0x1DC94E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatOrder"; using Fn = Fn_CreatOrder; };
    ::System::Void CreatOrder(::MiHoYo::SDK::JSONNode* a1, ::MiHoYo::SDK::JSONNode* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_CREATORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, ::MiHoYo::SDK::JSONNode*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_CREATORDER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnCreateOrder = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_OnCreateOrder { static constexpr ::std::uintptr_t rva = 0x1DC968B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCreateOrder"; using Fn = Fn_OnCreateOrder; };
    ::System::Void OnCreateOrder(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_ONCREATEORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_ONCREATEORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitResultCallback = ::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InitResultCallback { static constexpr ::std::uintptr_t rva = 0x1DC91D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitResultCallback"; using Fn = Fn_InitResultCallback; };
    static ::System::Void InitResultCallback(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_INITRESULTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_INITRESULTCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoginResultCallback = ::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LoginResultCallback { static constexpr ::std::uintptr_t rva = 0x1DC922C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoginResultCallback"; using Fn = Fn_LoginResultCallback; };
    static ::System::Void LoginResultCallback(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_LOGINRESULTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_LOGINRESULTCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AntiAddictionCallback = ::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AntiAddictionCallback { static constexpr ::std::uintptr_t rva = 0x1DC92E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AntiAddictionCallback"; using Fn = Fn_AntiAddictionCallback; };
    static ::System::Void AntiAddictionCallback(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_ANTIADDICTIONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_ANTIADDICTIONCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PayCallback = ::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PayCallback { static constexpr ::std::uintptr_t rva = 0x1DC931D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PayCallback"; using Fn = Fn_PayCallback; };
    static ::System::Void PayCallback(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_PAYCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_PAYCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnCallback = ::System::Void (*)(::System::Int32, ::System::String*, ::Il2CppObject*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_OnCallback { static constexpr ::std::uintptr_t rva = 0x1DC979F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCallback"; using Fn = Fn_OnCallback; };
    static ::System::Void OnCallback(::System::Int32 a1, ::System::String* a2, ::Il2CppObject* a3, ::MiHoYo::SDK::JSONNode* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_ONCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, ::Il2CppObject*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_ONCALLBACK_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OnInitSuccess = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnInitSuccess { static constexpr ::std::uintptr_t rva = 0x1DC94440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInitSuccess"; using Fn = Fn_OnInitSuccess; };
    static ::System::Void OnInitSuccess(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_ONINITSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_ONINITSUCCESS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnInitFail = ::System::Void (*)(::Il2CppObject*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnInitFail { static constexpr ::std::uintptr_t rva = 0x1DC94340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnInitFail"; using Fn = Fn_OnInitFail; };
    static ::System::Void OnInitFail(::Il2CppObject* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_ONINITFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_ONINITFAIL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OnLoginSuccess = ::System::Void (*)(::Il2CppObject*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_OnLoginSuccess { static constexpr ::std::uintptr_t rva = 0x1DC978F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoginSuccess"; using Fn = Fn_OnLoginSuccess; };
    static ::System::Void OnLoginSuccess(::Il2CppObject* a1, ::MiHoYo::SDK::JSONNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_ONLOGINSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_ONLOGINSUCCESS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnLoginFail = ::System::Void (*)(::Il2CppObject*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_OnLoginFail { static constexpr ::std::uintptr_t rva = 0x1DC946E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoginFail"; using Fn = Fn_OnLoginFail; };
    static ::System::Void OnLoginFail(::Il2CppObject* a1, ::System::Int32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_ONLOGINFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_ONLOGINFAIL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OnLoginCancel = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnLoginCancel { static constexpr ::std::uintptr_t rva = 0x1DC97930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLoginCancel"; using Fn = Fn_OnLoginCancel; };
    static ::System::Void OnLoginCancel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_ONLOGINCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_ONLOGINCANCEL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnPayFail = ::System::Void (*)(::Il2CppObject*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnPayFail { static constexpr ::std::uintptr_t rva = 0x1DC94DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayFail"; using Fn = Fn_OnPayFail; };
    static ::System::Void OnPayFail(::Il2CppObject* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_ONPAYFAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_ONPAYFAIL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OnPayCancel = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnPayCancel { static constexpr ::std::uintptr_t rva = 0x1DC979B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPayCancel"; using Fn = Fn_OnPayCancel; };
    static ::System::Void OnPayCancel(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_ONPAYCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_ONPAYCANCEL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnPaySuccess = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnPaySuccess { static constexpr ::std::uintptr_t rva = 0x1DC97970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPaySuccess"; using Fn = Fn_OnPaySuccess; };
    static ::System::Void OnPaySuccess(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BILIBILIMANAGER_ONPAYSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BILIBILIMANAGER_ONPAYSUCCESS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BiliBiliManager) == 0x20, "BiliBiliManager size mismatch");
static_assert(offsetof(BiliBiliManager, configModel) == 0x10, "BiliBiliManager.configModel offset mismatch");
static_assert(offsetof(BiliBiliManager, gamePayInfo) == 0x18, "BiliBiliManager.gamePayInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
