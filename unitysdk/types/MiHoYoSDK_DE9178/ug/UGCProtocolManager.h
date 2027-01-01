#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ug/UGCProtocolManager__AgreementStatus.h"

#define MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDE5920)
#define MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DDE59C0)
#define MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_SETROLE_OFFSET UNITYSDK_OFFSET(0x1DDE40B0)
#define MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_SETTOKEN_OFFSET UNITYSDK_OFFSET(0x1DDE42B0)
#define MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_CHECKIFSHOWNEEDED_OFFSET UNITYSDK_OFFSET(0x1DDE42C0)
#define MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DDE4CF0)
#define MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_CHECKCACHESTATUS_OFFSET UNITYSDK_OFFSET(0x1DDE4C70)
#define MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_ONRESULTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DDE48F0)
#define MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_SHOWAGREEMENTDIALOG_OFFSET UNITYSDK_OFFSET(0x1DDE4F00)
#define MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_OPENAGREEMENTURL_OFFSET UNITYSDK_OFFSET(0x1DDE5130)
#define MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_REQUESTAGREEMENTSTATUS_OFFSET UNITYSDK_OFFSET(0x1DDE4D30)
#define MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_REQUESTAGREEMENTAPPROVE_OFFSET UNITYSDK_OFFSET(0x1DDE5730)
#define MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_SHOWAGREEMENTDIALOG_B_22_0_OFFSET UNITYSDK_OFFSET(0x1DDE5AA0)
#define MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_SHOWAGREEMENTDIALOG_B_22_1_OFFSET UNITYSDK_OFFSET(0x1DDE5AB0)
#define MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_SHOWAGREEMENTDIALOG_B_22_2_OFFSET UNITYSDK_OFFSET(0x1DDE5AF0)
#define MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_SHOWAGREEMENTDIALOG_B_22_3_OFFSET UNITYSDK_OFFSET(0x1DDE5B50)

