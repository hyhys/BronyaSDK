#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET UNITYSDK_OFFSET(0xB9EC060)
#define MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_U_U_C_U_DISPLAYCLASS3_1_ENQUEUE_B_2_OFFSET UNITYSDK_OFFSET(0xB9EC070)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__ThreadUtil__u_u_c_u_DisplayClass3_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48274u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_state = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9EC060u;
    static constexpr ::std::uintptr_t kRva_m_Enqueue_b_u_2 = 0xB9EC070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__ThreadUtil__u_u_c_u_DisplayClass3_1_TypeDefinitionIndex = 48274u;
#pragma pack(push, 1)
class SecurityTunnel__ThreadUtil__u_u_c_u_DisplayClass3_1 : public ::Il2CppObject {
public:
    ::Il2CppObject* state; // 0x10
    ::MiHoYo::SDK::SecurityTunnel__ThreadUtil__u_u_c_u_DisplayClass3_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9EC060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_U_U_C_U_DISPLAYCLASS3_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Enqueue_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Enqueue_b_u_2 { static constexpr ::std::uintptr_t rva = 0xB9EC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Enqueue>b__2"; using Fn = Fn_m_Enqueue_b_u_2; };
    ::System::Void m_Enqueue_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_U_U_C_U_DISPLAYCLASS3_1_ENQUEUE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_THREADUTIL_U_U_C_U_DISPLAYCLASS3_1_ENQUEUE_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__ThreadUtil__u_u_c_u_DisplayClass3_1) == 0x20, "SecurityTunnel__ThreadUtil__u_u_c_u_DisplayClass3_1 size mismatch");
static_assert(offsetof(SecurityTunnel__ThreadUtil__u_u_c_u_DisplayClass3_1, state) == 0x10, "SecurityTunnel__ThreadUtil__u_u_c_u_DisplayClass3_1.state offset mismatch");
static_assert(offsetof(SecurityTunnel__ThreadUtil__u_u_c_u_DisplayClass3_1, CS_u_8_u_locals1) == 0x18, "SecurityTunnel__ThreadUtil__u_u_c_u_DisplayClass3_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
