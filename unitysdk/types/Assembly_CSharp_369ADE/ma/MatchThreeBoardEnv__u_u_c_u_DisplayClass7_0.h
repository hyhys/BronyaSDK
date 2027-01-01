#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MatchThreeBoardEnvTag.h"

#define RPG_CLIENT_MATCHTHREEBOARDENV_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE9A3150)
#define RPG_CLIENT_MATCHTHREEBOARDENV_U_U_C_U_DISPLAYCLASS7_0_SETGRIDTAG_B_0_OFFSET UNITYSDK_OFFSET(0xE9A34C0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeBoardEnv__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69052u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_envTag = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9A3150u;
    static constexpr ::std::uintptr_t kRva_m_SetGridTag_b_u_0 = 0xE9A34C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeBoardEnv__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 69052u;
#pragma pack(push, 1)
class MatchThreeBoardEnv__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MatchThreeBoardEnv* u_u_4_u_this; // 0x10
    ::RPG::Client::MatchThreeBoardEnvTag envTag; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9A3150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARDENV_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARDENV_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetGridTag_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetGridTag_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE9A34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetGridTag>b__0"; using Fn = Fn_m_SetGridTag_b_u_0; };
    ::System::Void m_SetGridTag_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARDENV_U_U_C_U_DISPLAYCLASS7_0_SETGRIDTAG_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARDENV_U_U_C_U_DISPLAYCLASS7_0_SETGRIDTAG_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeBoardEnv__u_u_c_u_DisplayClass7_0) == 0x20, "MatchThreeBoardEnv__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(MatchThreeBoardEnv__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x10, "MatchThreeBoardEnv__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MatchThreeBoardEnv__u_u_c_u_DisplayClass7_0, envTag) == 0x18, "MatchThreeBoardEnv__u_u_c_u_DisplayClass7_0.envTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
