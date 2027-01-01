#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDDF5E30)
#define RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_U_U_C_U_DISPLAYCLASS5_0_REFRESHVIRTUALTEAMRANK_B_1_OFFSET UNITYSDK_OFFSET(0xDDF5E70)

namespace RPG::Client {
namespace offsets {
struct ChimeraRankSwapController__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75769u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_itemIndex = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDF5E30u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshVirtualTeamRank_b_u_1 = 0xDDF5E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraRankSwapController__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 75769u;
#pragma pack(push, 1)
class ChimeraRankSwapController__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::System::Int32 itemIndex; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDF5E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshVirtualTeamRank_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::VirtualRankChimeraTeam*, const ::MethodInfo*);
    struct Hook_u_u_RefreshVirtualTeamRank_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDDF5E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshVirtualTeamRank>b__1"; using Fn = Fn_u_u_RefreshVirtualTeamRank_b_u_1; };
    ::System::Boolean u_u_RefreshVirtualTeamRank_b_u_1(::RPG::Client::VirtualRankChimeraTeam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_U_U_C_U_DISPLAYCLASS5_0_REFRESHVIRTUALTEAMRANK_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::VirtualRankChimeraTeam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_U_U_C_U_DISPLAYCLASS5_0_REFRESHVIRTUALTEAMRANK_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraRankSwapController__u_u_c_u_DisplayClass5_0) == 0x18, "ChimeraRankSwapController__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(ChimeraRankSwapController__u_u_c_u_DisplayClass5_0, itemIndex) == 0x10, "ChimeraRankSwapController__u_u_c_u_DisplayClass5_0.itemIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
