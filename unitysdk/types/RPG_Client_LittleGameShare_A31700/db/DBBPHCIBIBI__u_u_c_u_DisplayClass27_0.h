#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBBPHCIBIBI_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1E59F720)
#define DBBPHCIBIBI_U_U_C_U_DISPLAYCLASS27_0_FORCECATREPALCE_B_0_OFFSET UNITYSDK_OFFSET(0x1E59FD70)

namespace offsets {
struct DBBPHCIBIBI__u_u_c_u_DisplayClass27_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38873u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_catsTargets = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E59F720u;
    static constexpr ::std::uintptr_t kRva_u_u_ForceCatRepalce_b_u_0 = 0x1E59FD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBBPHCIBIBI__u_u_c_u_DisplayClass27_0_TypeDefinitionIndex = 38873u;
#pragma pack(push, 1)
class DBBPHCIBIBI__u_u_c_u_DisplayClass27_0 : public ::Il2CppObject {
public:
    ::Il2CppArray<::Il2CppObject*>* catsTargets; // 0x10
    ::DBBPHCIBIBI* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E59F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPHCIBIBI_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPHCIBIBI_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ForceCatRepalce_b_u_0 = ::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook_u_u_ForceCatRepalce_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E59FD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ForceCatRepalce>b__0"; using Fn = Fn_u_u_ForceCatRepalce_b_u_0; };
    ::System::Void u_u_ForceCatRepalce_b_u_0(::PBGNKMMDBGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBBPHCIBIBI_U_U_C_U_DISPLAYCLASS27_0_FORCECATREPALCE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBBPHCIBIBI_U_U_C_U_DISPLAYCLASS27_0_FORCECATREPALCE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBBPHCIBIBI__u_u_c_u_DisplayClass27_0) == 0x20, "DBBPHCIBIBI__u_u_c_u_DisplayClass27_0 size mismatch");
static_assert(offsetof(DBBPHCIBIBI__u_u_c_u_DisplayClass27_0, catsTargets) == 0x10, "DBBPHCIBIBI__u_u_c_u_DisplayClass27_0.catsTargets offset mismatch");
static_assert(offsetof(DBBPHCIBIBI__u_u_c_u_DisplayClass27_0, u_u_4_u_this) == 0x18, "DBBPHCIBIBI__u_u_c_u_DisplayClass27_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