namespace MiHoYo::SDK::Console {
namespace offsets {
struct UGCProtocolManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9073u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_agreementCallback = 0x10u;
    static constexpr ::std::size_t kField_callbackStopwatch = 0x18u;
    static constexpr ::std::size_t kField_ugcToken = 0x20u;
    static constexpr ::std::size_t kField_serverId = 0x28u;
    static constexpr ::std::size_t kField_roleId = 0x30u;
    static constexpr ::std::size_t kField_Headers = 0x38u;
    static constexpr ::std::size_t kField_requestStopwatch = 0x40u;
    static constexpr ::std::size_t kField_agreementDomain = 0x48u;
    static constexpr ::std::size_t kField_status = 0x50u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x41CF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDE5920u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DDE59C0u;
    static constexpr ::std::uintptr_t kRva_SetRole = 0x1DDE40B0u;
    static constexpr ::std::uintptr_t kRva_SetToken = 0x1DDE42B0u;
    static constexpr ::std::uintptr_t kRva_CheckIfShowNeeded = 0x1DDE42C0u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DDE4CF0u;
    static constexpr ::std::uintptr_t kRva_CheckCacheStatus = 0x1DDE4C70u;
    static constexpr ::std::uintptr_t kRva_OnResultCallback = 0x1DDE48F0u;
    static constexpr ::std::uintptr_t kRva_ShowAgreementDialog = 0x1DDE4F00u;
    static constexpr ::std::uintptr_t kRva_OpenAgreementUrl = 0x1DDE5130u;
    static constexpr ::std::uintptr_t kRva_RequestAgreementStatus = 0x1DDE4D30u;
    static constexpr ::std::uintptr_t kRva_RequestAgreementApprove = 0x1DDE5730u;
    static constexpr ::std::uintptr_t kRva_m_ShowAgreementDialog_b_u_22_0 = 0x1DDE5AA0u;
    static constexpr ::std::uintptr_t kRva_m_ShowAgreementDialog_b_u_22_1 = 0x1DDE5AB0u;
    static constexpr ::std::uintptr_t kRva_m_ShowAgreementDialog_b_u_22_2 = 0x1DDE5AF0u;
    static constexpr ::std::uintptr_t kRva_m_ShowAgreementDialog_b_u_22_3 = 0x1DDE5B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UGCProtocolManager_TypeDefinitionIndex = 9073u;
#pragma pack(push, 1)
class UGCProtocolManager : public ::Il2CppObject {
public:
    using AgreementStatus = ::MiHoYo::SDK::Console::UGCProtocolManager__AgreementStatus;
    using u_u_c_u_DisplayClass24_0 = ::MiHoYo::SDK::Console::UGCProtocolManager__u_u_c_u_DisplayClass24_0;
    using u_u_c_u_DisplayClass25_0 = ::MiHoYo::SDK::Console::UGCProtocolManager__u_u_c_u_DisplayClass25_0;
    ::Il2CppObject* agreementCallback; // 0x10
    ::System::Diagnostics::Stopwatch* callbackStopwatch; // 0x18
    ::System::String* ugcToken; // 0x20
    ::System::String* serverId; // 0x28
    ::System::String* roleId; // 0x30
    ::Il2CppDictionary<::System::String*, ::System::String*>* Headers; // 0x38
    ::System::Diagnostics::Stopwatch* requestStopwatch; // 0x40
    ::System::String* agreementDomain; // 0x48
    ::MiHoYo::SDK::Console::UGCProtocolManager__AgreementStatus status; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Console::UGCProtocolManager** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::UGCProtocolManager**>(::Il2CppClass::GetStaticFieldFromIndex(UGCProtocolManager_TypeDefinitionIndex, 0x41CF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDE5920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DDE59C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetRole = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetRole { static constexpr ::std::uintptr_t rva = 0x1DDE40B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRole"; using Fn = Fn_SetRole; };
    ::System::Void SetRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_SETROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_SETROLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetToken = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetToken { static constexpr ::std::uintptr_t rva = 0x1DDE42B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetToken"; using Fn = Fn_SetToken; };
    ::System::Void SetToken(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_SETTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_SETTOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckIfShowNeeded = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CheckIfShowNeeded { static constexpr ::std::uintptr_t rva = 0x1DDE42C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIfShowNeeded"; using Fn = Fn_CheckIfShowNeeded; };
    ::System::Void CheckIfShowNeeded(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_CHECKIFSHOWNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_CHECKIFSHOWNEEDED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DDE4CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckCacheStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckCacheStatus { static constexpr ::std::uintptr_t rva = 0x1DDE4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCacheStatus"; using Fn = Fn_CheckCacheStatus; };
    ::System::Void CheckCacheStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_CHECKCACHESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_CHECKCACHESTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnResultCallback = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_OnResultCallback { static constexpr ::std::uintptr_t rva = 0x1DDE48F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnResultCallback"; using Fn = Fn_OnResultCallback; };
    ::System::Void OnResultCallback(::System::Int32 a1, ::System::String* a2, ::MiHoYo::SDK::JSONNode* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_ONRESULTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_ONRESULTCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowAgreementDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowAgreementDialog { static constexpr ::std::uintptr_t rva = 0x1DDE4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAgreementDialog"; using Fn = Fn_ShowAgreementDialog; };
    ::System::Void ShowAgreementDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_SHOWAGREEMENTDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_SHOWAGREEMENTDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenAgreementUrl = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OpenAgreementUrl { static constexpr ::std::uintptr_t rva = 0x1DDE5130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenAgreementUrl"; using Fn = Fn_OpenAgreementUrl; };
    ::System::Void OpenAgreementUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_OPENAGREEMENTURL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_OPENAGREEMENTURL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequestAgreementStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestAgreementStatus { static constexpr ::std::uintptr_t rva = 0x1DDE4D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestAgreementStatus"; using Fn = Fn_RequestAgreementStatus; };
    ::System::Void RequestAgreementStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_REQUESTAGREEMENTSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_REQUESTAGREEMENTSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestAgreementApprove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestAgreementApprove { static constexpr ::std::uintptr_t rva = 0x1DDE5730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestAgreementApprove"; using Fn = Fn_RequestAgreementApprove; };
    ::System::Void RequestAgreementApprove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_REQUESTAGREEMENTAPPROVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_REQUESTAGREEMENTAPPROVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAgreementDialog_b_u_22_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAgreementDialog_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0x1DDE5AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAgreementDialog>b__22_0"; using Fn = Fn_m_ShowAgreementDialog_b_u_22_0; };
    ::System::Void m_ShowAgreementDialog_b_u_22_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_SHOWAGREEMENTDIALOG_B_22_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_SHOWAGREEMENTDIALOG_B_22_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAgreementDialog_b_u_22_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAgreementDialog_b_u_22_1 { static constexpr ::std::uintptr_t rva = 0x1DDE5AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAgreementDialog>b__22_1"; using Fn = Fn_m_ShowAgreementDialog_b_u_22_1; };
    ::System::Void m_ShowAgreementDialog_b_u_22_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_SHOWAGREEMENTDIALOG_B_22_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_SHOWAGREEMENTDIALOG_B_22_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAgreementDialog_b_u_22_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAgreementDialog_b_u_22_2 { static constexpr ::std::uintptr_t rva = 0x1DDE5AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAgreementDialog>b__22_2"; using Fn = Fn_m_ShowAgreementDialog_b_u_22_2; };
    ::System::Void m_ShowAgreementDialog_b_u_22_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_SHOWAGREEMENTDIALOG_B_22_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_SHOWAGREEMENTDIALOG_B_22_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAgreementDialog_b_u_22_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAgreementDialog_b_u_22_3 { static constexpr ::std::uintptr_t rva = 0x1DDE5B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAgreementDialog>b__22_3"; using Fn = Fn_m_ShowAgreementDialog_b_u_22_3; };
    ::System::Void m_ShowAgreementDialog_b_u_22_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_SHOWAGREEMENTDIALOG_B_22_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_UGCPROTOCOLMANAGER_SHOWAGREEMENTDIALOG_B_22_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UGCProtocolManager) == 0x58, "UGCProtocolManager size mismatch");
static_assert(offsetof(UGCProtocolManager, agreementCallback) == 0x10, "UGCProtocolManager.agreementCallback offset mismatch");
static_assert(offsetof(UGCProtocolManager, callbackStopwatch) == 0x18, "UGCProtocolManager.callbackStopwatch offset mismatch");
static_assert(offsetof(UGCProtocolManager, ugcToken) == 0x20, "UGCProtocolManager.ugcToken offset mismatch");
static_assert(offsetof(UGCProtocolManager, serverId) == 0x28, "UGCProtocolManager.serverId offset mismatch");
static_assert(offsetof(UGCProtocolManager, roleId) == 0x30, "UGCProtocolManager.roleId offset mismatch");
static_assert(offsetof(UGCProtocolManager, Headers) == 0x38, "UGCProtocolManager.Headers offset mismatch");
static_assert(offsetof(UGCProtocolManager, requestStopwatch) == 0x40, "UGCProtocolManager.requestStopwatch offset mismatch");
static_assert(offsetof(UGCProtocolManager, agreementDomain) == 0x48, "UGCProtocolManager.agreementDomain offset mismatch");
static_assert(offsetof(UGCProtocolManager, status) == 0x50, "UGCProtocolManager.status offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console
