#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS67_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE99EC40)
#define RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS67_0_PLAYBOMBCREATEEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xE9A2F10)

namespace RPG::Client {
namespace offsets {
struct MatchThreeBoard__u_u_c_u_DisplayClass67_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69050u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_matchEffect = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE99EC40u;
    static constexpr ::std::uintptr_t kRva_u_u_PlayBombCreateEffect_b_u_0 = 0xE9A2F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeBoard__u_u_c_u_DisplayClass67_0_TypeDefinitionIndex = 69050u;
#pragma pack(push, 1)
class MatchThreeBoard__u_u_c_u_DisplayClass67_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MatchThreeTimedEffect* matchEffect; // 0x10
    ::RPG::Client::MatchThreeBoard* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE99EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS67_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS67_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_PlayBombCreateEffect_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PlayBombCreateEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE9A2F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PlayBombCreateEffect>b__0"; using Fn = Fn_u_u_PlayBombCreateEffect_b_u_0; };
    ::System::Void u_u_PlayBombCreateEffect_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS67_0_PLAYBOMBCREATEEFFECT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEBOARD_U_U_C_U_DISPLAYCLASS67_0_PLAYBOMBCREATEEFFECT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeBoard__u_u_c_u_DisplayClass67_0) == 0x20, "MatchThreeBoard__u_u_c_u_DisplayClass67_0 size mismatch");
static_assert(offsetof(MatchThreeBoard__u_u_c_u_DisplayClass67_0, matchEffect) == 0x10, "MatchThreeBoard__u_u_c_u_DisplayClass67_0.matchEffect offset mismatch");
static_assert(offsetof(MatchThreeBoard__u_u_c_u_DisplayClass67_0, u_u_4_u_this) == 0x18, "MatchThreeBoard__u_u_c_u_DisplayClass67_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
