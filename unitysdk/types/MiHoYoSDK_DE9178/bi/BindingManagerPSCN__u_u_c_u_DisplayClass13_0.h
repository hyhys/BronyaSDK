#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PS_BINDINGMANAGERPSCN_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF16230)
#define MIHOYO_SDK_PS_BINDINGMANAGERPSCN_U_U_C_U_DISPLAYCLASS13_0_CREATETHIRDPARTYBINDMOBILEACTIONTICKET_B_0_OFFSET UNITYSDK_OFFSET(0x1DF189B0)

namespace MiHoYo::SDK::PS {
namespace offsets {
struct BindingManagerPSCN__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9015u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF16230u;
    static constexpr ::std::uintptr_t kRva_m_CreateThirdpartyBindMobileActionTicket_b_u_0 = 0x1DF189B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindingManagerPSCN__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 9015u;
#pragma pack(push, 1)
class BindingManagerPSCN__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF16230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSCN_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSCN_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateThirdpartyBindMobileActionTicket_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_CreateThirdpartyBindMobileActionTicket_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DF189B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateThirdpartyBindMobileActionTicket>b__0"; using Fn = Fn_m_CreateThirdpartyBindMobileActionTicket_b_u_0; };
    ::System::Void m_CreateThirdpartyBindMobileActionTicket_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PS_BINDINGMANAGERPSCN_U_U_C_U_DISPLAYCLASS13_0_CREATETHIRDPARTYBINDMOBILEACTIONTICKET_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PS_BINDINGMANAGERPSCN_U_U_C_U_DISPLAYCLASS13_0_CREATETHIRDPARTYBINDMOBILEACTIONTICKET_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindingManagerPSCN__u_u_c_u_DisplayClass13_0) == 0x18, "BindingManagerPSCN__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(BindingManagerPSCN__u_u_c_u_DisplayClass13_0, callback) == 0x10, "BindingManagerPSCN__u_u_c_u_DisplayClass13_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PS
