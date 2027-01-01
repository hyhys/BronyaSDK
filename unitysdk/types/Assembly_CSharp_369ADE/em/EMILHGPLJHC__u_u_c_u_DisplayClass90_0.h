#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EMILHGPLJHC_U_U_C_U_DISPLAYCLASS90_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16F54DF0)
#define EMILHGPLJHC_U_U_C_U_DISPLAYCLASS90_0_ADDPROGRESSLOG_B_7_OFFSET UNITYSDK_OFFSET(0x16F54EE0)
#define EMILHGPLJHC_U_U_C_U_DISPLAYCLASS90_0_ADDPROGRESSLOG_B_8_OFFSET UNITYSDK_OFFSET(0x16F54F00)

namespace offsets {
struct EMILHGPLJHC__u_u_c_u_DisplayClass90_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61967u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F54DF0u;
    static constexpr ::std::uintptr_t kRva_m_AddProgressLog_b_u_7 = 0x16F54EE0u;
    static constexpr ::std::uintptr_t kRva_m_AddProgressLog_b_u_8 = 0x16F54F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMILHGPLJHC__u_u_c_u_DisplayClass90_0_TypeDefinitionIndex = 61967u;
#pragma pack(push, 1)
class EMILHGPLJHC__u_u_c_u_DisplayClass90_0 : public ::Il2CppObject {
public:
    ::KGPCBBIOGLB* data; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F54DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMILHGPLJHC_U_U_C_U_DISPLAYCLASS90_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMILHGPLJHC_U_U_C_U_DISPLAYCLASS90_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddProgressLog_b_u_7 = ::System::Boolean (*)(void*, ::DHAFGMHPMHG__MPLJCIFLIBO*, const ::MethodInfo*);
    struct Hook_m_AddProgressLog_b_u_7 { static constexpr ::std::uintptr_t rva = 0x16F54EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddProgressLog>b__7"; using Fn = Fn_m_AddProgressLog_b_u_7; };
    ::System::Boolean m_AddProgressLog_b_u_7(::DHAFGMHPMHG__MPLJCIFLIBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMILHGPLJHC_U_U_C_U_DISPLAYCLASS90_0_ADDPROGRESSLOG_B_7_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DHAFGMHPMHG__MPLJCIFLIBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMILHGPLJHC_U_U_C_U_DISPLAYCLASS90_0_ADDPROGRESSLOG_B_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddProgressLog_b_u_8 = ::System::Boolean (*)(void*, ::DHAFGMHPMHG__MPLJCIFLIBO*, const ::MethodInfo*);
    struct Hook_m_AddProgressLog_b_u_8 { static constexpr ::std::uintptr_t rva = 0x16F54F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddProgressLog>b__8"; using Fn = Fn_m_AddProgressLog_b_u_8; };
    ::System::Boolean m_AddProgressLog_b_u_8(::DHAFGMHPMHG__MPLJCIFLIBO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMILHGPLJHC_U_U_C_U_DISPLAYCLASS90_0_ADDPROGRESSLOG_B_8_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DHAFGMHPMHG__MPLJCIFLIBO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMILHGPLJHC_U_U_C_U_DISPLAYCLASS90_0_ADDPROGRESSLOG_B_8_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMILHGPLJHC__u_u_c_u_DisplayClass90_0) == 0x18, "EMILHGPLJHC__u_u_c_u_DisplayClass90_0 size mismatch");
static_assert(offsetof(EMILHGPLJHC__u_u_c_u_DisplayClass90_0, data) == 0x10, "EMILHGPLJHC__u_u_c_u_DisplayClass90_0.data offset mismatch");
UNITYSDK_DIAG_POP
