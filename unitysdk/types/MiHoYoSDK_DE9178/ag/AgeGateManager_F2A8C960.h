#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DDB1830)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_GET_TOKENLOGIN_OFFSET UNITYSDK_OFFSET(0x1DDB1780)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SET_TOKENLOGIN_OFFSET UNITYSDK_OFFSET(0x1DDB1790)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_GET_PARSESUCC_OFFSET UNITYSDK_OFFSET(0x1DDB17A0)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SET_PARSESUCC_OFFSET UNITYSDK_OFFSET(0x1DDB17B0)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DDB17C0)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1DDB1840)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_ENABLEAGEGATE_OFFSET UNITYSDK_OFFSET(0x1DDB1850)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_ENABLEBRAGEGATE_OFFSET UNITYSDK_OFFSET(0x1DDB1930)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_DISABLEAGEGATE_OFFSET UNITYSDK_OFFSET(0x1DDB1990)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_DISABLEBRAGEGATE_OFFSET UNITYSDK_OFFSET(0x1DDB1A70)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_ENABLEEUAGEGATE_OFFSET UNITYSDK_OFFSET(0x1DDB1AD0)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_DISABLEEUAGEGATE_OFFSET UNITYSDK_OFFSET(0x1DDB1BB0)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_CLEARPAYLOAD_OFFSET UNITYSDK_OFFSET(0x1DDB1C90)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_BUILDURL_OFFSET UNITYSDK_OFFSET(0x1DDB1CC0)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_OPENAGEGATEWEBPAGE_OFFSET UNITYSDK_OFFSET(0x1DDB1F80)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_CHECKAGEGATEERROR_OFFSET UNITYSDK_OFFSET(0x1DDB21B0)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SHOWAGEGATEERRORDIALOG_OFFSET UNITYSDK_OFFSET(0x1DDB21C0)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SHOWAGEGATEDIALOG_OFFSET UNITYSDK_OFFSET(0x1DDB2530)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SHOWAGEGATEVERIFICATIONDIALOG_OFFSET UNITYSDK_OFFSET(0x1DDB2950)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_TRYLOADTICKET_OFFSET UNITYSDK_OFFSET(0x1DDB2C70)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_TRYUPDATETICKET_OFFSET UNITYSDK_OFFSET(0x1DDB2D40)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_GETCOLOREDTEXT_OFFSET UNITYSDK_OFFSET(0x1DDB2E40)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_GENERATECOLOREDTEXT_OFFSET UNITYSDK_OFFSET(0x1DDB2F70)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_DELETEACCOUNTDATA_OFFSET UNITYSDK_OFFSET(0x1DDB23B0)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SETSUCCESSCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DDB3010)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SETFAILCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DDB3020)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_TRYPARSEPAYLOAD_OFFSET UNITYSDK_OFFSET(0x1DDB3030)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_STARTTHIRDPARTREGISTERFLOW_OFFSET UNITYSDK_OFFSET(0x1DDB2BF0)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SETACCOUNTSUCCESSCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DDB3790)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_GETREPORTBODY_OFFSET UNITYSDK_OFFSET(0x1DDB2870)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SHOWAGEGATEERRORDIALOG_B_37_0_OFFSET UNITYSDK_OFFSET(0x1DDB37A0)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SHOWAGEGATEVERIFICATIONDIALOG_B_39_0_OFFSET UNITYSDK_OFFSET(0x1DDB3830)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SHOWAGEGATEVERIFICATIONDIALOG_B_39_1_OFFSET UNITYSDK_OFFSET(0x1DDB38C0)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_TRYLOADTICKET_G_CALLBACK_40_0_OFFSET UNITYSDK_OFFSET(0x1DDB3930)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_TRYLOADTICKET_G_CONFIRMCALLBACK_40_1_OFFSET UNITYSDK_OFFSET(0x1DDB3EA0)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_TRYLOADTICKET_B_40_4_OFFSET UNITYSDK_OFFSET(0x1DDB4210)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_TRYLOADTICKET_B_40_2_OFFSET UNITYSDK_OFFSET(0x1DDB4280)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_TRYUPDATETICKET_G_CALLBACK_41_0_OFFSET UNITYSDK_OFFSET(0x1DDB4310)
#define MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_STARTTHIRDPARTREGISTERFLOW_B_48_0_OFFSET UNITYSDK_OFFSET(0x1DDB4A40)

