#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BATTLELINEUPGAMEPHASE_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDA45980)
#define RPG_CLIENT_BATTLELINEUPGAMEPHASE_U_U_C_U_DISPLAYCLASS9_0_ENTERREPLAYWITHMAZEINFONEXTFRAME_B_0_OFFSET UNITYSDK_OFFSET(0xDA45990)

namespace RPG::Client {
namespace offsets {
struct BattleLineupGamePhase__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63524u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Params = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA45980u;
    static constexpr ::std::uintptr_t kRva_u_u_EnterReplayWithMazeInfoNextFrame_b_u_0 = 0xDA45990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleLineupGamePhase__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 63524u;
#pragma pack(push, 1)
class BattleLineupGamePhase__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::OEIGEPGAGNA* m_Params; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA45980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELINEUPGAMEPHASE_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELINEUPGAMEPHASE_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EnterReplayWithMazeInfoNextFrame_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_EnterReplayWithMazeInfoNextFrame_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDA45990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnterReplayWithMazeInfoNextFrame>b__0"; using Fn = Fn_u_u_EnterReplayWithMazeInfoNextFrame_b_u_0; };
    ::System::Void u_u_EnterReplayWithMazeInfoNextFrame_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLELINEUPGAMEPHASE_U_U_C_U_DISPLAYCLASS9_0_ENTERREPLAYWITHMAZEINFONEXTFRAME_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLELINEUPGAMEPHASE_U_U_C_U_DISPLAYCLASS9_0_ENTERREPLAYWITHMAZEINFONEXTFRAME_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleLineupGamePhase__u_u_c_u_DisplayClass9_0) == 0x18, "BattleLineupGamePhase__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(BattleLineupGamePhase__u_u_c_u_DisplayClass9_0, m_Params) == 0x10, "BattleLineupGamePhase__u_u_c_u_DisplayClass9_0.m_Params offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
