#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEGAME_U_U_C_U_DISPLAYCLASS44_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE9A9CB0)
#define RPG_CLIENT_MATCHTHREEGAME_U_U_C_U_DISPLAYCLASS44_0_REFRESHLOCALRANKDATA_B_3_OFFSET UNITYSDK_OFFSET(0xE9B15C0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeGame__u_u_c_u_DisplayClass44_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69065u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isAlive = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9A9CB0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshLocalRankData_b_u_3 = 0xE9B15C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeGame__u_u_c_u_DisplayClass44_0_TypeDefinitionIndex = 69065u;
#pragma pack(push, 1)
class MatchThreeGame__u_u_c_u_DisplayClass44_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* isAlive; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9A9CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_U_U_C_U_DISPLAYCLASS44_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_U_U_C_U_DISPLAYCLASS44_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshLocalRankData_b_u_3 = ::System::Int32 (*)(void*, ::RPG::Client::MatchThreeGameOpponent*, ::RPG::Client::MatchThreeGameOpponent*, const ::MethodInfo*);
    struct Hook_u_u_RefreshLocalRankData_b_u_3 { static constexpr ::std::uintptr_t rva = 0xE9B15C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshLocalRankData>b__3"; using Fn = Fn_u_u_RefreshLocalRankData_b_u_3; };
    ::System::Int32 u_u_RefreshLocalRankData_b_u_3(::RPG::Client::MatchThreeGameOpponent* a1, ::RPG::Client::MatchThreeGameOpponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_U_U_C_U_DISPLAYCLASS44_0_REFRESHLOCALRANKDATA_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::MatchThreeGameOpponent*, ::RPG::Client::MatchThreeGameOpponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_U_U_C_U_DISPLAYCLASS44_0_REFRESHLOCALRANKDATA_B_3_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeGame__u_u_c_u_DisplayClass44_0) == 0x18, "MatchThreeGame__u_u_c_u_DisplayClass44_0 size mismatch");
static_assert(offsetof(MatchThreeGame__u_u_c_u_DisplayClass44_0, isAlive) == 0x10, "MatchThreeGame__u_u_c_u_DisplayClass44_0.isAlive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
