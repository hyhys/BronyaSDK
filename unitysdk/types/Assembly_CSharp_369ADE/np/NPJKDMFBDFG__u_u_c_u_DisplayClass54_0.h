#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS54_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDB77F0)
#define NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS54_0_RESETSTACK_B_0_OFFSET UNITYSDK_OFFSET(0xCDBCB70)

namespace offsets {
struct NPJKDMFBDFG__u_u_c_u_DisplayClass54_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51366u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_h = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDB77F0u;
    static constexpr ::std::uintptr_t kRva_m_ResetStack_b_u_0 = 0xCDBCB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPJKDMFBDFG__u_u_c_u_DisplayClass54_0_TypeDefinitionIndex = 51366u;
#pragma pack(push, 1)
class NPJKDMFBDFG__u_u_c_u_DisplayClass54_0 : public ::Il2CppObject {
public:
    ::ODGPPIHLOFF* h; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDB77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS54_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS54_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetStack_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ResetStack_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCDBCB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ResetStack>b__0"; using Fn = Fn_m_ResetStack_b_u_0; };
    ::System::Void m_ResetStack_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS54_0_RESETSTACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPJKDMFBDFG_U_U_C_U_DISPLAYCLASS54_0_RESETSTACK_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPJKDMFBDFG__u_u_c_u_DisplayClass54_0) == 0x18, "NPJKDMFBDFG__u_u_c_u_DisplayClass54_0 size mismatch");
static_assert(offsetof(NPJKDMFBDFG__u_u_c_u_DisplayClass54_0, h) == 0x10, "NPJKDMFBDFG__u_u_c_u_DisplayClass54_0.h offset mismatch");
UNITYSDK_DIAG_POP
