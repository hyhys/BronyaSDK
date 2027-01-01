#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC0FBC0)
#define MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DC0FB40)
#define MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_LOGREPORT_OFFSET UNITYSDK_OFFSET(0x1DC0FD30)
#define MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_SHOWBINDINGDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC0FFF0)
#define MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_CLOSEDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC106B0)
#define MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_GETSHOWDATECACHEKEY_OFFSET UNITYSDK_OFFSET(0x1DC109B0)
#define MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_ISREACHEDINTERVALDAYS_OFFSET UNITYSDK_OFFSET(0x1DC10AE0)
#define MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_LOADSHOWDATE_OFFSET UNITYSDK_OFFSET(0x1DC10EC0)
#define MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_SAVESHOWDATE_OFFSET UNITYSDK_OFFSET(0x1DC102B0)
#define MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_GETBINDINGWEBURL_OFFSET UNITYSDK_OFFSET(0x1DC11670)
#define MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_STARTWEBBINDINGRESULTQUERYLOOP_OFFSET UNITYSDK_OFFSET(0x1DC11970)
#define MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_STOPWEBBINDINGRESULTQUERYLOOP_OFFSET UNITYSDK_OFFSET(0x1DC10890)
#define MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_UPDATEQRCODE_OFFSET UNITYSDK_OFFSET(0x1DC105A0)
#define MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_QUERYWEBBINDINGRESULT_OFFSET UNITYSDK_OFFSET(0x1DC11EF0)
#define MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_SHOWBINDSUCCESSDIALOG_OFFSET UNITYSDK_OFFSET(0x1DC12190)
#define MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_CREATEACTIONTICKETBYTOKEN_OFFSET UNITYSDK_OFFSET(0x1DC11B70)
#define MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_GETACTIONTICKETINFO_OFFSET UNITYSDK_OFFSET(0x1DC11F90)
#define MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_SHOWBINDINGDIALOG_B_19_0_OFFSET UNITYSDK_OFFSET(0x1DC12440)
#define MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_SHOWBINDINGDIALOG_B_19_1_OFFSET UNITYSDK_OFFSET(0x1DC12550)
#define MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_SHOWBINDINGDIALOG_B_19_2_OFFSET UNITYSDK_OFFSET(0x1DC125F0)
#define MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_UPDATEQRCODE_B_28_0_OFFSET UNITYSDK_OFFSET(0x1DC12630)
#define MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_QUERYWEBBINDINGRESULT_B_29_0_OFFSET UNITYSDK_OFFSET(0x1DC12AC0)
#define MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_SHOWBINDSUCCESSDIALOG_B_30_0_OFFSET UNITYSDK_OFFSET(0x1DC13220)

