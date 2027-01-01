#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMMANAGER_U_U_C_U_DISPLAYCLASS15_1_CTOR_OFFSET UNITYSDK_OFFSET(0xF677460)
#define RPG_CLIENT_TEAMMANAGER_U_U_C_U_DISPLAYCLASS15_1_LOADBACKGROUNDPLAYER_B_0_OFFSET UNITYSDK_OFFSET(0xF6822E0)

namespace RPG::Client {
namespace offsets {
struct TeamManager__u_u_c_u_DisplayClass15_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63323u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gameEntity = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF677460u;
    static constexpr ::std::uintptr_t kRva_m_LoadBackGroundPlayer_b_u_0 = 0xF6822E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamManager__u_u_c_u_DisplayClass15_1_TypeDefinitionIndex = 63323u;
#pragma pack(push, 1)
class TeamManager__u_u_c_u_DisplayClass15_1 : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* gameEntity; // 0x10
    ::RPG::Client::TeamManager__u_u_c_u_DisplayClass15_0* CS_u_8_u_locals1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF677460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_U_U_C_U_DISPLAYCLASS15_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_U_U_C_U_DISPLAYCLASS15_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadBackGroundPlayer_b_u_0 = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_LoadBackGroundPlayer_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF6822E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadBackGroundPlayer>b__0"; using Fn = Fn_m_LoadBackGroundPlayer_b_u_0; };
    ::System::Void m_LoadBackGroundPlayer_b_u_0(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMMANAGER_U_U_C_U_DISPLAYCLASS15_1_LOADBACKGROUNDPLAYER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMMANAGER_U_U_C_U_DISPLAYCLASS15_1_LOADBACKGROUNDPLAYER_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamManager__u_u_c_u_DisplayClass15_1) == 0x20, "TeamManager__u_u_c_u_DisplayClass15_1 size mismatch");
static_assert(offsetof(TeamManager__u_u_c_u_DisplayClass15_1, gameEntity) == 0x10, "TeamManager__u_u_c_u_DisplayClass15_1.gameEntity offset mismatch");
static_assert(offsetof(TeamManager__u_u_c_u_DisplayClass15_1, CS_u_8_u_locals1) == 0x18, "TeamManager__u_u_c_u_DisplayClass15_1.CS_u_8_u_locals1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
