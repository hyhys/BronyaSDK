#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLHPJLGBCLD_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC1638E0)
#define JLHPJLGBCLD_U_U_C_U_DISPLAYCLASS18_0_ACQUIRESANDBOX_B_0_OFFSET UNITYSDK_OFFSET(0xC164800)

namespace offsets {
struct JLHPJLGBCLD__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78276u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lease = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1638E0u;
    static constexpr ::std::uintptr_t kRva_u_u_AcquireSandbox_b_u_0 = 0xC164800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLHPJLGBCLD__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 78276u;
#pragma pack(push, 1)
class JLHPJLGBCLD__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::EAIGLLEMOII* lease; // 0x10
    ::JLHPJLGBCLD* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1638E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLHPJLGBCLD_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLHPJLGBCLD_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AcquireSandbox_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::LittleGameSandboxCompletionResult, const ::MethodInfo*);
    struct Hook_u_u_AcquireSandbox_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC164800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AcquireSandbox>b__0"; using Fn = Fn_u_u_AcquireSandbox_b_u_0; };
    ::System::Void u_u_AcquireSandbox_b_u_0(::RPG::Client::LittleGameSandboxCompletionResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLHPJLGBCLD_U_U_C_U_DISPLAYCLASS18_0_ACQUIRESANDBOX_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGameSandboxCompletionResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLHPJLGBCLD_U_U_C_U_DISPLAYCLASS18_0_ACQUIRESANDBOX_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLHPJLGBCLD__u_u_c_u_DisplayClass18_0) == 0x20, "JLHPJLGBCLD__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(JLHPJLGBCLD__u_u_c_u_DisplayClass18_0, lease) == 0x10, "JLHPJLGBCLD__u_u_c_u_DisplayClass18_0.lease offset mismatch");
static_assert(offsetof(JLHPJLGBCLD__u_u_c_u_DisplayClass18_0, u_u_4_u_this) == 0x18, "JLHPJLGBCLD__u_u_c_u_DisplayClass18_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
