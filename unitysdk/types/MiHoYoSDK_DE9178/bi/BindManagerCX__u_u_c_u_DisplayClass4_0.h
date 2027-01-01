#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC65880)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_U_U_C_U_DISPLAYCLASS4_0_PERFORMBINDINGFLOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DC66560)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_U_U_C_U_DISPLAYCLASS4_0_PERFORMBINDINGFLOW_B_1_OFFSET UNITYSDK_OFFSET(0x1DC66CC0)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct BindManagerCX__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9199u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnLoginResult = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC65880u;
    static constexpr ::std::uintptr_t kRva_m_PerformBindingFlow_b_u_0 = 0x1DC66560u;
    static constexpr ::std::uintptr_t kRva_m_PerformBindingFlow_b_u_1 = 0x1DC66CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManagerCX__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 9199u;
#pragma pack(push, 1)
class BindManagerCX__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* OnLoginResult; // 0x10
    ::MiHoYo::SDK::Console::OS::BindManagerCX* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC65880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PerformBindingFlow_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_PerformBindingFlow_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DC66560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PerformBindingFlow>b__0"; using Fn = Fn_m_PerformBindingFlow_b_u_0; };
    ::System::Void m_PerformBindingFlow_b_u_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_U_U_C_U_DISPLAYCLASS4_0_PERFORMBINDINGFLOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_U_U_C_U_DISPLAYCLASS4_0_PERFORMBINDINGFLOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PerformBindingFlow_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_PerformBindingFlow_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DC66CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PerformBindingFlow>b__1"; using Fn = Fn_m_PerformBindingFlow_b_u_1; };
    ::System::Void m_PerformBindingFlow_b_u_1(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_U_U_C_U_DISPLAYCLASS4_0_PERFORMBINDINGFLOW_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_U_U_C_U_DISPLAYCLASS4_0_PERFORMBINDINGFLOW_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManagerCX__u_u_c_u_DisplayClass4_0) == 0x20, "BindManagerCX__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(BindManagerCX__u_u_c_u_DisplayClass4_0, OnLoginResult) == 0x10, "BindManagerCX__u_u_c_u_DisplayClass4_0.OnLoginResult offset mismatch");
static_assert(offsetof(BindManagerCX__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x18, "BindManagerCX__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS
