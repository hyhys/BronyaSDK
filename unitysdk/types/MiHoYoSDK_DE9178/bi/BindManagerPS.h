#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/en/EnvType.h"

#define MIHOYO_SDK_PS_BINDMANAGERPS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF14720)
#define MIHOYO_SDK_PS_BINDMANAGERPS_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DF124C0)
#define MIHOYO_SDK_PS_BINDMANAGERPS_STARTACCOUNTBINDING_OFFSET UNITYSDK_OFFSET(0x1DF128E0)
#define MIHOYO_SDK_PS_BINDMANAGERPS_CANCELBINDING_OFFSET UNITYSDK_OFFSET(0x1DF12C00)
#define MIHOYO_SDK_PS_BINDMANAGERPS_ENVCHANGED_OFFSET UNITYSDK_OFFSET(0x1DF126D0)
#define MIHOYO_SDK_PS_BINDMANAGERPS_STARTWEBBINDINGRESULTQUERYLOOP_OFFSET UNITYSDK_OFFSET(0x1DF12F80)
#define MIHOYO_SDK_PS_BINDMANAGERPS_STOPWEBBINDINGRESULTQUERYLOOP_OFFSET UNITYSDK_OFFSET(0x1DF12E30)
#define MIHOYO_SDK_PS_BINDMANAGERPS_SHOWBINDINGDIALOG_OFFSET UNITYSDK_OFFSET(0x1DF128F0)
#define MIHOYO_SDK_PS_BINDMANAGERPS_SHOWBINDSUCCESSDIALOG_OFFSET UNITYSDK_OFFSET(0x1DF13370)
#define MIHOYO_SDK_PS_BINDMANAGERPS_SHOWREACTIVATEDIALOG_OFFSET UNITYSDK_OFFSET(0x1DF139F0)
#define MIHOYO_SDK_PS_BINDMANAGERPS_EXTRACTFIRSTNONPSTHIRDPARTYNAME_OFFSET UNITYSDK_OFFSET(0x1DF13CD0)
#define MIHOYO_SDK_PS_BINDMANAGERPS_EXTRACTSNOYACCOUNTNAME_OFFSET UNITYSDK_OFFSET(0x1DF14160)
#define MIHOYO_SDK_PS_BINDMANAGERPS_UPDATEACCESSTOKEN_OFFSET UNITYSDK_OFFSET(0x1DF145D0)
#define MIHOYO_SDK_PS_BINDMANAGERPS_LOGREPORT_OFFSET UNITYSDK_OFFSET(0x1DF135C0)
#define MIHOYO_SDK_PS_BINDMANAGERPS_SHOWBINDINGDIALOG_B_18_0_OFFSET UNITYSDK_OFFSET(0x1DF14730)
#define MIHOYO_SDK_PS_BINDMANAGERPS_SHOWBINDINGDIALOG_B_18_1_OFFSET UNITYSDK_OFFSET(0x1DF14820)
#define MIHOYO_SDK_PS_BINDMANAGERPS_SHOWBINDINGDIALOG_B_18_2_OFFSET UNITYSDK_OFFSET(0x1DF14900)
#define MIHOYO_SDK_PS_BINDMANAGERPS_SHOWBINDINGDIALOG_B_18_3_OFFSET UNITYSDK_OFFSET(0x1DF149F0)
#define MIHOYO_SDK_PS_BINDMANAGERPS_SHOWBINDSUCCESSDIALOG_B_19_0_OFFSET UNITYSDK_OFFSET(0x1DF14A70)
#define MIHOYO_SDK_PS_BINDMANAGERPS_SHOWREACTIVATEDIALOG_B_20_0_OFFSET UNITYSDK_OFFSET(0x1DF14BF0)
#define MIHOYO_SDK_PS_BINDMANAGERPS_SHOWREACTIVATEDIALOG_B_20_1_OFFSET UNITYSDK_OFFSET(0x1DF14CD0)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct BindManagerPS_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9010u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WebBindResultQueryRoutine = 0x10u;
    static constexpr ::std::size_t kField_OnBindingCompleted = 0x18u;
    static constexpr ::std::size_t kField_OnCancelBinding = 0x20u;
    static constexpr ::std::size_t kField__envType = 0x28u;
    static constexpr ::std::uint32_t kStatic__instance = 0x77D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF14720u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DF124C0u;
    static constexpr ::std::uintptr_t kRva_StartAccountBinding = 0x1DF128E0u;
    static constexpr ::std::uintptr_t kRva_CancelBinding = 0x1DF12C00u;
    static constexpr ::std::uintptr_t kRva_EnvChanged = 0x1DF126D0u;
    static constexpr ::std::uintptr_t kRva_StartWebBindingResultQueryLoop = 0x1DF12F80u;
    static constexpr ::std::uintptr_t kRva_StopWebBindingResultQueryLoop = 0x1DF12E30u;
    static constexpr ::std::uintptr_t kRva_ShowBindingDialog = 0x1DF128F0u;
    static constexpr ::std::uintptr_t kRva_ShowBindSuccessDialog = 0x1DF13370u;
    static constexpr ::std::uintptr_t kRva_ShowReactivateDialog = 0x1DF139F0u;
    static constexpr ::std::uintptr_t kRva_ExtractFirstNonPSThirdpartyName = 0x1DF13CD0u;
    static constexpr ::std::uintptr_t kRva_ExtractSnoyAccountName = 0x1DF14160u;
    static constexpr ::std::uintptr_t kRva_UpdateAccessToken = 0x1DF145D0u;
    static constexpr ::std::uintptr_t kRva_LogReport = 0x1DF135C0u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindingDialog_b_u_18_0 = 0x1DF14730u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindingDialog_b_u_18_1 = 0x1DF14820u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindingDialog_b_u_18_2 = 0x1DF14900u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindingDialog_b_u_18_3 = 0x1DF149F0u;
    static constexpr ::std::uintptr_t kRva_m_ShowBindSuccessDialog_b_u_19_0 = 0x1DF14A70u;
    static constexpr ::std::uintptr_t kRva_m_ShowReactivateDialog_b_u_20_0 = 0x1DF14BF0u;
    static constexpr ::std::uintptr_t kRva_m_ShowReactivateDialog_b_u_20_1 = 0x1DF14CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManagerPS_TypeDefinitionIndex = 9010u;
