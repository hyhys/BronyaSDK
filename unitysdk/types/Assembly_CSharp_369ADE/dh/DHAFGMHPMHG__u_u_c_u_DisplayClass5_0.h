#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHAFGMHPMHG_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1037B0F0)
#define DHAFGMHPMHG_U_U_C_U_DISPLAYCLASS5_0_ONDATASTARTINGBYTHREAD_B_0_OFFSET UNITYSDK_OFFSET(0x1037C8B0)

namespace offsets {
struct DHAFGMHPMHG__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61999u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1037B0F0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnDataStartingByThread_b_u_0 = 0x1037C8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHAFGMHPMHG__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 61999u;
#pragma pack(push, 1)
class DHAFGMHPMHG__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::KGPCBBIOGLB* data; // 0x10
    ::DHAFGMHPMHG* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1037B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAFGMHPMHG_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAFGMHPMHG_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnDataStartingByThread_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnDataStartingByThread_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1037C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnDataStartingByThread>b__0"; using Fn = Fn_u_u_OnDataStartingByThread_b_u_0; };
    ::System::Void u_u_OnDataStartingByThread_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHAFGMHPMHG_U_U_C_U_DISPLAYCLASS5_0_ONDATASTARTINGBYTHREAD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHAFGMHPMHG_U_U_C_U_DISPLAYCLASS5_0_ONDATASTARTINGBYTHREAD_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHAFGMHPMHG__u_u_c_u_DisplayClass5_0) == 0x20, "DHAFGMHPMHG__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(DHAFGMHPMHG__u_u_c_u_DisplayClass5_0, data) == 0x10, "DHAFGMHPMHG__u_u_c_u_DisplayClass5_0.data offset mismatch");
static_assert(offsetof(DHAFGMHPMHG__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x18, "DHAFGMHPMHG__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
