#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDE063D0)
#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_U_U_C_U_DISPLAYCLASS11_0_SORTTEAMDATA_B_0_OFFSET UNITYSDK_OFFSET(0xDE06CC0)

namespace RPG::Client {
namespace offsets {
struct ChimeraTeamRankManager__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66062u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sortTeamDatas = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x18u;
    static constexpr ::std::size_t kField_i = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE063D0u;
    static constexpr ::std::uintptr_t kRva_u_u_SortTeamData_b_u_0 = 0xDE06CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraTeamRankManager__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 66062u;
#pragma pack(push, 1)
class ChimeraTeamRankManager__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ChimeraTeamData*>* sortTeamDatas; // 0x10
    ::Il2CppObject* u_u_9_u_0; // 0x18
    ::System::Int32 i; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE063D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SortTeamData_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChimeraTeamData*, const ::MethodInfo*);
    struct Hook_u_u_SortTeamData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDE06CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SortTeamData>b__0"; using Fn = Fn_u_u_SortTeamData_b_u_0; };
    ::System::Boolean u_u_SortTeamData_b_u_0(::RPG::Client::ChimeraTeamData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_U_U_C_U_DISPLAYCLASS11_0_SORTTEAMDATA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChimeraTeamData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_U_U_C_U_DISPLAYCLASS11_0_SORTTEAMDATA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraTeamRankManager__u_u_c_u_DisplayClass11_0) == 0x28, "ChimeraTeamRankManager__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(ChimeraTeamRankManager__u_u_c_u_DisplayClass11_0, sortTeamDatas) == 0x10, "ChimeraTeamRankManager__u_u_c_u_DisplayClass11_0.sortTeamDatas offset mismatch");
static_assert(offsetof(ChimeraTeamRankManager__u_u_c_u_DisplayClass11_0, u_u_9_u_0) == 0x18, "ChimeraTeamRankManager__u_u_c_u_DisplayClass11_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(ChimeraTeamRankManager__u_u_c_u_DisplayClass11_0, i) == 0x20, "ChimeraTeamRankManager__u_u_c_u_DisplayClass11_0.i offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
