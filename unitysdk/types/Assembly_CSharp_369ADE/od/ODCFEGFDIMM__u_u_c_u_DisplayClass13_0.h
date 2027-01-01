#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ODCFEGFDIMM_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCEABE60)
#define ODCFEGFDIMM_U_U_C_U_DISPLAYCLASS13_0_INITGAME_B_1_OFFSET UNITYSDK_OFFSET(0xCEAC240)

namespace offsets {
struct ODCFEGFDIMM__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63699u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_resolve = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCEABE60u;
    static constexpr ::std::uintptr_t kRva_u_u_InitGame_b_u_1 = 0xCEAC240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ODCFEGFDIMM__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 63699u;
#pragma pack(push, 1)
class ODCFEGFDIMM__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::System::Action* resolve; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCEABE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCFEGFDIMM_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCFEGFDIMM_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitGame_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_InitGame_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCEAC240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitGame>b__1"; using Fn = Fn_u_u_InitGame_b_u_1; };
    ::System::Void u_u_InitGame_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ODCFEGFDIMM_U_U_C_U_DISPLAYCLASS13_0_INITGAME_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ODCFEGFDIMM_U_U_C_U_DISPLAYCLASS13_0_INITGAME_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ODCFEGFDIMM__u_u_c_u_DisplayClass13_0) == 0x18, "ODCFEGFDIMM__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(ODCFEGFDIMM__u_u_c_u_DisplayClass13_0, resolve) == 0x10, "ODCFEGFDIMM__u_u_c_u_DisplayClass13_0.resolve offset mismatch");
UNITYSDK_DIAG_POP
