#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPGLFOJHJAD_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC57BCE0)
#define KPGLFOJHJAD_U_U_C_U_DISPLAYCLASS15_0_SETBYTASK_B_0_OFFSET UNITYSDK_OFFSET(0xC57C180)

namespace offsets {
struct KPGLFOJHJAD__u_u_c_u_DisplayClass15_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75071u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_info = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC57BCE0u;
    static constexpr ::std::uintptr_t kRva_m_SetByTask_b_u_0 = 0xC57C180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPGLFOJHJAD__u_u_c_u_DisplayClass15_0_TypeDefinitionIndex = 75071u;
#pragma pack(push, 1)
class KPGLFOJHJAD__u_u_c_u_DisplayClass15_0 : public ::Il2CppObject {
public:
    ::KPGLFOJHJAD* u_u_4_u_this; // 0x10
    ::LHHCPMMADKG* info; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC57BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLFOJHJAD_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLFOJHJAD_U_U_C_U_DISPLAYCLASS15_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetByTask_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetByTask_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC57C180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetByTask>b__0"; using Fn = Fn_m_SetByTask_b_u_0; };
    ::System::Void m_SetByTask_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPGLFOJHJAD_U_U_C_U_DISPLAYCLASS15_0_SETBYTASK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPGLFOJHJAD_U_U_C_U_DISPLAYCLASS15_0_SETBYTASK_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPGLFOJHJAD__u_u_c_u_DisplayClass15_0) == 0x20, "KPGLFOJHJAD__u_u_c_u_DisplayClass15_0 size mismatch");
static_assert(offsetof(KPGLFOJHJAD__u_u_c_u_DisplayClass15_0, u_u_4_u_this) == 0x10, "KPGLFOJHJAD__u_u_c_u_DisplayClass15_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KPGLFOJHJAD__u_u_c_u_DisplayClass15_0, info) == 0x18, "KPGLFOJHJAD__u_u_c_u_DisplayClass15_0.info offset mismatch");
UNITYSDK_DIAG_POP
