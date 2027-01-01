#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDDF5930)
#define RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_U_U_C_U_DISPLAYCLASS6_0_INITVIRTUALTEAMRANK_B_0_OFFSET UNITYSDK_OFFSET(0xDDF5E90)

namespace RPG::Client {
namespace offsets {
struct ChimeraRankSwapController__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75770u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x18u;
    static constexpr ::std::size_t kField_i = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDF5930u;
    static constexpr ::std::uintptr_t kRva_u_u_InitVirtualTeamRank_b_u_0 = 0xDDF5E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraRankSwapController__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 75770u;
#pragma pack(push, 1)
class ChimeraRankSwapController__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraRankSwapController* u_u_4_u_this; // 0x10
    ::System::Action* u_u_9_u_0; // 0x18
    ::System::Int32 i; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDF5930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_InitVirtualTeamRank_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_InitVirtualTeamRank_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDDF5E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_InitVirtualTeamRank>b__0"; using Fn = Fn_u_u_InitVirtualTeamRank_b_u_0; };
    ::System::Void u_u_InitVirtualTeamRank_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_U_U_C_U_DISPLAYCLASS6_0_INITVIRTUALTEAMRANK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_U_U_C_U_DISPLAYCLASS6_0_INITVIRTUALTEAMRANK_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraRankSwapController__u_u_c_u_DisplayClass6_0) == 0x28, "ChimeraRankSwapController__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(ChimeraRankSwapController__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x10, "ChimeraRankSwapController__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ChimeraRankSwapController__u_u_c_u_DisplayClass6_0, u_u_9_u_0) == 0x18, "ChimeraRankSwapController__u_u_c_u_DisplayClass6_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(ChimeraRankSwapController__u_u_c_u_DisplayClass6_0, i) == 0x20, "ChimeraRankSwapController__u_u_c_u_DisplayClass6_0.i offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
