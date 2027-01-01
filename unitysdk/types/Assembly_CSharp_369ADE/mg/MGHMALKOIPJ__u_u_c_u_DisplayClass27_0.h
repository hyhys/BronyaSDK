#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGHMALKOIPJ_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC958460)
#define MGHMALKOIPJ_U_U_C_U_DISPLAYCLASS27_0_AWAITSANDBOXGAMEINITFINISH_B_0_OFFSET UNITYSDK_OFFSET(0xC959740)

namespace offsets {
struct MGHMALKOIPJ__u_u_c_u_DisplayClass27_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87737u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_completion = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC958460u;
    static constexpr ::std::uintptr_t kRva_u_u_AwaitSandboxGameInitFinish_b_u_0 = 0xC959740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGHMALKOIPJ__u_u_c_u_DisplayClass27_0_TypeDefinitionIndex = 87737u;
#pragma pack(push, 1)
class MGHMALKOIPJ__u_u_c_u_DisplayClass27_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* completion; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC958460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHMALKOIPJ_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHMALKOIPJ_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AwaitSandboxGameInitFinish_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::LittleGameSandboxCompletionResult, const ::MethodInfo*);
    struct Hook_u_u_AwaitSandboxGameInitFinish_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC959740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AwaitSandboxGameInitFinish>b__0"; using Fn = Fn_u_u_AwaitSandboxGameInitFinish_b_u_0; };
    ::System::Void u_u_AwaitSandboxGameInitFinish_b_u_0(::RPG::Client::LittleGameSandboxCompletionResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHMALKOIPJ_U_U_C_U_DISPLAYCLASS27_0_AWAITSANDBOXGAMEINITFINISH_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGameSandboxCompletionResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHMALKOIPJ_U_U_C_U_DISPLAYCLASS27_0_AWAITSANDBOXGAMEINITFINISH_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGHMALKOIPJ__u_u_c_u_DisplayClass27_0) == 0x18, "MGHMALKOIPJ__u_u_c_u_DisplayClass27_0 size mismatch");
static_assert(offsetof(MGHMALKOIPJ__u_u_c_u_DisplayClass27_0, completion) == 0x10, "MGHMALKOIPJ__u_u_c_u_DisplayClass27_0.completion offset mismatch");
UNITYSDK_DIAG_POP
