#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AGAGNDEHIOI_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDAC4860)
#define AGAGNDEHIOI_U_U_C_U_DISPLAYCLASS9_0_SETMINUSSHOWBUFFCOUNT_B_0_OFFSET UNITYSDK_OFFSET(0xDAC55C0)

namespace offsets {
struct AGAGNDEHIOI__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74631u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_count = 0x18u;
    static constexpr ::std::size_t kField_isDirty = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAC4860u;
    static constexpr ::std::uintptr_t kRva_m_SetMinusShowBuffCount_b_u_0 = 0xDAC55C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AGAGNDEHIOI__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 74631u;
#pragma pack(push, 1)
class AGAGNDEHIOI__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::AGAGNDEHIOI* u_u_4_u_this; // 0x10
    ::System::Int32 count; // 0x18
    ::System::Boolean isDirty; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAC4860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGAGNDEHIOI_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGAGNDEHIOI_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetMinusShowBuffCount_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetMinusShowBuffCount_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDAC55C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetMinusShowBuffCount>b__0"; using Fn = Fn_m_SetMinusShowBuffCount_b_u_0; };
    ::System::Void m_SetMinusShowBuffCount_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AGAGNDEHIOI_U_U_C_U_DISPLAYCLASS9_0_SETMINUSSHOWBUFFCOUNT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AGAGNDEHIOI_U_U_C_U_DISPLAYCLASS9_0_SETMINUSSHOWBUFFCOUNT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AGAGNDEHIOI__u_u_c_u_DisplayClass9_0) == 0x20, "AGAGNDEHIOI__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(AGAGNDEHIOI__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x10, "AGAGNDEHIOI__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(AGAGNDEHIOI__u_u_c_u_DisplayClass9_0, count) == 0x18, "AGAGNDEHIOI__u_u_c_u_DisplayClass9_0.count offset mismatch");
static_assert(offsetof(AGAGNDEHIOI__u_u_c_u_DisplayClass9_0, isDirty) == 0x1C, "AGAGNDEHIOI__u_u_c_u_DisplayClass9_0.isDirty offset mismatch");
UNITYSDK_DIAG_POP
