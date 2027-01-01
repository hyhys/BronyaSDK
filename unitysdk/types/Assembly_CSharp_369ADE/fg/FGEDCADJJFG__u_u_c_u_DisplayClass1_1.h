#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FGEDCADJJFG_U_U_C_U_DISPLAYCLASS1_1_CTOR_OFFSET UNITYSDK_OFFSET(0x171A3CB0)
#define FGEDCADJJFG_U_U_C_U_DISPLAYCLASS1_1_EXECUTE_B_0_OFFSET UNITYSDK_OFFSET(0x171A3CC0)

namespace offsets {
struct FGEDCADJJFG__u_u_c_u_DisplayClass1_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81526u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_index = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171A3CB0u;
    static constexpr ::std::uintptr_t kRva_m_Execute_b_u_0 = 0x171A3CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGEDCADJJFG__u_u_c_u_DisplayClass1_1_TypeDefinitionIndex = 81526u;
#pragma pack(push, 1)
class FGEDCADJJFG__u_u_c_u_DisplayClass1_1 : public ::Il2CppObject {
public:
    ::FGEDCADJJFG__u_u_c_u_DisplayClass1_0* CS_u_8_u_locals1; // 0x10
    ::System::Int32 index; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171A3CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGEDCADJJFG_U_U_C_U_DISPLAYCLASS1_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGEDCADJJFG_U_U_C_U_DISPLAYCLASS1_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Execute_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Execute_b_u_0 { static constexpr ::std::uintptr_t rva = 0x171A3CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Execute>b__0"; using Fn = Fn_m_Execute_b_u_0; };
    ::System::Void m_Execute_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGEDCADJJFG_U_U_C_U_DISPLAYCLASS1_1_EXECUTE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGEDCADJJFG_U_U_C_U_DISPLAYCLASS1_1_EXECUTE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGEDCADJJFG__u_u_c_u_DisplayClass1_1) == 0x20, "FGEDCADJJFG__u_u_c_u_DisplayClass1_1 size mismatch");
static_assert(offsetof(FGEDCADJJFG__u_u_c_u_DisplayClass1_1, CS_u_8_u_locals1) == 0x10, "FGEDCADJJFG__u_u_c_u_DisplayClass1_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(FGEDCADJJFG__u_u_c_u_DisplayClass1_1, index) == 0x18, "FGEDCADJJFG__u_u_c_u_DisplayClass1_1.index offset mismatch");
UNITYSDK_DIAG_POP
