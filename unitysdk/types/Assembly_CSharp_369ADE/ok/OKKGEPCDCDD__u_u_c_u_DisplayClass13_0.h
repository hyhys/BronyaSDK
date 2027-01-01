#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKKGEPCDCDD_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCFDDBA0)
#define OKKGEPCDCDD_U_U_C_U_DISPLAYCLASS13_0_REGISTERSANDBOXGAMEINITFINISH_B_0_OFFSET UNITYSDK_OFFSET(0xCFDE200)

namespace offsets {
struct OKKGEPCDCDD__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63073u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFDDBA0u;
    static constexpr ::std::uintptr_t kRva_m_RegisterSandboxGameInitFinish_b_u_0 = 0xCFDE200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKKGEPCDCDD__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 63073u;
#pragma pack(push, 1)
class OKKGEPCDCDD__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::OKKGEPCDCDD* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFDDBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKGEPCDCDD_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKGEPCDCDD_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterSandboxGameInitFinish_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RegisterSandboxGameInitFinish_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCFDE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterSandboxGameInitFinish>b__0"; using Fn = Fn_m_RegisterSandboxGameInitFinish_b_u_0; };
    ::System::Void m_RegisterSandboxGameInitFinish_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKKGEPCDCDD_U_U_C_U_DISPLAYCLASS13_0_REGISTERSANDBOXGAMEINITFINISH_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKKGEPCDCDD_U_U_C_U_DISPLAYCLASS13_0_REGISTERSANDBOXGAMEINITFINISH_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKKGEPCDCDD__u_u_c_u_DisplayClass13_0) == 0x20, "OKKGEPCDCDD__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(OKKGEPCDCDD__u_u_c_u_DisplayClass13_0, callback) == 0x10, "OKKGEPCDCDD__u_u_c_u_DisplayClass13_0.callback offset mismatch");
static_assert(offsetof(OKKGEPCDCDD__u_u_c_u_DisplayClass13_0, u_u_4_u_this) == 0x18, "OKKGEPCDCDD__u_u_c_u_DisplayClass13_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
