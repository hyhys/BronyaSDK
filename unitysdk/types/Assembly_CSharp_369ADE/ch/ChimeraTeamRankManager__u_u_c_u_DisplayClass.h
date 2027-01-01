#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDE06210)
#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_U_U_C_U_DISPLAYCLASS10_0_GETCURRENTROUNDTEAMTALKROWDATA_B_0_OFFSET UNITYSDK_OFFSET(0xDE06B10)

namespace RPG::Client {
namespace offsets {
struct ChimeraTeamRankManager__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66061u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_promise = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_teamID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE06210u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentRoundTeamTalkRowData_b_u_0 = 0xDE06B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraTeamRankManager__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 66061u;
#pragma pack(push, 1)
class ChimeraTeamRankManager__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* promise; // 0x10
    ::RPG::Client::ChimeraTeamRankManager* u_u_4_u_this; // 0x18
    ::System::UInt32 teamID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE06210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCurrentRoundTeamTalkRowData_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::ChimeraWorkRoundData*, const ::MethodInfo*);
    struct Hook_m_GetCurrentRoundTeamTalkRowData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDE06B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCurrentRoundTeamTalkRowData>b__0"; using Fn = Fn_m_GetCurrentRoundTeamTalkRowData_b_u_0; };
    ::System::Void m_GetCurrentRoundTeamTalkRowData_b_u_0(::RPG::Client::ChimeraWorkRoundData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_U_U_C_U_DISPLAYCLASS10_0_GETCURRENTROUNDTEAMTALKROWDATA_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChimeraWorkRoundData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_U_U_C_U_DISPLAYCLASS10_0_GETCURRENTROUNDTEAMTALKROWDATA_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraTeamRankManager__u_u_c_u_DisplayClass10_0) == 0x28, "ChimeraTeamRankManager__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(ChimeraTeamRankManager__u_u_c_u_DisplayClass10_0, promise) == 0x10, "ChimeraTeamRankManager__u_u_c_u_DisplayClass10_0.promise offset mismatch");
static_assert(offsetof(ChimeraTeamRankManager__u_u_c_u_DisplayClass10_0, u_u_4_u_this) == 0x18, "ChimeraTeamRankManager__u_u_c_u_DisplayClass10_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ChimeraTeamRankManager__u_u_c_u_DisplayClass10_0, teamID) == 0x20, "ChimeraTeamRankManager__u_u_c_u_DisplayClass10_0.teamID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
