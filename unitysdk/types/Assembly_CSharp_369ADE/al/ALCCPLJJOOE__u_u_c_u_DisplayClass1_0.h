#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALCCPLJJOOE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16D45830)
#define ALCCPLJJOOE_U_U_C_U_DISPLAYCLASS1_0_TICK_B_0_OFFSET UNITYSDK_OFFSET(0x16D458A0)

namespace offsets {
struct ALCCPLJJOOE__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82259u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_context = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D45830u;
    static constexpr ::std::uintptr_t kRva_m_Tick_b_u_0 = 0x16D458A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALCCPLJJOOE__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 82259u;
#pragma pack(push, 1)
class ALCCPLJJOOE__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::OMNJCDDMLHI* context; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D45830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALCCPLJJOOE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALCCPLJJOOE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Tick_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Tick_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16D458A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Tick>b__0"; using Fn = Fn_m_Tick_b_u_0; };
    ::System::Void m_Tick_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALCCPLJJOOE_U_U_C_U_DISPLAYCLASS1_0_TICK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALCCPLJJOOE_U_U_C_U_DISPLAYCLASS1_0_TICK_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALCCPLJJOOE__u_u_c_u_DisplayClass1_0) == 0x18, "ALCCPLJJOOE__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(ALCCPLJJOOE__u_u_c_u_DisplayClass1_0, context) == 0x10, "ALCCPLJJOOE__u_u_c_u_DisplayClass1_0.context offset mismatch");
UNITYSDK_DIAG_POP
