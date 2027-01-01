#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEF61C0)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS18_0_PAY_B_0_OFFSET UNITYSDK_OFFSET(0x1DEF7180)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelEpic__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8607u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_productId = 0x10u;
    static constexpr ::std::size_t kField_payInfo = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEF61C0u;
    static constexpr ::std::uintptr_t kRva_m_Pay_b_u_0 = 0x1DEF7180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelEpic__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 8607u;
#pragma pack(push, 1)
class HoYoChannelEpic__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::System::String* productId; // 0x10
    ::MiHoYo::SDK::PC::OS::EpicPayInfo* payInfo; // 0x18
    ::MiHoYo::SDK::PC::OS::HoYoChannelEpic* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEF61C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Pay_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_Pay_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DEF7180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Pay>b__0"; using Fn = Fn_m_Pay_b_u_0; };
    ::System::Void m_Pay_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS18_0_PAY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS18_0_PAY_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelEpic__u_u_c_u_DisplayClass18_0) == 0x28, "HoYoChannelEpic__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(HoYoChannelEpic__u_u_c_u_DisplayClass18_0, productId) == 0x10, "HoYoChannelEpic__u_u_c_u_DisplayClass18_0.productId offset mismatch");
static_assert(offsetof(HoYoChannelEpic__u_u_c_u_DisplayClass18_0, payInfo) == 0x18, "HoYoChannelEpic__u_u_c_u_DisplayClass18_0.payInfo offset mismatch");
static_assert(offsetof(HoYoChannelEpic__u_u_c_u_DisplayClass18_0, u_u_4_u_this) == 0x20, "HoYoChannelEpic__u_u_c_u_DisplayClass18_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
