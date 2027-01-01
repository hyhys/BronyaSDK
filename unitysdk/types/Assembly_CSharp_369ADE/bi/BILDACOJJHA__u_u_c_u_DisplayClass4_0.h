#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BILDACOJJHA_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC55B850)
#define BILDACOJJHA_U_U_C_U_DISPLAYCLASS4_0_BIND_B_0_OFFSET UNITYSDK_OFFSET(0xC55D7E0)

namespace offsets {
struct BILDACOJJHA__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81540u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_customer = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC55B850u;
    static constexpr ::std::uintptr_t kRva_m_Bind_b_u_0 = 0xC55D7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BILDACOJJHA__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 81540u;
#pragma pack(push, 1)
class BILDACOJJHA__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::LPHINGPIEAJ* customer; // 0x10
    ::BILDACOJJHA* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC55B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILDACOJJHA_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILDACOJJHA_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Bind_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Bind_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC55D7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Bind>b__0"; using Fn = Fn_m_Bind_b_u_0; };
    ::System::Void m_Bind_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILDACOJJHA_U_U_C_U_DISPLAYCLASS4_0_BIND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILDACOJJHA_U_U_C_U_DISPLAYCLASS4_0_BIND_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BILDACOJJHA__u_u_c_u_DisplayClass4_0) == 0x20, "BILDACOJJHA__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(BILDACOJJHA__u_u_c_u_DisplayClass4_0, customer) == 0x10, "BILDACOJJHA__u_u_c_u_DisplayClass4_0.customer offset mismatch");
static_assert(offsetof(BILDACOJJHA__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x18, "BILDACOJJHA__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
