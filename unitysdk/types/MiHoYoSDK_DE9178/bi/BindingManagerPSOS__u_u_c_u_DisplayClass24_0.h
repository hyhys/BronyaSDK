#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF19E70)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_U_U_C_U_DISPLAYCLASS24_0_PERFORMBINDINGFLOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DF1D150)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSOS_U_U_C_U_DISPLAYCLASS24_0_PERFORMBINDINGFLOW_B_1_OFFSET UNITYSDK_OFFSET(0x1DF1D7F0)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct BindingManagerPSOS__u_u_c_u_DisplayClass24_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9017u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnLoginResult = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF19E70u;
    static constexpr ::std::uintptr_t kRva_m_PerformBindingFlow_b_u_0 = 0x1DF1D150u;
    static constexpr ::std::uintptr_t kRva_m_PerformBindingFlow_b_u_1 = 0x1DF1D7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindingManagerPSOS__u_u_c_u_DisplayClass24_0_TypeDefinitionIndex = 9017u;
#pragma pack(push, 1)
class BindingManagerPSOS__u_u_c_u_DisplayClass24_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* OnLoginResult; // 0x10
    ::MiHoYo::SDK::PS::BindingManagerPSOS* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF19E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PerformBindingFlow_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_PerformBindingFlow_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DF1D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PerformBindingFlow>b__0"; using Fn = Fn_m_PerformBindingFlow_b_u_0; };
    ::System::Void m_PerformBindingFlow_b_u_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_U_U_C_U_DISPLAYCLASS24_0_PERFORMBINDINGFLOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_U_U_C_U_DISPLAYCLASS24_0_PERFORMBINDINGFLOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PerformBindingFlow_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_PerformBindingFlow_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DF1D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PerformBindingFlow>b__1"; using Fn = Fn_m_PerformBindingFlow_b_u_1; };
    ::System::Void m_PerformBindingFlow_b_u_1(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSOS_U_U_C_U_DISPLAYCLASS24_0_PERFORMBINDINGFLOW_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSOS_U_U_C_U_DISPLAYCLASS24_0_PERFORMBINDINGFLOW_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindingManagerPSOS__u_u_c_u_DisplayClass24_0) == 0x20, "BindingManagerPSOS__u_u_c_u_DisplayClass24_0 size mismatch");
static_assert(offsetof(BindingManagerPSOS__u_u_c_u_DisplayClass24_0, OnLoginResult) == 0x10, "BindingManagerPSOS__u_u_c_u_DisplayClass24_0.OnLoginResult offset mismatch");
static_assert(offsetof(BindingManagerPSOS__u_u_c_u_DisplayClass24_0, u_u_4_u_this) == 0x18, "BindingManagerPSOS__u_u_c_u_DisplayClass24_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
