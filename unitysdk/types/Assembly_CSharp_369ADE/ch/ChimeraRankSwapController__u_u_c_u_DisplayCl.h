#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDDF5380)
#define RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_U_U_C_U_DISPLAYCLASS3_0_CREATEVIRTUALTEAMLIST_B_0_OFFSET UNITYSDK_OFFSET(0xDDF5E40)

namespace RPG::Client {
namespace offsets {
struct ChimeraRankSwapController__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75768u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_teamData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDF5380u;
    static constexpr ::std::uintptr_t kRva_m_CreateVirtualTeamList_b_u_0 = 0xDDF5E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraRankSwapController__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 75768u;
#pragma pack(push, 1)
class ChimeraRankSwapController__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ChimeraTeamData* teamData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDF5380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateVirtualTeamList_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChimeraTeamData*, const ::MethodInfo*);
    struct Hook_m_CreateVirtualTeamList_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDDF5E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateVirtualTeamList>b__0"; using Fn = Fn_m_CreateVirtualTeamList_b_u_0; };
    ::System::Boolean m_CreateVirtualTeamList_b_u_0(::RPG::Client::ChimeraTeamData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_U_U_C_U_DISPLAYCLASS3_0_CREATEVIRTUALTEAMLIST_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChimeraTeamData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_U_U_C_U_DISPLAYCLASS3_0_CREATEVIRTUALTEAMLIST_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraRankSwapController__u_u_c_u_DisplayClass3_0) == 0x18, "ChimeraRankSwapController__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(ChimeraRankSwapController__u_u_c_u_DisplayClass3_0, teamData) == 0x10, "ChimeraRankSwapController__u_u_c_u_DisplayClass3_0.teamData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
