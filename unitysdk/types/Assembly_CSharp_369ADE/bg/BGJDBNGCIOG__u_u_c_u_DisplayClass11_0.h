#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGJDBNGCIOG_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC226780)
#define BGJDBNGCIOG_U_U_C_U_DISPLAYCLASS11_0_SCHEDULEFILLCOMMIT_B_0_OFFSET UNITYSDK_OFFSET(0xC2269B0)

namespace offsets {
struct BGJDBNGCIOG__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81599u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_machine = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC226780u;
    static constexpr ::std::uintptr_t kRva_u_u_ScheduleFillCommit_b_u_0 = 0xC2269B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGJDBNGCIOG__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 81599u;
#pragma pack(push, 1)
class BGJDBNGCIOG__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::BGJDBNGCIOG* u_u_4_u_this; // 0x10
    ::LPHINGPIEAJ* machine; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC226780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJDBNGCIOG_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJDBNGCIOG_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ScheduleFillCommit_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ScheduleFillCommit_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC2269B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ScheduleFillCommit>b__0"; using Fn = Fn_u_u_ScheduleFillCommit_b_u_0; };
    ::System::Void u_u_ScheduleFillCommit_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJDBNGCIOG_U_U_C_U_DISPLAYCLASS11_0_SCHEDULEFILLCOMMIT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJDBNGCIOG_U_U_C_U_DISPLAYCLASS11_0_SCHEDULEFILLCOMMIT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGJDBNGCIOG__u_u_c_u_DisplayClass11_0) == 0x20, "BGJDBNGCIOG__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(BGJDBNGCIOG__u_u_c_u_DisplayClass11_0, u_u_4_u_this) == 0x10, "BGJDBNGCIOG__u_u_c_u_DisplayClass11_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BGJDBNGCIOG__u_u_c_u_DisplayClass11_0, machine) == 0x18, "BGJDBNGCIOG__u_u_c_u_DisplayClass11_0.machine offset mismatch");
UNITYSDK_DIAG_POP
