#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/bd/BDLLMBMMMJG.h"
#include "unitysdk/types/Sofa_Core_006D2D/ef/EFBHPAKGBAG.h"

#define DINCBCBCKPM_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20DF8E40)
#define DINCBCBCKPM_U_U_C_U_DISPLAYCLASS7_0_CREATESTEP_B_0_OFFSET UNITYSDK_OFFSET(0x20DF8E60)

namespace offsets {
struct DINCBCBCKPM__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45921u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_executionContext = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DF8E40u;
    static constexpr ::std::uintptr_t kRva_m_CreateStep_b_u_0 = 0x20DF8E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DINCBCBCKPM__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 45921u;
#pragma pack(push, 1)
class DINCBCBCKPM__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::BDLLMBMMMJG executionContext; // 0x10
    ::DINCBCBCKPM* u_u_4_u_this; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DF8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DINCBCBCKPM_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DINCBCBCKPM_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateStep_b_u_0 = ::System::Void (*)(void*, ::EFBHPAKGBAG, const ::MethodInfo*);
    struct Hook_m_CreateStep_b_u_0 { static constexpr ::std::uintptr_t rva = 0x20DF8E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateStep>b__0"; using Fn = Fn_m_CreateStep_b_u_0; };
    ::System::Void m_CreateStep_b_u_0(::EFBHPAKGBAG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DINCBCBCKPM_U_U_C_U_DISPLAYCLASS7_0_CREATESTEP_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFBHPAKGBAG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DINCBCBCKPM_U_U_C_U_DISPLAYCLASS7_0_CREATESTEP_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DINCBCBCKPM__u_u_c_u_DisplayClass7_0) == 0x40, "DINCBCBCKPM__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(DINCBCBCKPM__u_u_c_u_DisplayClass7_0, executionContext) == 0x10, "DINCBCBCKPM__u_u_c_u_DisplayClass7_0.executionContext offset mismatch");
static_assert(offsetof(DINCBCBCKPM__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x38, "DINCBCBCKPM__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
