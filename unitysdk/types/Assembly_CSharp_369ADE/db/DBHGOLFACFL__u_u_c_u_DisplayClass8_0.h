#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBHGOLFACFL_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF5D4AA0)
#define DBHGOLFACFL_U_U_C_U_DISPLAYCLASS8_0_CTOR_B_0_OFFSET UNITYSDK_OFFSET(0xF5D4BC0)

namespace offsets {
struct DBHGOLFACFL__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84126u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_partner = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5D4AA0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0 = 0xF5D4BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBHGOLFACFL__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 84126u;
#pragma pack(push, 1)
class DBHGOLFACFL__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::FKKIAHNJCBC* partner; // 0x10
    ::DBHGOLFACFL* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5D4AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBHGOLFACFL_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBHGOLFACFL_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF5D4BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0"; using Fn = Fn_u_u_ctor_b_u_0; };
    ::System::Void u_u_ctor_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBHGOLFACFL_U_U_C_U_DISPLAYCLASS8_0_CTOR_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBHGOLFACFL_U_U_C_U_DISPLAYCLASS8_0_CTOR_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBHGOLFACFL__u_u_c_u_DisplayClass8_0) == 0x20, "DBHGOLFACFL__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(DBHGOLFACFL__u_u_c_u_DisplayClass8_0, partner) == 0x10, "DBHGOLFACFL__u_u_c_u_DisplayClass8_0.partner offset mismatch");
static_assert(offsetof(DBHGOLFACFL__u_u_c_u_DisplayClass8_0, u_u_4_u_this) == 0x18, "DBHGOLFACFL__u_u_c_u_DisplayClass8_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
