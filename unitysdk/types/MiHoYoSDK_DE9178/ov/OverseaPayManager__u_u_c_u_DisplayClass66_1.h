#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS66_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD719D0)
#define MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS66_1_REQUESTADYENCREATEORDER_G_FAILEDCALLBACK_2_OFFSET UNITYSDK_OFFSET(0x1DD71A10)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct OverseaPayManager__u_u_c_u_DisplayClass66_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9466u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_response = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD719D0u;
    static constexpr ::std::uintptr_t kRva_m_RequestAdyenCreateOrder_g_u_failedCallback_2 = 0x1DD71A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverseaPayManager__u_u_c_u_DisplayClass66_1_TypeDefinitionIndex = 9466u;
#pragma pack(push, 1)
class OverseaPayManager__u_u_c_u_DisplayClass66_1 : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::Win::OverseaPayManager__u_u_c_u_DisplayClass66_0* CS_u_8_u_locals1; // 0x10
    ::MiHoYo::SDK::NetworkResponseModelEx* response; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD719D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS66_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS66_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestAdyenCreateOrder_g_u_failedCallback_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestAdyenCreateOrder_g_u_failedCallback_2 { static constexpr ::std::uintptr_t rva = 0x1DD71A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestAdyenCreateOrder>g__failedCallback|2"; using Fn = Fn_m_RequestAdyenCreateOrder_g_u_failedCallback_2; };
    ::System::Void m_RequestAdyenCreateOrder_g_u_failedCallback_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS66_1_REQUESTADYENCREATEORDER_G_FAILEDCALLBACK_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_OVERSEAPAYMANAGER_U_U_C_U_DISPLAYCLASS66_1_REQUESTADYENCREATEORDER_G_FAILEDCALLBACK_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverseaPayManager__u_u_c_u_DisplayClass66_1) == 0x20, "OverseaPayManager__u_u_c_u_DisplayClass66_1 size mismatch");
static_assert(offsetof(OverseaPayManager__u_u_c_u_DisplayClass66_1, CS_u_8_u_locals1) == 0x10, "OverseaPayManager__u_u_c_u_DisplayClass66_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(OverseaPayManager__u_u_c_u_DisplayClass66_1, response) == 0x18, "OverseaPayManager__u_u_c_u_DisplayClass66_1.response offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
