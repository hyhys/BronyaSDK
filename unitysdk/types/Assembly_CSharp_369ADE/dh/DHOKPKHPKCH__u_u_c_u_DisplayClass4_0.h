#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHOKPKHPKCH_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x109D30E0)
#define DHOKPKHPKCH_U_U_C_U_DISPLAYCLASS4_0_EXECUTESEQUENCE_B_0_OFFSET UNITYSDK_OFFSET(0x109D31F0)

namespace offsets {
struct DHOKPKHPKCH__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80148u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_seq = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109D30E0u;
    static constexpr ::std::uintptr_t kRva_m_ExecuteSequence_b_u_0 = 0x109D31F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHOKPKHPKCH__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 80148u;
#pragma pack(push, 1)
class DHOKPKHPKCH__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::DHOKPKHPKCH* u_u_4_u_this; // 0x10
    ::IFEABBJBIGK* seq; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109D30E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOKPKHPKCH_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOKPKHPKCH_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExecuteSequence_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ExecuteSequence_b_u_0 { static constexpr ::std::uintptr_t rva = 0x109D31F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExecuteSequence>b__0"; using Fn = Fn_m_ExecuteSequence_b_u_0; };
    ::System::Void m_ExecuteSequence_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHOKPKHPKCH_U_U_C_U_DISPLAYCLASS4_0_EXECUTESEQUENCE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHOKPKHPKCH_U_U_C_U_DISPLAYCLASS4_0_EXECUTESEQUENCE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHOKPKHPKCH__u_u_c_u_DisplayClass4_0) == 0x20, "DHOKPKHPKCH__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(DHOKPKHPKCH__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x10, "DHOKPKHPKCH__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DHOKPKHPKCH__u_u_c_u_DisplayClass4_0, seq) == 0x18, "DHOKPKHPKCH__u_u_c_u_DisplayClass4_0.seq offset mismatch");
UNITYSDK_DIAG_POP
