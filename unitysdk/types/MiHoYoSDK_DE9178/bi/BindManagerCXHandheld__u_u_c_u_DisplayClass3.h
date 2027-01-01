#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE98470)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS3_0_PERFORMBINDINGFLOW_B_0_OFFSET UNITYSDK_OFFSET(0x1DE99120)
#define MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS3_0_PERFORMBINDINGFLOW_B_1_OFFSET UNITYSDK_OFFSET(0x1DE9A030)

namespace MiHoYo::SDK::PC::OS::CXHandheld {
namespace offsets {
struct BindManagerCXHandheld__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8851u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnLoginResult = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE98470u;
    static constexpr ::std::uintptr_t kRva_m_PerformBindingFlow_b_u_0 = 0x1DE99120u;
    static constexpr ::std::uintptr_t kRva_m_PerformBindingFlow_b_u_1 = 0x1DE9A030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManagerCXHandheld__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 8851u;
#pragma pack(push, 1)
class BindManagerCXHandheld__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* OnLoginResult; // 0x10
    ::MiHoYo::SDK::PC::OS::CXHandheld::BindManagerCXHandheld* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE98470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PerformBindingFlow_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_PerformBindingFlow_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DE99120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PerformBindingFlow>b__0"; using Fn = Fn_m_PerformBindingFlow_b_u_0; };
    ::System::Void m_PerformBindingFlow_b_u_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS3_0_PERFORMBINDINGFLOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS3_0_PERFORMBINDINGFLOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PerformBindingFlow_b_u_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_PerformBindingFlow_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1DE9A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PerformBindingFlow>b__1"; using Fn = Fn_m_PerformBindingFlow_b_u_1; };
    ::System::Void m_PerformBindingFlow_b_u_1(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS3_0_PERFORMBINDINGFLOW_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_CXHANDHELD_BINDMANAGERCXHANDHELD_U_U_C_U_DISPLAYCLASS3_0_PERFORMBINDINGFLOW_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManagerCXHandheld__u_u_c_u_DisplayClass3_0) == 0x20, "BindManagerCXHandheld__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(BindManagerCXHandheld__u_u_c_u_DisplayClass3_0, OnLoginResult) == 0x10, "BindManagerCXHandheld__u_u_c_u_DisplayClass3_0.OnLoginResult offset mismatch");
static_assert(offsetof(BindManagerCXHandheld__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x18, "BindManagerCXHandheld__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS::CXHandheld
