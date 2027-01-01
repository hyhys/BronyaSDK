#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJLHLALFIAD_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC71EE80)
#define LJLHLALFIAD_U_U_C_U_DISPLAYCLASS3_0_CREATECLEARSKIPLAYOUTCOMMAND_B_0_OFFSET UNITYSDK_OFFSET(0xC7206D0)

namespace offsets {
struct LJLHLALFIAD__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85550u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_posCtrls = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC71EE80u;
    static constexpr ::std::uintptr_t kRva_m_CreateClearSkipLayoutCommand_b_u_0 = 0xC7206D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJLHLALFIAD__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 85550u;
#pragma pack(push, 1)
class LJLHLALFIAD__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* posCtrls; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC71EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLHLALFIAD_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLHLALFIAD_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateClearSkipLayoutCommand_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateClearSkipLayoutCommand_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC7206D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateClearSkipLayoutCommand>b__0"; using Fn = Fn_m_CreateClearSkipLayoutCommand_b_u_0; };
    ::System::Void m_CreateClearSkipLayoutCommand_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJLHLALFIAD_U_U_C_U_DISPLAYCLASS3_0_CREATECLEARSKIPLAYOUTCOMMAND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJLHLALFIAD_U_U_C_U_DISPLAYCLASS3_0_CREATECLEARSKIPLAYOUTCOMMAND_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJLHLALFIAD__u_u_c_u_DisplayClass3_0) == 0x18, "LJLHLALFIAD__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(LJLHLALFIAD__u_u_c_u_DisplayClass3_0, posCtrls) == 0x10, "LJLHLALFIAD__u_u_c_u_DisplayClass3_0.posCtrls offset mismatch");
UNITYSDK_DIAG_POP