#pragma pack(push, 1)
class BindManagerPS : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass23_0 = ::MiHoYo::SDK::PS::BindManagerPS__u_u_c_u_DisplayClass23_0;
    ::UnityEngine::Coroutine* WebBindResultQueryRoutine; // 0x10
    ::System::Action* OnBindingCompleted; // 0x18
    ::System::Action* OnCancelBinding; // 0x20
    ::MiHoYo::SDK::EnvType _envType; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::PS::BindManagerPS** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::PS::BindManagerPS**>(::Il2CppClass::GetStaticFieldFromIndex(BindManagerPS_TypeDefinitionIndex, 0x77D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF14720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDMANAGERPS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDMANAGERPS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::PS::BindManagerPS* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DF124C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::PS::BindManagerPS* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDMANAGERPS_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::PS::BindManagerPS* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDMANAGERPS_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_StartAccountBinding = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartAccountBinding { static constexpr ::std::uintptr_t rva = 0x1DF128E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartAccountBinding"; using Fn = Fn_StartAccountBinding; };
    ::System::Void StartAccountBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDMANAGERPS_STARTACCOUNTBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDMANAGERPS_STARTACCOUNTBINDING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelBinding = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelBinding { static constexpr ::std::uintptr_t rva = 0x1DF12C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelBinding"; using Fn = Fn_CancelBinding; };
    ::System::Void CancelBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDMANAGERPS_CANCELBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDMANAGERPS_CANCELBINDING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnvChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EnvChanged { static constexpr ::std::uintptr_t rva = 0x1DF126D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnvChanged"; using Fn = Fn_EnvChanged; };
    ::System::Boolean EnvChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDMANAGERPS_ENVCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDMANAGERPS_ENVCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartWebBindingResultQueryLoop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartWebBindingResultQueryLoop { static constexpr ::std::uintptr_t rva = 0x1DF12F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartWebBindingResultQueryLoop"; using Fn = Fn_StartWebBindingResultQueryLoop; };
    ::System::Void StartWebBindingResultQueryLoop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDMANAGERPS_STARTWEBBINDINGRESULTQUERYLOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDMANAGERPS_STARTWEBBINDINGRESULTQUERYLOOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopWebBindingResultQueryLoop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopWebBindingResultQueryLoop { static constexpr ::std::uintptr_t rva = 0x1DF12E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopWebBindingResultQueryLoop"; using Fn = Fn_StopWebBindingResultQueryLoop; };
    ::System::Void StopWebBindingResultQueryLoop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDMANAGERPS_STOPWEBBINDINGRESULTQUERYLOOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDMANAGERPS_STOPWEBBINDINGRESULTQUERYLOOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowBindingDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowBindingDialog { static constexpr ::std::uintptr_t rva = 0x1DF128F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBindingDialog"; using Fn = Fn_ShowBindingDialog; };
    ::System::Void ShowBindingDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDMANAGERPS_SHOWBINDINGDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDMANAGERPS_SHOWBINDINGDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowBindSuccessDialog = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowBindSuccessDialog { static constexpr ::std::uintptr_t rva = 0x1DF13370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowBindSuccessDialog"; using Fn = Fn_ShowBindSuccessDialog; };
    ::System::Void ShowBindSuccessDialog(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDMANAGERPS_SHOWBINDSUCCESSDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDMANAGERPS_SHOWBINDSUCCESSDIALOG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowReactivateDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowReactivateDialog { static constexpr ::std::uintptr_t rva = 0x1DF139F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowReactivateDialog"; using Fn = Fn_ShowReactivateDialog; };
    ::System::Void ShowReactivateDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDMANAGERPS_SHOWREACTIVATEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDMANAGERPS_SHOWREACTIVATEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExtractFirstNonPSThirdpartyName = ::System::String* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_ExtractFirstNonPSThirdpartyName { static constexpr ::std::uintptr_t rva = 0x1DF13CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractFirstNonPSThirdpartyName"; using Fn = Fn_ExtractFirstNonPSThirdpartyName; };
    ::System::String* ExtractFirstNonPSThirdpartyName(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDMANAGERPS_EXTRACTFIRSTNONPSTHIRDPARTYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDMANAGERPS_EXTRACTFIRSTNONPSTHIRDPARTYNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExtractSnoyAccountName = ::System::String* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook_ExtractSnoyAccountName { static constexpr ::std::uintptr_t rva = 0x1DF14160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractSnoyAccountName"; using Fn = Fn_ExtractSnoyAccountName; };
    ::System::String* ExtractSnoyAccountName(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDMANAGERPS_EXTRACTSNOYACCOUNTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDMANAGERPS_EXTRACTSNOYACCOUNTNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateAccessToken = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateAccessToken { static constexpr ::std::uintptr_t rva = 0x1DF145D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAccessToken"; using Fn = Fn_UpdateAccessToken; };
    ::System::Void UpdateAccessToken(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDMANAGERPS_UPDATEACCESSTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDMANAGERPS_UPDATEACCESSTOKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LogReport = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LogReport { static constexpr ::std::uintptr_t rva = 0x1DF135C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogReport"; using Fn = Fn_LogReport; };
    ::System::Void LogReport(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDMANAGERPS_LOGREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDMANAGERPS_LOGREPORT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ShowBindingDialog_b_u_18_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowBindingDialog_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0x1DF14730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindingDialog>b__18_0"; using Fn = Fn_m_ShowBindingDialog_b_u_18_0; };
    ::System::Void m_ShowBindingDialog_b_u_18_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDMANAGERPS_SHOWBINDINGDIALOG_B_18_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDMANAGERPS_SHOWBINDINGDIALOG_B_18_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowBindingDialog_b_u_18_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowBindingDialog_b_u_18_1 { static constexpr ::std::uintptr_t rva = 0x1DF14820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindingDialog>b__18_1"; using Fn = Fn_m_ShowBindingDialog_b_u_18_1; };
    ::System::Void m_ShowBindingDialog_b_u_18_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDMANAGERPS_SHOWBINDINGDIALOG_B_18_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDMANAGERPS_SHOWBINDINGDIALOG_B_18_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowBindingDialog_b_u_18_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowBindingDialog_b_u_18_2 { static constexpr ::std::uintptr_t rva = 0x1DF14900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindingDialog>b__18_2"; using Fn = Fn_m_ShowBindingDialog_b_u_18_2; };
    ::System::Void m_ShowBindingDialog_b_u_18_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDMANAGERPS_SHOWBINDINGDIALOG_B_18_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDMANAGERPS_SHOWBINDINGDIALOG_B_18_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowBindingDialog_b_u_18_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowBindingDialog_b_u_18_3 { static constexpr ::std::uintptr_t rva = 0x1DF149F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindingDialog>b__18_3"; using Fn = Fn_m_ShowBindingDialog_b_u_18_3; };
    ::System::Void m_ShowBindingDialog_b_u_18_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDMANAGERPS_SHOWBINDINGDIALOG_B_18_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDMANAGERPS_SHOWBINDINGDIALOG_B_18_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowBindSuccessDialog_b_u_19_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowBindSuccessDialog_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0x1DF14A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowBindSuccessDialog>b__19_0"; using Fn = Fn_m_ShowBindSuccessDialog_b_u_19_0; };
    ::System::Void m_ShowBindSuccessDialog_b_u_19_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDMANAGERPS_SHOWBINDSUCCESSDIALOG_B_19_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDMANAGERPS_SHOWBINDSUCCESSDIALOG_B_19_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowReactivateDialog_b_u_20_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowReactivateDialog_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0x1DF14BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowReactivateDialog>b__20_0"; using Fn = Fn_m_ShowReactivateDialog_b_u_20_0; };
    ::System::Void m_ShowReactivateDialog_b_u_20_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDMANAGERPS_SHOWREACTIVATEDIALOG_B_20_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDMANAGERPS_SHOWREACTIVATEDIALOG_B_20_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowReactivateDialog_b_u_20_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowReactivateDialog_b_u_20_1 { static constexpr ::std::uintptr_t rva = 0x1DF14CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowReactivateDialog>b__20_1"; using Fn = Fn_m_ShowReactivateDialog_b_u_20_1; };
    ::System::Void m_ShowReactivateDialog_b_u_20_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDMANAGERPS_SHOWREACTIVATEDIALOG_B_20_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDMANAGERPS_SHOWREACTIVATEDIALOG_B_20_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManagerPS) == 0x30, "BindManagerPS size mismatch");
static_assert(offsetof(BindManagerPS, WebBindResultQueryRoutine) == 0x10, "BindManagerPS.WebBindResultQueryRoutine offset mismatch");
static_assert(offsetof(BindManagerPS, OnBindingCompleted) == 0x18, "BindManagerPS.OnBindingCompleted offset mismatch");
static_assert(offsetof(BindManagerPS, OnCancelBinding) == 0x20, "BindManagerPS.OnCancelBinding offset mismatch");
static_assert(offsetof(BindManagerPS, _envType) == 0x28, "BindManagerPS._envType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
