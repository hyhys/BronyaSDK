#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FGEDCADJJFG_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0x171A37B0)

namespace offsets {
struct FGEDCADJJFG__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81525u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_plan = 0x10u;
    static constexpr ::std::size_t kField_reservation = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171A37B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FGEDCADJJFG__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 81525u;
#pragma pack(push, 1)
class FGEDCADJJFG__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::IIDHAJDAMDE* plan; // 0x10
    ::CNBNJLFNHKG* reservation; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171A37B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FGEDCADJJFG_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FGEDCADJJFG_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FGEDCADJJFG__u_u_c_u_DisplayClass1_0) == 0x20, "FGEDCADJJFG__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(FGEDCADJJFG__u_u_c_u_DisplayClass1_0, plan) == 0x10, "FGEDCADJJFG__u_u_c_u_DisplayClass1_0.plan offset mismatch");
static_assert(offsetof(FGEDCADJJFG__u_u_c_u_DisplayClass1_0, reservation) == 0x18, "FGEDCADJJFG__u_u_c_u_DisplayClass1_0.reservation offset mismatch");
UNITYSDK_DIAG_POP
