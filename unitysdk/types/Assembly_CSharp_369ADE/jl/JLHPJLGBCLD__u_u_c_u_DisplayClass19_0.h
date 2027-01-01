#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLHPJLGBCLD_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC163B50)
#define JLHPJLGBCLD_U_U_C_U_DISPLAYCLASS19_0_COMPLETESANDBOXENTER_B_0_OFFSET UNITYSDK_OFFSET(0xC164830)
#define JLHPJLGBCLD_U_U_C_U_DISPLAYCLASS19_0_COMPLETESANDBOXENTER_B_1_OFFSET UNITYSDK_OFFSET(0xC164930)

namespace offsets {
struct JLHPJLGBCLD__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78277u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lease = 0x10u;
    static constexpr ::std::size_t kField_enteringPromise = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC163B50u;
    static constexpr ::std::uintptr_t kRva_u_u_CompleteSandboxEnter_b_u_0 = 0xC164830u;
    static constexpr ::std::uintptr_t kRva_u_u_CompleteSandboxEnter_b_u_1 = 0xC164930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLHPJLGBCLD__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 78277u;
#pragma pack(push, 1)
class JLHPJLGBCLD__u_u_c_u_DisplayClass19_0 : public ::Il2CppObject {
public:
    ::EAIGLLEMOII* lease; // 0x10
    ::RPG::Client::Promises::Promise* enteringPromise; // 0x18
    ::JLHPJLGBCLD* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC163B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLHPJLGBCLD_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLHPJLGBCLD_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CompleteSandboxEnter_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CompleteSandboxEnter_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC164830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CompleteSandboxEnter>b__0"; using Fn = Fn_u_u_CompleteSandboxEnter_b_u_0; };
    ::System::Void u_u_CompleteSandboxEnter_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLHPJLGBCLD_U_U_C_U_DISPLAYCLASS19_0_COMPLETESANDBOXENTER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLHPJLGBCLD_U_U_C_U_DISPLAYCLASS19_0_COMPLETESANDBOXENTER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CompleteSandboxEnter_b_u_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_CompleteSandboxEnter_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC164930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CompleteSandboxEnter>b__1"; using Fn = Fn_u_u_CompleteSandboxEnter_b_u_1; };
    ::System::Void u_u_CompleteSandboxEnter_b_u_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLHPJLGBCLD_U_U_C_U_DISPLAYCLASS19_0_COMPLETESANDBOXENTER_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLHPJLGBCLD_U_U_C_U_DISPLAYCLASS19_0_COMPLETESANDBOXENTER_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLHPJLGBCLD__u_u_c_u_DisplayClass19_0) == 0x28, "JLHPJLGBCLD__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(JLHPJLGBCLD__u_u_c_u_DisplayClass19_0, lease) == 0x10, "JLHPJLGBCLD__u_u_c_u_DisplayClass19_0.lease offset mismatch");
static_assert(offsetof(JLHPJLGBCLD__u_u_c_u_DisplayClass19_0, enteringPromise) == 0x18, "JLHPJLGBCLD__u_u_c_u_DisplayClass19_0.enteringPromise offset mismatch");
static_assert(offsetof(JLHPJLGBCLD__u_u_c_u_DisplayClass19_0, u_u_4_u_this) == 0x20, "JLHPJLGBCLD__u_u_c_u_DisplayClass19_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
