#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEF6990)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS25_0_LOGIN_B_0_OFFSET UNITYSDK_OFFSET(0x1DEF8130)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelEpic__u_u_c_u_DisplayClass25_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8611u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEF6990u;
    static constexpr ::std::uintptr_t kRva_m_Login_b_u_0 = 0x1DEF8130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelEpic__u_u_c_u_DisplayClass25_0_TypeDefinitionIndex = 8611u;
#pragma pack(push, 1)
class HoYoChannelEpic__u_u_c_u_DisplayClass25_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEF6990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Login_b_u_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelAuthTokenResult*, const ::MethodInfo*);
    struct Hook_m_Login_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1DEF8130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Login>b__0"; using Fn = Fn_m_Login_b_u_0; };
    ::System::Void m_Login_b_u_0(::MiHoYo::SDK::PC::OS::HoYoChannelAuthTokenResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS25_0_LOGIN_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::PC::OS::HoYoChannelAuthTokenResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELEPIC_U_U_C_U_DISPLAYCLASS25_0_LOGIN_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelEpic__u_u_c_u_DisplayClass25_0) == 0x18, "HoYoChannelEpic__u_u_c_u_DisplayClass25_0 size mismatch");
static_assert(offsetof(HoYoChannelEpic__u_u_c_u_DisplayClass25_0, callback) == 0x10, "HoYoChannelEpic__u_u_c_u_DisplayClass25_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