namespace MiHoYo::SDK::Console::CN {
namespace offsets {
struct BindMobileManagerPS_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9235u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AccountMid = 0x10u;
    static constexpr ::std::size_t kField_WebTicket = 0x18u;
    static constexpr ::std::size_t kField_OnBindingCompleted = 0x20u;
    static constexpr ::std::size_t kField_AccountToken = 0x28u;
    static constexpr ::std::size_t kField_WebBindResultQueryRoutine = 0x30u;
    static constexpr ::std::size_t kField_OnCancelBinding = 0x38u;
    static constexpr ::std::size_t kField_Platform = 0x40u;
    static constexpr ::std::size_t kField_Headers = 0x48u;
    static constexpr ::std::size_t kField_TokenType = 0x50u;
    static constexpr ::std::uint32_t kStatic__instance = 0x3F0D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC0FBC0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DC0FB40u;
    static constexpr ::std::uintptr_t kRva_LogReport = 0x1DC0FD30u;
    static constexpr ::std::uintptr_t kRva_ShowBindingDialog = 0x1DC0FFF0u;
    static constexpr ::std::uintptr_t kRva_CloseDialog = 0x1DC106B0u;
    static constexpr ::std::uintptr_t kRva_GetShowDateCacheKey = 0x1DC109B0u;
    static constexpr ::std::uintptr_t kRva_IsReachedIntervalDays = 0x1DC10AE0u;
    static constexpr ::std::uintptr_t kRva_LoadShowDate = 0x1DC10EC0u;
    static constexpr ::std::uintptr_t kRva_SaveShowDate = 0x1DC102B0u;
    static constexpr ::std::uintptr_t kRva_GetBindingWebURL = 0x1DC11670u;
    static constexpr ::std::uintptr_t kRva_StartWebBindingResultQueryLoop = 0x1DC11970u;
    static constexpr ::std::uintptr_t kRva_StopWebBindingResultQueryLoop = 0x1DC10890u;
    static constexpr ::std::uintptr_t kRva_UpdateQRCode = 0x1DC105A0u;
    static constexpr ::std::uintptr_t kRva_QueryWebBindingResult = 0x1DC11EF0u;
    static constexpr ::std::uintptr_t kRva_ShowBindSuccessDialog = 0x1DC12190u;
    static constexpr ::std::uintptr_t kRva_CreateActionTicketByToken = 0x1DC11B70u;
    static constexpr ::std::uintptr_t kRva_GetActionTicketInfo = 0x1DC11F90u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindingDialog_b_u_19_0 = 0x1DC12440u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindingDialog_b_u_19_1 = 0x1DC12550u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindingDialog_b_u_19_2 = 0x1DC125F0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateQRCode_b_u_28_0 = 0x1DC12630u;
    static constexpr ::std::uintptr_t kRva_m_QueryWebBindingResult_b_u_29_0 = 0x1DC12AC0u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindSuccessDialog_b_u_30_0 = 0x1DC13220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindMobileManagerPS_TypeDefinitionIndex = 9235u;
#pragma pack(push, 1)
class BindMobileManagerPS : public ::Il2CppObject {
public:
    ::System::String* AccountMid; // 0x10
    ::System::String* WebTicket; // 0x18
    ::System::Action* OnBindingCompleted; // 0x20
    ::System::String* AccountToken; // 0x28
    ::UnityEngine::Coroutine* WebBindResultQueryRoutine; // 0x30
    ::System::Action* OnCancelBinding; // 0x38
    ::System::String* Platform; // 0x40
    ::Il2CppDictionary<::System::String*, ::System::String*>* Headers; // 0x48
    ::System::Int32 TokenType; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Console::CN::BindMobileManagerPS** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::CN::BindMobileManagerPS**>(::Il2CppClass::GetStaticFieldFromIndex(BindMobileManagerPS_TypeDefinitionIndex, 0x3F0D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC0FBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::Console::CN::BindMobileManagerPS* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DC0FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::Console::CN::BindMobileManagerPS* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Console::CN::BindMobileManagerPS* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LogReport = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LogReport { static constexpr ::std::uintptr_t rva = 0x1DC0FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogReport"; using Fn = Fn_LogReport; };
    ::System::Void LogReport(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_LOGREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_LOGREPORT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowBindingDialog = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowBindingDialog { static constexpr ::std::uintptr_t rva = 0x1DC0FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBindingDialog"; using Fn = Fn_ShowBindingDialog; };
    ::System::Void ShowBindingDialog(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_SHOWBINDINGDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_SHOWBINDINGDIALOG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CloseDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseDialog { static constexpr ::std::uintptr_t rva = 0x1DC106B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseDialog"; using Fn = Fn_CloseDialog; };
    ::System::Void CloseDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_CLOSEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_CLOSEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShowDateCacheKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowDateCacheKey { static constexpr ::std::uintptr_t rva = 0x1DC109B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShowDateCacheKey"; using Fn = Fn_GetShowDateCacheKey; };
    ::System::String* GetShowDateCacheKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_GETSHOWDATECACHEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_GETSHOWDATECACHEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsReachedIntervalDays = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsReachedIntervalDays { static constexpr ::std::uintptr_t rva = 0x1DC10AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReachedIntervalDays"; using Fn = Fn_IsReachedIntervalDays; };
    ::System::Boolean IsReachedIntervalDays(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_ISREACHEDINTERVALDAYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_ISREACHEDINTERVALDAYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadShowDate = ::System::DateTime (*)(void*, const ::MethodInfo*);
    struct Hook_LoadShowDate { static constexpr ::std::uintptr_t rva = 0x1DC10EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadShowDate"; using Fn = Fn_LoadShowDate; };
    ::System::DateTime LoadShowDate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_LOADSHOWDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_LOADSHOWDATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SaveShowDate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SaveShowDate { static constexpr ::std::uintptr_t rva = 0x1DC102B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveShowDate"; using Fn = Fn_SaveShowDate; };
    ::System::Void SaveShowDate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_SAVESHOWDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_SAVESHOWDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBindingWebURL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBindingWebURL { static constexpr ::std::uintptr_t rva = 0x1DC11670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBindingWebURL"; using Fn = Fn_GetBindingWebURL; };
    ::System::String* GetBindingWebURL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_GETBINDINGWEBURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_GETBINDINGWEBURL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartWebBindingResultQueryLoop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartWebBindingResultQueryLoop { static constexpr ::std::uintptr_t rva = 0x1DC11970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartWebBindingResultQueryLoop"; using Fn = Fn_StartWebBindingResultQueryLoop; };
    ::System::Void StartWebBindingResultQueryLoop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_STARTWEBBINDINGRESULTQUERYLOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_STARTWEBBINDINGRESULTQUERYLOOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopWebBindingResultQueryLoop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopWebBindingResultQueryLoop { static constexpr ::std::uintptr_t rva = 0x1DC10890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopWebBindingResultQueryLoop"; using Fn = Fn_StopWebBindingResultQueryLoop; };
    ::System::Void StopWebBindingResultQueryLoop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_STOPWEBBINDINGRESULTQUERYLOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_STOPWEBBINDINGRESULTQUERYLOOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateQRCode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateQRCode { static constexpr ::std::uintptr_t rva = 0x1DC105A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateQRCode"; using Fn = Fn_UpdateQRCode; };
    ::System::Void UpdateQRCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_UPDATEQRCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_UPDATEQRCODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_QueryWebBindingResult = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_QueryWebBindingResult { static constexpr ::std::uintptr_t rva = 0x1DC11EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueryWebBindingResult"; using Fn = Fn_QueryWebBindingResult; };
    ::System::Void QueryWebBindingResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_QUERYWEBBINDINGRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_QUERYWEBBINDINGRESULT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowBindSuccessDialog = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowBindSuccessDialog { static constexpr ::std::uintptr_t rva = 0x1DC12190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBindSuccessDialog"; using Fn = Fn_ShowBindSuccessDialog; };
    ::System::Void ShowBindSuccessDialog(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_SHOWBINDSUCCESSDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_SHOWBINDSUCCESSDIALOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateActionTicketByToken = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateActionTicketByToken { static constexpr ::std::uintptr_t rva = 0x1DC11B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateActionTicketByToken"; using Fn = Fn_CreateActionTicketByToken; };
    ::System::Void CreateActionTicketByToken(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_CREATEACTIONTICKETBYTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_CREATEACTIONTICKETBYTOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActionTicketInfo = ::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetActionTicketInfo { static constexpr ::std::uintptr_t rva = 0x1DC11F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActionTicketInfo"; using Fn = Fn_GetActionTicketInfo; };
    ::System::Void GetActionTicketInfo(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_GETACTIONTICKETINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_GETACTIONTICKETINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowBindingDialog_b_u_19_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowBindingDialog_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0x1DC12440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindingDialog>b__19_0"; using Fn = Fn_m_ShowBindingDialog_b_u_19_0; };
    ::System::Void m_ShowBindingDialog_b_u_19_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_SHOWBINDINGDIALOG_B_19_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_SHOWBINDINGDIALOG_B_19_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowBindingDialog_b_u_19_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowBindingDialog_b_u_19_1 { static constexpr ::std::uintptr_t rva = 0x1DC12550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindingDialog>b__19_1"; using Fn = Fn_m_ShowBindingDialog_b_u_19_1; };
    ::System::Void m_ShowBindingDialog_b_u_19_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_SHOWBINDINGDIALOG_B_19_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_SHOWBINDINGDIALOG_B_19_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowBindingDialog_b_u_19_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowBindingDialog_b_u_19_2 { static constexpr ::std::uintptr_t rva = 0x1DC125F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindingDialog>b__19_2"; using Fn = Fn_m_ShowBindingDialog_b_u_19_2; };
    ::System::Void m_ShowBindingDialog_b_u_19_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_SHOWBINDINGDIALOG_B_19_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_SHOWBINDINGDIALOG_B_19_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateQRCode_b_u_28_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_UpdateQRCode_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0x1DC12630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateQRCode>b__28_0"; using Fn = Fn_m_UpdateQRCode_b_u_28_0; };
    ::System::Void m_UpdateQRCode_b_u_28_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_UPDATEQRCODE_B_28_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_UPDATEQRCODE_B_28_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_QueryWebBindingResult_b_u_29_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_QueryWebBindingResult_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0x1DC12AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<QueryWebBindingResult>b__29_0"; using Fn = Fn_m_QueryWebBindingResult_b_u_29_0; };
    ::System::Void m_QueryWebBindingResult_b_u_29_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_QUERYWEBBINDINGRESULT_B_29_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_QUERYWEBBINDINGRESULT_B_29_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowBindSuccessDialog_b_u_30_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowBindSuccessDialog_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0x1DC13220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindSuccessDialog>b__30_0"; using Fn = Fn_m_ShowBindSuccessDialog_b_u_30_0; };
    ::System::Void m_ShowBindSuccessDialog_b_u_30_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_SHOWBINDSUCCESSDIALOG_B_30_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_CN_BINDMOBILEMANAGERPS_SHOWBINDSUCCESSDIALOG_B_30_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindMobileManagerPS) == 0x58, "BindMobileManagerPS size mismatch");
static_assert(offsetof(BindMobileManagerPS, AccountMid) == 0x10, "BindMobileManagerPS.AccountMid offset mismatch");
static_assert(offsetof(BindMobileManagerPS, WebTicket) == 0x18, "BindMobileManagerPS.WebTicket offset mismatch");
static_assert(offsetof(BindMobileManagerPS, OnBindingCompleted) == 0x20, "BindMobileManagerPS.OnBindingCompleted offset mismatch");
static_assert(offsetof(BindMobileManagerPS, AccountToken) == 0x28, "BindMobileManagerPS.AccountToken offset mismatch");
static_assert(offsetof(BindMobileManagerPS, WebBindResultQueryRoutine) == 0x30, "BindMobileManagerPS.WebBindResultQueryRoutine offset mismatch");
static_assert(offsetof(BindMobileManagerPS, OnCancelBinding) == 0x38, "BindMobileManagerPS.OnCancelBinding offset mismatch");
static_assert(offsetof(BindMobileManagerPS, Platform) == 0x40, "BindMobileManagerPS.Platform offset mismatch");
static_assert(offsetof(BindMobileManagerPS, Headers) == 0x48, "BindMobileManagerPS.Headers offset mismatch");
static_assert(offsetof(BindMobileManagerPS, TokenType) == 0x50, "BindMobileManagerPS.TokenType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::CN
