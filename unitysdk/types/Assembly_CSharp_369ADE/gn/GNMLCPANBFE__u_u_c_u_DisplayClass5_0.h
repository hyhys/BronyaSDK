#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNMLCPANBFE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x175C1370)
#define GNMLCPANBFE_U_U_C_U_DISPLAYCLASS5_0_OBSERVEFORMULA_B_0_OFFSET UNITYSDK_OFFSET(0x175C1AE0)

namespace offsets {
struct GNMLCPANBFE__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87828u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_candidate = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175C1370u;
    static constexpr ::std::uintptr_t kRva_u_u_ObserveFormula_b_u_0 = 0x175C1AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNMLCPANBFE__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 87828u;
#pragma pack(push, 1)
class GNMLCPANBFE__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::LBMMLEBACJL* candidate; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175C1370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMLCPANBFE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMLCPANBFE_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ObserveFormula_b_u_0 = ::LBMMLEBACJL* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ObserveFormula_b_u_0 { static constexpr ::std::uintptr_t rva = 0x175C1AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ObserveFormula>b__0"; using Fn = Fn_u_u_ObserveFormula_b_u_0; };
    ::LBMMLEBACJL* u_u_ObserveFormula_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMLCPANBFE_U_U_C_U_DISPLAYCLASS5_0_OBSERVEFORMULA_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBMMLEBACJL* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMLCPANBFE_U_U_C_U_DISPLAYCLASS5_0_OBSERVEFORMULA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNMLCPANBFE__u_u_c_u_DisplayClass5_0) == 0x18, "GNMLCPANBFE__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(GNMLCPANBFE__u_u_c_u_DisplayClass5_0, candidate) == 0x10, "GNMLCPANBFE__u_u_c_u_DisplayClass5_0.candidate offset mismatch");
UNITYSDK_DIAG_POP
