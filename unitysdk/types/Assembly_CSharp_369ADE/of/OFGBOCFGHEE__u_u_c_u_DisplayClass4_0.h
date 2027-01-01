#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OFGBOCFGHEE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCF1C660)
#define OFGBOCFGHEE_U_U_C_U_DISPLAYCLASS4_0_EXECUTESEQUENCE_B_0_OFFSET UNITYSDK_OFFSET(0xCF1C770)

namespace offsets {
struct OFGBOCFGHEE__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80150u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_seq = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCF1C660u;
    static constexpr ::std::uintptr_t kRva_m_ExecuteSequence_b_u_0 = 0xCF1C770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFGBOCFGHEE__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 80150u;
#pragma pack(push, 1)
class OFGBOCFGHEE__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::OFGBOCFGHEE* u_u_4_u_this; // 0x10
    ::IFEABBJBIGK* seq; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCF1C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFGBOCFGHEE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFGBOCFGHEE_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExecuteSequence_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ExecuteSequence_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCF1C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ExecuteSequence>b__0"; using Fn = Fn_m_ExecuteSequence_b_u_0; };
    ::System::Void m_ExecuteSequence_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFGBOCFGHEE_U_U_C_U_DISPLAYCLASS4_0_EXECUTESEQUENCE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFGBOCFGHEE_U_U_C_U_DISPLAYCLASS4_0_EXECUTESEQUENCE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFGBOCFGHEE__u_u_c_u_DisplayClass4_0) == 0x20, "OFGBOCFGHEE__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(OFGBOCFGHEE__u_u_c_u_DisplayClass4_0, u_u_4_u_this) == 0x10, "OFGBOCFGHEE__u_u_c_u_DisplayClass4_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OFGBOCFGHEE__u_u_c_u_DisplayClass4_0, seq) == 0x18, "OFGBOCFGHEE__u_u_c_u_DisplayClass4_0.seq offset mismatch");
UNITYSDK_DIAG_POP
