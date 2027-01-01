#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHAFGMHPMHG_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1037A290)

namespace offsets {
struct DHAFGMHPMHG__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61996u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_processes = 0x18u;
    static constexpr ::std::size_t kField_i = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1037A290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHAFGMHPMHG__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 61996u;
#pragma pack(push, 1)
class DHAFGMHPMHG__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::DHAFGMHPMHG* u_u_4_u_this; // 0x10
    ::Il2CppList<::DHAFGMHPMHG__MPLJCIFLIBO*>* processes; // 0x18
    ::System::Int32 i; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1037A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAFGMHPMHG_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAFGMHPMHG_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHAFGMHPMHG__u_u_c_u_DisplayClass2_0) == 0x28, "DHAFGMHPMHG__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(DHAFGMHPMHG__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x10, "DHAFGMHPMHG__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DHAFGMHPMHG__u_u_c_u_DisplayClass2_0, processes) == 0x18, "DHAFGMHPMHG__u_u_c_u_DisplayClass2_0.processes offset mismatch");
static_assert(offsetof(DHAFGMHPMHG__u_u_c_u_DisplayClass2_0, i) == 0x20, "DHAFGMHPMHG__u_u_c_u_DisplayClass2_0.i offset mismatch");
UNITYSDK_DIAG_POP
