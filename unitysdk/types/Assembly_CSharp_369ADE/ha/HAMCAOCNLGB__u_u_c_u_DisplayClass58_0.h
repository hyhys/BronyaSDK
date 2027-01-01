#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HAMCAOCNLGB_U_U_C_U_DISPLAYCLASS58_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17639DD0)
#define HAMCAOCNLGB_U_U_C_U_DISPLAYCLASS58_0_INIT_B_14_OFFSET UNITYSDK_OFFSET(0x17639DE0)

namespace offsets {
struct HAMCAOCNLGB__u_u_c_u_DisplayClass58_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84230u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_c = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17639DD0u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_14 = 0x17639DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAMCAOCNLGB__u_u_c_u_DisplayClass58_0_TypeDefinitionIndex = 84230u;
#pragma pack(push, 1)
class HAMCAOCNLGB__u_u_c_u_DisplayClass58_0 : public ::Il2CppObject {
public:
    ::IALBJEGDCFI* c; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17639DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_U_U_C_U_DISPLAYCLASS58_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_U_U_C_U_DISPLAYCLASS58_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init_b_u_14 = ::NKIJFPHFJCO* (*)(void*, ::IALBJEGDCFI__OADCCJFBFFF*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_14 { static constexpr ::std::uintptr_t rva = 0x17639DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__14"; using Fn = Fn_m_Init_b_u_14; };
    ::NKIJFPHFJCO* m_Init_b_u_14(::IALBJEGDCFI__OADCCJFBFFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMCAOCNLGB_U_U_C_U_DISPLAYCLASS58_0_INIT_B_14_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NKIJFPHFJCO* (*)(void*, ::IALBJEGDCFI__OADCCJFBFFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMCAOCNLGB_U_U_C_U_DISPLAYCLASS58_0_INIT_B_14_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAMCAOCNLGB__u_u_c_u_DisplayClass58_0) == 0x18, "HAMCAOCNLGB__u_u_c_u_DisplayClass58_0 size mismatch");
static_assert(offsetof(HAMCAOCNLGB__u_u_c_u_DisplayClass58_0, c) == 0x10, "HAMCAOCNLGB__u_u_c_u_DisplayClass58_0.c offset mismatch");
UNITYSDK_DIAG_POP
