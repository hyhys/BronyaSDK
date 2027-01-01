#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLGMBADPMOO_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xED4F2C0)
#define CLGMBADPMOO_U_U_C_U_DISPLAYCLASS7_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0xED50690)

namespace offsets {
struct CLGMBADPMOO__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85218u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_viewModel = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED4F2C0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0xED50690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLGMBADPMOO__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 85218u;
#pragma pack(push, 1)
class CLGMBADPMOO__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::CLGMBADPMOO* u_u_4_u_this; // 0x10
    ::Il2CppObject* viewModel; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED4F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLGMBADPMOO_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLGMBADPMOO_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0xED50690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLGMBADPMOO_U_U_C_U_DISPLAYCLASS7_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLGMBADPMOO_U_U_C_U_DISPLAYCLASS7_0_SHOW_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CLGMBADPMOO__u_u_c_u_DisplayClass7_0) == 0x20, "CLGMBADPMOO__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(CLGMBADPMOO__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x10, "CLGMBADPMOO__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CLGMBADPMOO__u_u_c_u_DisplayClass7_0, viewModel) == 0x18, "CLGMBADPMOO__u_u_c_u_DisplayClass7_0.viewModel offset mismatch");
UNITYSDK_DIAG_POP
