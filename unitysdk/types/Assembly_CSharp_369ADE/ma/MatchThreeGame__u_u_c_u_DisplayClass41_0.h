#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEGAME_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE9A9680)
#define RPG_CLIENT_MATCHTHREEGAME_U_U_C_U_DISPLAYCLASS41_0_UPDATEROYALEPLAYERREALTIMEDATA_B_0_OFFSET UNITYSDK_OFFSET(0xE9B14A0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeGame__u_u_c_u_DisplayClass41_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69063u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_playerData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9A9680u;
    static constexpr ::std::uintptr_t kRva_u_u_UpdateRoyalePlayerRealTimeData_b_u_0 = 0xE9B14A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeGame__u_u_c_u_DisplayClass41_0_TypeDefinitionIndex = 69063u;
#pragma pack(push, 1)
class MatchThreeGame__u_u_c_u_DisplayClass41_0 : public ::Il2CppObject {
public:
    ::LPHCHEJEMPD* playerData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9A9680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_U_U_C_U_DISPLAYCLASS41_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_UpdateRoyalePlayerRealTimeData_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::MatchThreeGameOpponent*, const ::MethodInfo*);
    struct Hook_u_u_UpdateRoyalePlayerRealTimeData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE9B14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UpdateRoyalePlayerRealTimeData>b__0"; using Fn = Fn_u_u_UpdateRoyalePlayerRealTimeData_b_u_0; };
    ::System::Boolean u_u_UpdateRoyalePlayerRealTimeData_b_u_0(::RPG::Client::MatchThreeGameOpponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEGAME_U_U_C_U_DISPLAYCLASS41_0_UPDATEROYALEPLAYERREALTIMEDATA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MatchThreeGameOpponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEGAME_U_U_C_U_DISPLAYCLASS41_0_UPDATEROYALEPLAYERREALTIMEDATA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeGame__u_u_c_u_DisplayClass41_0) == 0x18, "MatchThreeGame__u_u_c_u_DisplayClass41_0 size mismatch");
static_assert(offsetof(MatchThreeGame__u_u_c_u_DisplayClass41_0, playerData) == 0x10, "MatchThreeGame__u_u_c_u_DisplayClass41_0.playerData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