namespace MiHoYo::SDK::Windows::OS {
namespace offsets {
struct AgeGateManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8413u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_successCallback = 0x10u;
    static constexpr ::std::size_t kField__ticket = 0x18u;
    static constexpr ::std::size_t kField_failCallback = 0x20u;
    static constexpr ::std::size_t kField_accountSuccessCallback = 0x28u;
    static constexpr ::std::size_t kField__payload = 0x30u;
    static constexpr ::std::size_t kField_ageGateType = 0x38u;
    static constexpr ::std::size_t kField_timeExists = 0x3Cu;
    static constexpr ::std::size_t kField_ageGateEnable = 0x3Du;
    static constexpr ::std::size_t kField_euAgeGateEnable = 0x3Eu;
    static constexpr ::std::size_t kField__tokenLogin_k_u_BackingField = 0x3Fu;
    static constexpr ::std::size_t kField_m_ParseSucc_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_brAgeGateEnable = 0x41u;
    static constexpr ::std::size_t kField__time = 0x48u;
    static constexpr ::std::uint32_t kStatic__instance = 0x28C20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DDB1830u;
    static constexpr ::std::uintptr_t kRva_get_tokenLogin = 0x1DDB1780u;
    static constexpr ::std::uintptr_t kRva_set_tokenLogin = 0x1DDB1790u;
    static constexpr ::std::uintptr_t kRva_get_ParseSucc = 0x1DDB17A0u;
    static constexpr ::std::uintptr_t kRva_set_ParseSucc = 0x1DDB17B0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1DDB17C0u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0x1DDB1840u;
    static constexpr ::std::uintptr_t kRva_EnableAgeGate = 0x1DDB1850u;
    static constexpr ::std::uintptr_t kRva_EnableBrAgeGate = 0x1DDB1930u;
    static constexpr ::std::uintptr_t kRva_DisableAgeGate = 0x1DDB1990u;
    static constexpr ::std::uintptr_t kRva_DisableBrAgeGate = 0x1DDB1A70u;
    static constexpr ::std::uintptr_t kRva_EnableEuAgeGate = 0x1DDB1AD0u;
    static constexpr ::std::uintptr_t kRva_DisableEuAgeGate = 0x1DDB1BB0u;
    static constexpr ::std::uintptr_t kRva_ClearPayload = 0x1DDB1C90u;
    static constexpr ::std::uintptr_t kRva_BuildUrl = 0x1DDB1CC0u;
    static constexpr ::std::uintptr_t kRva_OpenAgeGateWebPage = 0x1DDB1F80u;
    static constexpr ::std::uintptr_t kRva_CheckAgeGateError = 0x1DDB21B0u;
    static constexpr ::std::uintptr_t kRva_ShowAgeGateErrorDialog = 0x1DDB21C0u;
    static constexpr ::std::uintptr_t kRva_ShowAgeGateDialog = 0x1DDB2530u;
    static constexpr ::std::uintptr_t kRva_ShowAgeGateVerificationDialog = 0x1DDB2950u;
    static constexpr ::std::uintptr_t kRva_TryLoadTicket = 0x1DDB2C70u;
    static constexpr ::std::uintptr_t kRva_TryUpdateTicket = 0x1DDB2D40u;
    static constexpr ::std::uintptr_t kRva_GetColoredText = 0x1DDB2E40u;
    static constexpr ::std::uintptr_t kRva_GenerateColoredText = 0x1DDB2F70u;
    static constexpr ::std::uintptr_t kRva_DeleteAccountData = 0x1DDB23B0u;
    static constexpr ::std::uintptr_t kRva_SetSuccessCallback = 0x1DDB3010u;
    static constexpr ::std::uintptr_t kRva_SetFailCallback = 0x1DDB3020u;
    static constexpr ::std::uintptr_t kRva_TryParsePayload = 0x1DDB3030u;
    static constexpr ::std::uintptr_t kRva_StartThirdPartRegisterFlow = 0x1DDB2BF0u;
    static constexpr ::std::uintptr_t kRva_SetAccountSuccessCallback = 0x1DDB3790u;
    static constexpr ::std::uintptr_t kRva_GetReportBody = 0x1DDB2870u;
    static constexpr ::std::uintptr_t kRva_m_ShowAgeGateErrorDialog_b_u_37_0 = 0x1DDB37A0u;
    static constexpr ::std::uintptr_t kRva_m_ShowAgeGateVerificationDialog_b_u_39_0 = 0x1DDB3830u;
    static constexpr ::std::uintptr_t kRva_m_ShowAgeGateVerificationDialog_b_u_39_1 = 0x1DDB38C0u;
    static constexpr ::std::uintptr_t kRva_m_TryLoadTicket_g_u_callback_40_0 = 0x1DDB3930u;
    static constexpr ::std::uintptr_t kRva_m_TryLoadTicket_g_u_confirmCallback_40_1 = 0x1DDB3EA0u;
    static constexpr ::std::uintptr_t kRva_m_TryLoadTicket_b_u_40_4 = 0x1DDB4210u;
    static constexpr ::std::uintptr_t kRva_m_TryLoadTicket_b_u_40_2 = 0x1DDB4280u;
    static constexpr ::std::uintptr_t kRva_m_TryUpdateTicket_g_u_callback_41_0 = 0x1DDB4310u;
    static constexpr ::std::uintptr_t kRva_m_StartThirdPartRegisterFlow_b_u_48_0 = 0x1DDB4A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AgeGateManager_TypeDefinitionIndex = 8413u;
#pragma pack(push, 1)
class AgeGateManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass35_0 = ::MiHoYo::SDK::Windows::OS::AgeGateManager__u_u_c_u_DisplayClass35_0;
    using u_u_c_u_DisplayClass40_0 = ::MiHoYo::SDK::Windows::OS::AgeGateManager__u_u_c_u_DisplayClass40_0;
    ::System::Action* successCallback; // 0x10
    ::System::String* _ticket; // 0x18
    ::System::Action* failCallback; // 0x20
    ::Il2CppObject* accountSuccessCallback; // 0x28
    ::System::String* _payload; // 0x30
    ::System::Int32 ageGateType; // 0x38
    ::System::Boolean timeExists; // 0x3C
    ::System::Boolean ageGateEnable; // 0x3D
    ::System::Boolean euAgeGateEnable; // 0x3E
    ::System::Boolean _tokenLogin_k_u_BackingField; // 0x3F
    ::System::Boolean m_ParseSucc_k_u_BackingField; // 0x40
    ::System::Boolean brAgeGateEnable; // 0x41
    ::std::uint8_t _pad_0x42[0x6];
    ::System::Int64 _time; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Windows::OS::AgeGateManager** StaticGet__instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Windows::OS::AgeGateManager**>(::Il2CppClass::GetStaticFieldFromIndex(AgeGateManager_TypeDefinitionIndex, 0x28C20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DDB1830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_tokenLogin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_tokenLogin { static constexpr ::std::uintptr_t rva = 0x1DDB1780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tokenLogin"; using Fn = Fn_get_tokenLogin; };
    ::System::Boolean get_tokenLogin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_GET_TOKENLOGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_GET_TOKENLOGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_tokenLogin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_tokenLogin { static constexpr ::std::uintptr_t rva = 0x1DDB1790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_tokenLogin"; using Fn = Fn_set_tokenLogin; };
    ::System::Void set_tokenLogin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SET_TOKENLOGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SET_TOKENLOGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ParseSucc = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParseSucc { static constexpr ::std::uintptr_t rva = 0x1DDB17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParseSucc"; using Fn = Fn_get_ParseSucc; };
    ::System::Boolean get_ParseSucc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_GET_PARSESUCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_GET_PARSESUCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ParseSucc = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ParseSucc { static constexpr ::std::uintptr_t rva = 0x1DDB17B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ParseSucc"; using Fn = Fn_set_ParseSucc; };
    ::System::Void set_ParseSucc(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SET_PARSESUCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SET_PARSESUCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Instance = ::MiHoYo::SDK::Windows::OS::AgeGateManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1DDB17C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::MiHoYo::SDK::Windows::OS::AgeGateManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::Windows::OS::AgeGateManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::MiHoYo::SDK::Windows::OS::AgeGateManager*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0x1DDB1840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::MiHoYo::SDK::Windows::OS::AgeGateManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::Windows::OS::AgeGateManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnableAgeGate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableAgeGate { static constexpr ::std::uintptr_t rva = 0x1DDB1850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableAgeGate"; using Fn = Fn_EnableAgeGate; };
    ::System::Void EnableAgeGate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_ENABLEAGEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_ENABLEAGEGATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableBrAgeGate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableBrAgeGate { static constexpr ::std::uintptr_t rva = 0x1DDB1930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableBrAgeGate"; using Fn = Fn_EnableBrAgeGate; };
    ::System::Void EnableBrAgeGate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_ENABLEBRAGEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_ENABLEBRAGEGATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisableAgeGate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableAgeGate { static constexpr ::std::uintptr_t rva = 0x1DDB1990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableAgeGate"; using Fn = Fn_DisableAgeGate; };
    ::System::Void DisableAgeGate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_DISABLEAGEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_DISABLEAGEGATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisableBrAgeGate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableBrAgeGate { static constexpr ::std::uintptr_t rva = 0x1DDB1A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableBrAgeGate"; using Fn = Fn_DisableBrAgeGate; };
    ::System::Void DisableBrAgeGate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_DISABLEBRAGEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_DISABLEBRAGEGATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableEuAgeGate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableEuAgeGate { static constexpr ::std::uintptr_t rva = 0x1DDB1AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableEuAgeGate"; using Fn = Fn_EnableEuAgeGate; };
    ::System::Void EnableEuAgeGate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_ENABLEEUAGEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_ENABLEEUAGEGATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisableEuAgeGate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableEuAgeGate { static constexpr ::std::uintptr_t rva = 0x1DDB1BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableEuAgeGate"; using Fn = Fn_DisableEuAgeGate; };
    ::System::Void DisableEuAgeGate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_DISABLEEUAGEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_DISABLEEUAGEGATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearPayload = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPayload { static constexpr ::std::uintptr_t rva = 0x1DDB1C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPayload"; using Fn = Fn_ClearPayload; };
    ::System::Void ClearPayload(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_CLEARPAYLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_CLEARPAYLOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildUrl = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BuildUrl { static constexpr ::std::uintptr_t rva = 0x1DDB1CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildUrl"; using Fn = Fn_BuildUrl; };
    ::System::String* BuildUrl(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_BUILDURL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_BUILDURL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OpenAgeGateWebPage = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_OpenAgeGateWebPage { static constexpr ::std::uintptr_t rva = 0x1DDB1F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenAgeGateWebPage"; using Fn = Fn_OpenAgeGateWebPage; };
    ::System::Void OpenAgeGateWebPage(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_OPENAGEGATEWEBPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_OPENAGEGATEWEBPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckAgeGateError = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckAgeGateError { static constexpr ::std::uintptr_t rva = 0x1DDB21B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAgeGateError"; using Fn = Fn_CheckAgeGateError; };
    ::System::Boolean CheckAgeGateError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_CHECKAGEGATEERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_CHECKAGEGATEERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowAgeGateErrorDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowAgeGateErrorDialog { static constexpr ::std::uintptr_t rva = 0x1DDB21C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAgeGateErrorDialog"; using Fn = Fn_ShowAgeGateErrorDialog; };
    ::System::Void ShowAgeGateErrorDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SHOWAGEGATEERRORDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SHOWAGEGATEERRORDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowAgeGateDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowAgeGateDialog { static constexpr ::std::uintptr_t rva = 0x1DDB2530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAgeGateDialog"; using Fn = Fn_ShowAgeGateDialog; };
    ::System::Void ShowAgeGateDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SHOWAGEGATEDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SHOWAGEGATEDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowAgeGateVerificationDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowAgeGateVerificationDialog { static constexpr ::std::uintptr_t rva = 0x1DDB2950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowAgeGateVerificationDialog"; using Fn = Fn_ShowAgeGateVerificationDialog; };
    ::System::Void ShowAgeGateVerificationDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SHOWAGEGATEVERIFICATIONDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SHOWAGEGATEVERIFICATIONDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryLoadTicket = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryLoadTicket { static constexpr ::std::uintptr_t rva = 0x1DDB2C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryLoadTicket"; using Fn = Fn_TryLoadTicket; };
    ::System::Void TryLoadTicket(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_TRYLOADTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_TRYLOADTICKET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryUpdateTicket = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_TryUpdateTicket { static constexpr ::std::uintptr_t rva = 0x1DDB2D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUpdateTicket"; using Fn = Fn_TryUpdateTicket; };
    ::System::Void TryUpdateTicket(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_TRYUPDATETICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_TRYUPDATETICKET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetColoredText = ::System::String* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetColoredText { static constexpr ::std::uintptr_t rva = 0x1DDB2E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColoredText"; using Fn = Fn_GetColoredText; };
    ::System::String* GetColoredText(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_GETCOLOREDTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_GETCOLOREDTEXT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GenerateColoredText = ::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GenerateColoredText { static constexpr ::std::uintptr_t rva = 0x1DDB2F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateColoredText"; using Fn = Fn_GenerateColoredText; };
    ::System::String* GenerateColoredText(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_GENERATECOLOREDTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_GENERATECOLOREDTEXT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DeleteAccountData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeleteAccountData { static constexpr ::std::uintptr_t rva = 0x1DDB23B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteAccountData"; using Fn = Fn_DeleteAccountData; };
    ::System::Void DeleteAccountData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_DELETEACCOUNTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_DELETEACCOUNTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSuccessCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetSuccessCallback { static constexpr ::std::uintptr_t rva = 0x1DDB3010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSuccessCallback"; using Fn = Fn_SetSuccessCallback; };
    ::System::Void SetSuccessCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SETSUCCESSCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SETSUCCESSCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFailCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetFailCallback { static constexpr ::std::uintptr_t rva = 0x1DDB3020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFailCallback"; using Fn = Fn_SetFailCallback; };
    ::System::Void SetFailCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SETFAILCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SETFAILCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryParsePayload = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*);
    struct Hook_TryParsePayload { static constexpr ::std::uintptr_t rva = 0x1DDB3030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParsePayload"; using Fn = Fn_TryParsePayload; };
    ::System::Boolean TryParsePayload(::System::Int32 a1, ::Il2CppDictionary<::System::String*, ::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_TRYPARSEPAYLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppDictionary<::System::String*, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_TRYPARSEPAYLOAD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartThirdPartRegisterFlow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartThirdPartRegisterFlow { static constexpr ::std::uintptr_t rva = 0x1DDB2BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartThirdPartRegisterFlow"; using Fn = Fn_StartThirdPartRegisterFlow; };
    ::System::Void StartThirdPartRegisterFlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_STARTTHIRDPARTREGISTERFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_STARTTHIRDPARTREGISTERFLOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAccountSuccessCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetAccountSuccessCallback { static constexpr ::std::uintptr_t rva = 0x1DDB3790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAccountSuccessCallback"; using Fn = Fn_SetAccountSuccessCallback; };
    ::System::Void SetAccountSuccessCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SETACCOUNTSUCCESSCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SETACCOUNTSUCCESSCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetReportBody = ::MiHoYo::SDK::JSONObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetReportBody { static constexpr ::std::uintptr_t rva = 0x1DDB2870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReportBody"; using Fn = Fn_GetReportBody; };
    ::MiHoYo::SDK::JSONObject* GetReportBody(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_GETREPORTBODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::JSONObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_GETREPORTBODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAgeGateErrorDialog_b_u_37_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*);
    struct Hook_m_ShowAgeGateErrorDialog_b_u_37_0 { static constexpr ::std::uintptr_t rva = 0x1DDB37A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAgeGateErrorDialog>b__37_0"; using Fn = Fn_m_ShowAgeGateErrorDialog_b_u_37_0; };
    ::System::Void m_ShowAgeGateErrorDialog_b_u_37_0(::MiHoYo::SDK::Alert__AlertResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SHOWAGEGATEERRORDIALOG_B_37_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Alert__AlertResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SHOWAGEGATEERRORDIALOG_B_37_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowAgeGateVerificationDialog_b_u_39_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAgeGateVerificationDialog_b_u_39_0 { static constexpr ::std::uintptr_t rva = 0x1DDB3830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAgeGateVerificationDialog>b__39_0"; using Fn = Fn_m_ShowAgeGateVerificationDialog_b_u_39_0; };
    ::System::Void m_ShowAgeGateVerificationDialog_b_u_39_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SHOWAGEGATEVERIFICATIONDIALOG_B_39_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SHOWAGEGATEVERIFICATIONDIALOG_B_39_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowAgeGateVerificationDialog_b_u_39_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowAgeGateVerificationDialog_b_u_39_1 { static constexpr ::std::uintptr_t rva = 0x1DDB38C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowAgeGateVerificationDialog>b__39_1"; using Fn = Fn_m_ShowAgeGateVerificationDialog_b_u_39_1; };
    ::System::Void m_ShowAgeGateVerificationDialog_b_u_39_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SHOWAGEGATEVERIFICATIONDIALOG_B_39_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_SHOWAGEGATEVERIFICATIONDIALOG_B_39_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryLoadTicket_g_u_callback_40_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_m_TryLoadTicket_g_u_callback_40_0 { static constexpr ::std::uintptr_t rva = 0x1DDB3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryLoadTicket>g__callback|40_0"; using Fn = Fn_m_TryLoadTicket_g_u_callback_40_0; };
    ::System::Void m_TryLoadTicket_g_u_callback_40_0(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_TRYLOADTICKET_G_CALLBACK_40_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_TRYLOADTICKET_G_CALLBACK_40_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryLoadTicket_g_u_confirmCallback_40_1 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int64, const ::MethodInfo*);
    struct Hook_m_TryLoadTicket_g_u_confirmCallback_40_1 { static constexpr ::std::uintptr_t rva = 0x1DDB3EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryLoadTicket>g__confirmCallback|40_1"; using Fn = Fn_m_TryLoadTicket_g_u_confirmCallback_40_1; };
    ::System::Void m_TryLoadTicket_g_u_confirmCallback_40_1(::System::Int32 a1, ::System::Int32 a2, ::System::Int64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_TRYLOADTICKET_G_CONFIRMCALLBACK_40_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_TRYLOADTICKET_G_CONFIRMCALLBACK_40_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_TryLoadTicket_b_u_40_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryLoadTicket_b_u_40_4 { static constexpr ::std::uintptr_t rva = 0x1DDB4210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryLoadTicket>b__40_4"; using Fn = Fn_m_TryLoadTicket_b_u_40_4; };
    ::System::Void m_TryLoadTicket_b_u_40_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_TRYLOADTICKET_B_40_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_TRYLOADTICKET_B_40_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryLoadTicket_b_u_40_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryLoadTicket_b_u_40_2 { static constexpr ::std::uintptr_t rva = 0x1DDB4280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryLoadTicket>b__40_2"; using Fn = Fn_m_TryLoadTicket_b_u_40_2; };
    ::System::Void m_TryLoadTicket_b_u_40_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_TRYLOADTICKET_B_40_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_TRYLOADTICKET_B_40_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryUpdateTicket_g_u_callback_41_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*);
    struct Hook_m_TryUpdateTicket_g_u_callback_41_0 { static constexpr ::std::uintptr_t rva = 0x1DDB4310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryUpdateTicket>g__callback|41_0"; using Fn = Fn_m_TryUpdateTicket_g_u_callback_41_0; };
    ::System::Void m_TryUpdateTicket_g_u_callback_41_0(::MiHoYo::SDK::NetworkResponseModelEx* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_TRYUPDATETICKET_G_CALLBACK_41_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModelEx*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_TRYUPDATETICKET_G_CALLBACK_41_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartThirdPartRegisterFlow_b_u_48_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartThirdPartRegisterFlow_b_u_48_0 { static constexpr ::std::uintptr_t rva = 0x1DDB4A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartThirdPartRegisterFlow>b__48_0"; using Fn = Fn_m_StartThirdPartRegisterFlow_b_u_48_0; };
    ::System::Void m_StartThirdPartRegisterFlow_b_u_48_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_STARTTHIRDPARTREGISTERFLOW_B_48_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WINDOWS_OS_AGEGATEMANAGER_STARTTHIRDPARTREGISTERFLOW_B_48_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AgeGateManager) == 0x50, "AgeGateManager size mismatch");
static_assert(offsetof(AgeGateManager, successCallback) == 0x10, "AgeGateManager.successCallback offset mismatch");
static_assert(offsetof(AgeGateManager, _ticket) == 0x18, "AgeGateManager._ticket offset mismatch");
static_assert(offsetof(AgeGateManager, failCallback) == 0x20, "AgeGateManager.failCallback offset mismatch");
static_assert(offsetof(AgeGateManager, accountSuccessCallback) == 0x28, "AgeGateManager.accountSuccessCallback offset mismatch");
static_assert(offsetof(AgeGateManager, _payload) == 0x30, "AgeGateManager._payload offset mismatch");
static_assert(offsetof(AgeGateManager, ageGateType) == 0x38, "AgeGateManager.ageGateType offset mismatch");
static_assert(offsetof(AgeGateManager, timeExists) == 0x3C, "AgeGateManager.timeExists offset mismatch");
static_assert(offsetof(AgeGateManager, ageGateEnable) == 0x3D, "AgeGateManager.ageGateEnable offset mismatch");
static_assert(offsetof(AgeGateManager, euAgeGateEnable) == 0x3E, "AgeGateManager.euAgeGateEnable offset mismatch");
static_assert(offsetof(AgeGateManager, _tokenLogin_k_u_BackingField) == 0x3F, "AgeGateManager._tokenLogin_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGateManager, m_ParseSucc_k_u_BackingField) == 0x40, "AgeGateManager.m_ParseSucc_k_u_BackingField offset mismatch");
static_assert(offsetof(AgeGateManager, brAgeGateEnable) == 0x41, "AgeGateManager.brAgeGateEnable offset mismatch");
static_assert(offsetof(AgeGateManager, _time) == 0x48, "AgeGateManager._time offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Windows::OS
