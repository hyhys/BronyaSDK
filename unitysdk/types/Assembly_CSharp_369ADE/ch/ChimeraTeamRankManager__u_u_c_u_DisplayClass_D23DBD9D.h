#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDE05C60)
#define RPG_CLIENT_CHIMERATEAMRANKMANAGER_U_U_C_U_DISPLAYCLASS4_0_SYNCTEAMFINISHWORK_B_0_OFFSET UNITYSDK_OFFSET(0xDE06D20)

namespace RPG::Client {
namespace offsets {
struct ChimeraTeamRankManager__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66063u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_chimeraTeam = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE05C60u;
    static constexpr ::std::uintptr_t kRva_m_SyncTeamFinishWork_b_u_0 = 0xDE06D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraTeamRankManager__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 66063u;
#pragma pack(push, 1)
class ChimeraTeamRankManager__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::ONNMLLIEENI* chimeraTeam; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE05C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncTeamFinishWork_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ChimeraTeamData*, const ::MethodInfo*);
    struct Hook_m_SyncTeamFinishWork_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDE06D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncTeamFinishWork>b__0"; using Fn = Fn_m_SyncTeamFinishWork_b_u_0; };
    ::System::Boolean m_SyncTeamFinishWork_b_u_0(::RPG::Client::ChimeraTeamData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERATEAMRANKMANAGER_U_U_C_U_DISPLAYCLASS4_0_SYNCTEAMFINISHWORK_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChimeraTeamData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERATEAMRANKMANAGER_U_U_C_U_DISPLAYCLASS4_0_SYNCTEAMFINISHWORK_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraTeamRankManager__u_u_c_u_DisplayClass4_0) == 0x18, "ChimeraTeamRankManager__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(ChimeraTeamRankManager__u_u_c_u_DisplayClass4_0, chimeraTeam) == 0x10, "ChimeraTeamRankManager__u_u_c_u_DisplayClass4_0.chimeraTeam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
