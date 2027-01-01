#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DCD7270)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCD72B0)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_ONMDKORAUTHTICKETLOGIN_B_18_6_OFFSET UNITYSDK_OFFSET(0x1DCD72C0)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_ONHANDHELDCHANNELLOGIN_B_19_2_OFFSET UNITYSDK_OFFSET(0x1DCD7320)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_CHECKACCOUNTPLATFORMANDLOGIN_B_22_0_OFFSET UNITYSDK_OFFSET(0x1DCD7380)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_CHECKACCOUNTPLATFORMANDLOGIN_B_22_1_OFFSET UNITYSDK_OFFSET(0x1DCD74D0)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_ONREQUESTCOMBOLOGIN_B_27_3_OFFSET UNITYSDK_OFFSET(0x1DCD7530)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_OPENURLWITHLOGINSTATUS_B_33_1_OFFSET UNITYSDK_OFFSET(0x1DCD7590)
#define MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_REQUESTREDPOINT_B_47_0_OFFSET UNITYSDK_OFFSET(0x1DCD7610)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct ComboManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9534u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_6 = 0x1CC40u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1CC48u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_22_1 = 0x1CC50u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_47_0 = 0x1CC58u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_33_1 = 0x1CC60u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_19_2 = 0x1CC68u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_27_3 = 0x1CC70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_22_0 = 0x1CC78u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DCD7270u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCD72B0u;
    static constexpr ::std::uintptr_t kRva_m_OnMDKOrAuthTicketLogin_b_u_18_6 = 0x1DCD72C0u;
    static constexpr ::std::uintptr_t kRva_m_OnHandheldChannelLogin_b_u_19_2 = 0x1DCD7320u;
    static constexpr ::std::uintptr_t kRva_m_CheckAccountPlatformAndLogin_b_u_22_0 = 0x1DCD7380u;
    static constexpr ::std::uintptr_t kRva_m_CheckAccountPlatformAndLogin_b_u_22_1 = 0x1DCD74D0u;
    static constexpr ::std::uintptr_t kRva_m_OnRequestComboLogin_b_u_27_3 = 0x1DCD7530u;
    static constexpr ::std::uintptr_t kRva_m_OpenUrlWithLoginStatus_b_u_33_1 = 0x1DCD7590u;
    static constexpr ::std::uintptr_t kRva_m_RequestRedPoint_b_u_47_0 = 0x1DCD7610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComboManager__u_u_c_TypeDefinitionIndex = 9534u;
#pragma pack(push, 1)
class ComboManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_6() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ComboManager__u_u_c_TypeDefinitionIndex, 0x1CC40u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Win::ComboManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::ComboManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ComboManager__u_u_c_TypeDefinitionIndex, 0x1CC48u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::AccountPlatformPlugin__MessageHandler** StaticGet_u_u_9_u_22_1() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::AccountPlatformPlugin__MessageHandler**>(::Il2CppClass::GetStaticFieldFromIndex(ComboManager__u_u_c_TypeDefinitionIndex, 0x1CC50u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_47_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ComboManager__u_u_c_TypeDefinitionIndex, 0x1CC58u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::Web__OnWebViewPageClose** StaticGet_u_u_9_u_33_1() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Web__OnWebViewPageClose**>(::Il2CppClass::GetStaticFieldFromIndex(ComboManager__u_u_c_TypeDefinitionIndex, 0x1CC60u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_19_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ComboManager__u_u_c_TypeDefinitionIndex, 0x1CC68u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_27_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ComboManager__u_u_c_TypeDefinitionIndex, 0x1CC70u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::AccountPlatformPlugin__MessageHandler** StaticGet_u_u_9_u_22_0() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::AccountPlatformPlugin__MessageHandler**>(::Il2CppClass::GetStaticFieldFromIndex(ComboManager__u_u_c_TypeDefinitionIndex, 0x1CC78u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DCD7270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCD72B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMDKOrAuthTicketLogin_b_u_18_6 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnMDKOrAuthTicketLogin_b_u_18_6 { static constexpr ::std::uintptr_t rva = 0x1DCD72C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnMDKOrAuthTicketLogin>b__18_6"; using Fn = Fn_m_OnMDKOrAuthTicketLogin_b_u_18_6; };
    ::System::Void m_OnMDKOrAuthTicketLogin_b_u_18_6(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_ONMDKORAUTHTICKETLOGIN_B_18_6_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_ONMDKORAUTHTICKETLOGIN_B_18_6_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnHandheldChannelLogin_b_u_19_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnHandheldChannelLogin_b_u_19_2 { static constexpr ::std::uintptr_t rva = 0x1DCD7320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnHandheldChannelLogin>b__19_2"; using Fn = Fn_m_OnHandheldChannelLogin_b_u_19_2; };
    ::System::Void m_OnHandheldChannelLogin_b_u_19_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_ONHANDHELDCHANNELLOGIN_B_19_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_ONHANDHELDCHANNELLOGIN_B_19_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckAccountPlatformAndLogin_b_u_22_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CheckAccountPlatformAndLogin_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0x1DCD7380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckAccountPlatformAndLogin>b__22_0"; using Fn = Fn_m_CheckAccountPlatformAndLogin_b_u_22_0; };
    ::System::Void m_CheckAccountPlatformAndLogin_b_u_22_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_CHECKACCOUNTPLATFORMANDLOGIN_B_22_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_CHECKACCOUNTPLATFORMANDLOGIN_B_22_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckAccountPlatformAndLogin_b_u_22_1 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CheckAccountPlatformAndLogin_b_u_22_1 { static constexpr ::std::uintptr_t rva = 0x1DCD74D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckAccountPlatformAndLogin>b__22_1"; using Fn = Fn_m_CheckAccountPlatformAndLogin_b_u_22_1; };
    ::System::Void m_CheckAccountPlatformAndLogin_b_u_22_1(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_CHECKACCOUNTPLATFORMANDLOGIN_B_22_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_CHECKACCOUNTPLATFORMANDLOGIN_B_22_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRequestComboLogin_b_u_27_3 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_OnRequestComboLogin_b_u_27_3 { static constexpr ::std::uintptr_t rva = 0x1DCD7530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnRequestComboLogin>b__27_3"; using Fn = Fn_m_OnRequestComboLogin_b_u_27_3; };
    ::System::Void m_OnRequestComboLogin_b_u_27_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_ONREQUESTCOMBOLOGIN_B_27_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_ONREQUESTCOMBOLOGIN_B_27_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OpenUrlWithLoginStatus_b_u_33_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*);
    struct Hook_m_OpenUrlWithLoginStatus_b_u_33_1 { static constexpr ::std::uintptr_t rva = 0x1DCD7590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenUrlWithLoginStatus>b__33_1"; using Fn = Fn_m_OpenUrlWithLoginStatus_b_u_33_1; };
    ::System::Void m_OpenUrlWithLoginStatus_b_u_33_1(::MiHoYo::SDK::Web* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_OPENURLWITHLOGINSTATUS_B_33_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Web*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_OPENURLWITHLOGINSTATUS_B_33_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestRedPoint_b_u_47_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_RequestRedPoint_b_u_47_0 { static constexpr ::std::uintptr_t rva = 0x1DCD7610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestRedPoint>b__47_0"; using Fn = Fn_m_RequestRedPoint_b_u_47_0; };
    ::System::Void m_RequestRedPoint_b_u_47_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_REQUESTREDPOINT_B_47_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_COMBOMANAGER_U_U_C_REQUESTREDPOINT_B_47_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComboManager__u_u_c) == 0x10, "ComboManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
